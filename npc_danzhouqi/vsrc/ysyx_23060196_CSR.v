module ysyx_23060196_CSR #(DATA_WIDTH = 32) (
    input clk,
    input rst,
    input [DATA_WIDTH-1:0] regdata1,
    input [DATA_WIDTH-1:0] pc,

    input mstatus_wen,
    input mcause_wen,
    input mepc_wen,
    input mtvec_wen,

	input [1:0] mstatus_data_sel,
	input [1:0] mcause_data_sel,
	input [1:0] mepc_data_sel,
	input [1:0] mtvec_data_sel,

    output [DATA_WIDTH-1:0] mstatus_rdata,
    output [DATA_WIDTH-1:0] mcause_rdata,
    output [DATA_WIDTH-1:0] mepc_rdata,
    output [DATA_WIDTH-1:0] mtvec_rdata,
    output reg [DATA_WIDTH-1:0] mstatus,
    output reg [DATA_WIDTH-1:0] mcause,
    output reg [DATA_WIDTH-1:0] mepc,
    output reg [DATA_WIDTH-1:0] mtvec
);
// 需要实现ecall、mreat、csrrw、csrrs

// 下面是data生成的部分
wire [DATA_WIDTH-1:0] mstatus_wdata = (mstatus_data_sel == 2'b0) ? regdata1 | mstatus :
    (mstatus_data_sel == 2'b1) ? regdata1 :
    (mstatus_data_sel == 2'b10) ? 32'h11 : pc;

wire [DATA_WIDTH-1:0] mcause_wdata = (mcause_data_sel == 2'b0) ? regdata1 | mcause :
    (mcause_data_sel == 2'b1) ? regdata1 :
    (mcause_data_sel == 2'b10) ? 32'h11 : pc;

wire [DATA_WIDTH-1:0] mepc_wdata = (mepc_data_sel == 2'b0) ? regdata1 | mepc :
    (mepc_data_sel == 2'b1) ? regdata1 :
    (mepc_data_sel == 2'b10) ? 32'h11 : pc;

wire [DATA_WIDTH-1:0] mtvec_wdata = (mtvec_data_sel == 2'b0) ? regdata1 | mtvec :
    (mtvec_data_sel == 2'b1) ? regdata1 :
    (mtvec_data_sel == 2'b10) ? 32'h11 : pc;

// 首先是写csr寄存器的部分，这一部分应该和普通寄存器差不多
always @(posedge clk) begin
    if (rst) mstatus <= 32'h1800;
    if (mstatus_wen) mstatus <= mstatus_wdata;
    if (mcause_wen) mcause <= mcause_wdata;
    if (mepc_wen) mepc <= mepc_wdata;
    if (mtvec_wen) mtvec <= mtvec_wdata;
end

// 然后是读csr寄存器的部分，应该也和普通寄存器差不多
assign mstatus_rdata = mstatus;
assign mcause_rdata = mcause;
assign mepc_rdata = mepc;
assign mtvec_rdata = mtvec;

endmodule