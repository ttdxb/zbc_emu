import "DPI-C" function void breakend();
module ysyx_23060196_EXU #(REG_ADDR_WIDTH = 5, DATA_WIDTH = 32) (
//	input clk,
//	input rst,
	// input [6:0] opcode,
	// input [2:0] funct3,
	// input [REG_ADDR_WIDTH-1:0] rd,
	// input [REG_ADDR_WIDTH-1:0] rs1,
	// input [REG_ADDR_WIDTH-1:0] rs2,
	input [DATA_WIDTH-1:0] imm,
	input [DATA_WIDTH-1:0] rdata1,
	input [DATA_WIDTH-1:0] rdata2,
	input [DATA_WIDTH-1:0] pc,
	// output [REG_ADDR_WIDTH-1:0] rdataddr1,
	// output [REG_ADDR_WIDTH-1:0] rdataddr2,
	// output reg [REG_ADDR_WIDTH-1:0] wdataddr,
	// output reg [DATA_WIDTH-1:0] wdata,
	// output reg wen
	input [2:0] CMPSel,
	input Asel,
	input Bsel,
	input [4:0] ALUSel,
	input [1:0] MemRW,
	input [DATA_WIDTH-1:0] MemMask,
	input [1:0] Memload_Extend,
	input [1:0] WBSel,
	input PCSel,
	input ebreak,
	input inst_b,
	input [1:0] load_signextern,
	output [DATA_WIDTH-1:0] wb,
	output pc_jmp,
	output [DATA_WIDTH-1:0] alu_result
);

// assign rdataddr1 = rs1;
// assign rdataddr2 = rs2;

wire [DATA_WIDTH-1:0] alu_input1;
wire [DATA_WIDTH-1:0] alu_input2;
//wire [DATA_WIDTH-1:0] alu_result;

wire cmp_result;
wire [DATA_WIDTH-1:0] memrdata;

ysyx_23060196_CMP cmp(
	.num1(rdata1),
	.num2(rdata2),
	.cmp_sel(CMPSel),
	.result(cmp_result)
);

assign alu_input1 = Asel ? pc : rdata1;
assign alu_input2 = Bsel ? imm : rdata2;

ysyx_23060196_Alu alu(	
	.num1(alu_input1),
	.num2(alu_input2),
	.alu_sel(ALUSel),
	.result(alu_result)
);

ysyx_23060196_MEM mem(
	.MemRW(MemRW),
	.Memload_Extend(Memload_Extend),
	.mask(MemMask),
	.addr(alu_result),
	.data(rdata2),
	.rdata(memrdata),
	.load_signextern(load_signextern)
);

assign wb = (WBSel == 0) ? alu_result : 
	(WBSel == 1) ? pc + 32'b100 : memrdata;

// 原图是用pcsel判断pc是跳转还是正常+4
// 但是pcsel是在idu中生成的，有条件分支指令是否满足条件却是在exu中判断的
// 所以必须得exu输出一个信号来控制pc具体的变化方式
assign pc_jmp = PCSel | (inst_b  & cmp_result);

always @(posedge ebreak) begin
	breakend();
end

endmodule
