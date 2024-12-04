import "DPI-C" function void update_csr(input int index, input int data);

module ysyx_23060196_CSR #(DATA_WIDTH = 32) (
    input clk,
    input rst,
    // 下面两个被csr_need_data取代了
    input [DATA_WIDTH * 2 - 1:0] csr_need_data,
    //input [DATA_WIDTH-1:0] regdata1,
    //input [DATA_WIDTH-1:0] pc,

    input mstatus_wen,
    input mcause_wen,
    input mepc_wen,
    input mtvec_wen,

	input [1:0] mstatus_data_sel,
	input [1:0] mcause_data_sel,
	input [1:0] mepc_data_sel,
	input [1:0] mtvec_data_sel,

    // 把下面的四个输出打包送给exu
    output reg [DATA_WIDTH * 4 - 1:0] csr_rdata,
    // output [DATA_WIDTH-1:0] mstatus_rdata,
    // output [DATA_WIDTH-1:0] mcause_rdata,
    // output [DATA_WIDTH-1:0] mepc_rdata,
    // output [DATA_WIDTH-1:0] mtvec_rdata,
    input reg exu_to_csr_ready,
    output reg csr_to_exu_vaild,
    input reg idu_to_csr_vaild,
    output reg csr_to_idu_ready
);

reg [DATA_WIDTH-1:0] mstatus;
reg [DATA_WIDTH-1:0] mcause;
reg [DATA_WIDTH-1:0] mepc;
reg [DATA_WIDTH-1:0] mtvec;

localparam IDLE    = 1'b0;
localparam WAITING = 1'b1;

reg current_state, next_state;

// 更新状态寄存器
always @(posedge clk) begin
    if (rst) begin
        current_state <= IDLE;
    end else begin
        current_state <= next_state;
    end
end

// 计算下一个状态
always @(*) begin
    case (current_state)
        IDLE: begin
            if (idu_to_csr_vaild)
                next_state = WAITING;
        end
        WAITING: begin
            if (exu_to_csr_ready)
                next_state = IDLE;
        end
        default: begin
            next_state = IDLE;
        end
    endcase
end

// 输出
always @(posedge clk) begin
    if (rst) begin
    	csr_to_exu_vaild <= 1'b0;
        csr_to_idu_ready <= 1'b1;
        mstatus <= 32'h1800;
    end else begin
        case (current_state)
            IDLE: begin
				csr_to_exu_vaild <= 1'b0;
                csr_to_idu_ready <= 1'b1;
            end
            WAITING: begin
                csr_to_exu_vaild <= 1'b1;
                csr_to_idu_ready <= 1'b0;
                mstatus <= (mstatus_wen) ? (mstatus_data_sel == 2'b0) ? regdata1 | mstatus :
                    (mstatus_data_sel == 2'b1) ? regdata1 :
                    (mstatus_data_sel == 2'b10) ? 32'h11 : pc : mstatus;
                mcause <= (mcause_wen) ? (mcause_data_sel == 2'b0) ? regdata1 | mcause :
                    (mcause_data_sel == 2'b1) ? regdata1 :
                    (mcause_data_sel == 2'b10) ? 32'h11 : pc : mcause;
                mepc <= (mepc_wen) ? (mepc_data_sel == 2'b0) ? regdata1 | mepc :
                    (mepc_data_sel == 2'b1) ? regdata1 :
                    (mepc_data_sel == 2'b10) ? 32'h11 : pc : mepc;
                mtvec <= (mtvec_wen) ? (mtvec_data_sel == 2'b0) ? regdata1 | mtvec :
                    (mtvec_data_sel == 2'b1) ? regdata1 :
                    (mtvec_data_sel == 2'b10) ? 32'h11 : pc : mtvec;
                csr_rdata <= {mstatus_rdata, mcause_rdata, mepc_rdata, mtvec_rdata};
            end
            default: begin
				csr_to_exu_vaild <= 1'b1;
            end
        endcase
    end
end

// 解包csr_need_data
wire [DATA_WIDTH-1:0] regdata1;
wire [DATA_WIDTH-1:0] pc;
assign {pc, regdata1} = csr_need_data;

// 需要实现ecall、mreat、csrrw、csrrs

wire [DATA_WIDTH-1:0] mstatus_rdata;
wire [DATA_WIDTH-1:0] mcause_rdata;
wire [DATA_WIDTH-1:0] mepc_rdata;
wire [DATA_WIDTH-1:0] mtvec_rdata;

// // 下面是data生成的部分
// wire [DATA_WIDTH-1:0] mstatus_wdata = (mstatus_data_sel == 2'b0) ? regdata1 | mstatus :
//     (mstatus_data_sel == 2'b1) ? regdata1 :
//     (mstatus_data_sel == 2'b10) ? 32'h11 : pc;

// wire [DATA_WIDTH-1:0] mcause_wdata = (mcause_data_sel == 2'b0) ? regdata1 | mcause :
//     (mcause_data_sel == 2'b1) ? regdata1 :
//     (mcause_data_sel == 2'b10) ? 32'h11 : pc;

// wire [DATA_WIDTH-1:0] mepc_wdata = (mepc_data_sel == 2'b0) ? regdata1 | mepc :
//     (mepc_data_sel == 2'b1) ? regdata1 :
//     (mepc_data_sel == 2'b10) ? 32'h11 : pc;

// wire [DATA_WIDTH-1:0] mtvec_wdata = (mtvec_data_sel == 2'b0) ? regdata1 | mtvec :
//     (mtvec_data_sel == 2'b1) ? regdata1 :
//     (mtvec_data_sel == 2'b10) ? 32'h11 : pc;

// 首先是写csr寄存器的部分，这一部分应该和普通寄存器差不多
// always @(posedge clk) begin
//     if (rst) mstatus <= 32'h1800;
//     if (mstatus_wen) mstatus <= mstatus_wdata;
//     if (mcause_wen) mcause <= mcause_wdata;
//     if (mepc_wen) mepc <= mepc_wdata;
//     if (mtvec_wen) mtvec <= mtvec_wdata;
// end

// 然后是读csr寄存器的部分，应该也和普通寄存器差不多
assign mstatus_rdata = mstatus;
assign mcause_rdata = mcause;
assign mepc_rdata = mepc;
assign mtvec_rdata = mtvec;

// dpi-c
always @(posedge clk) begin
    update_csr(0, mstatus);
    update_csr(1, mcause);
    update_csr(2, mepc);
    update_csr(3, mtvec);
end
endmodule