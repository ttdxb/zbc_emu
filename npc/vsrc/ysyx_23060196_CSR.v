import "DPI-C" function void update_csr(input int index, input int data);

module ysyx_23060196_CSR #(DATA_WIDTH = 32) (
    input clk,
    input rst,
    input [DATA_WIDTH-1:0] regdata1,
    input [DATA_WIDTH-1:0] pc,

    input wen,
    input [11:0] csr_addr,
    input wdata_sel,
    input ecall,
    output [DATA_WIDTH-1:0] rdata,
    output [DATA_WIDTH-1:0] mepc_rdata,
    output [DATA_WIDTH-1:0] mtvec_rdata
);

reg [DATA_WIDTH-1:0] mstatus;
reg [DATA_WIDTH-1:0] mcause;
reg [DATA_WIDTH-1:0] mepc;
reg [DATA_WIDTH-1:0] mtvec;

// 常规更新csr寄存器（只包括csrr和csrw）
always @(posedge clk) begin
    if (rst) begin
        mstatus <= 32'h1800;
        mcause <= 32'h0;
        mepc <= 32'h0;
        mtvec <= 32'h0;
    end else begin
        if (wen) begin
            case (csr_addr)
                12'h300: mstatus <= (wdata_sel) ? regdata1 : regdata1 | mstatus;
                12'h342: mcause <= (wdata_sel) ? regdata1 : regdata1 | mcause;
                12'h341: mepc <= (wdata_sel) ? regdata1 : regdata1 | mepc;
                12'h305: mtvec <= (wdata_sel) ? regdata1 : regdata1 | mtvec;
                default: begin
                    mstatus <= mstatus;
                    mcause <= mcause;
                    mepc <= mepc;
                    mtvec <= mtvec;
                end
            endcase
        end
    end
end

// ecall
always @(posedge clk) begin
    if (ecall) begin
        mcause <= 32'h11;
        mepc <= pc;
    end
end

// 读csr
// 注意，csr是不存在读指令的，只能通过csrr指令读取，csrr本质上是写
assign rdata = (csr_addr == 12'h300) ? mstatus :
              (csr_addr == 12'h342) ? mcause :
              (csr_addr == 12'h341) ? mepc :
              (csr_addr == 12'h305) ? mtvec : 32'h0;

// 这两个csr在pc的跳转上需要，所以固定的拉出
assign mtvec_rdata = mtvec;
assign mepc_rdata = mepc;

// dpi-c
always @(posedge clk) begin
    update_csr(0, mstatus);
    update_csr(1, mcause);
    update_csr(2, mepc);
    update_csr(3, mtvec);
end
endmodule