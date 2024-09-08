module ysyx_23060196_IDU #(REG_ADDR_WIDTH = 5) (
	input [32-1:0] inst,
	output [6:0] opcode,
	output [2:0] funct3,
	output [REG_ADDR_WIDTH-1:0] rd,
	output [REG_ADDR_WIDTH-1:0] rs1,
	output [REG_ADDR_WIDTH-1:0] rs2,
	output [32-1:0] imm
);

assign opcode = inst[6:0];
assign funct3 = inst[14:12];
assign rd = inst[11:7];
assign rs1 = inst[19:15];
assign rs2 = inst[24:20];
assign imm = {{(20){{inst[31:20]}[11]}},inst[31:20]};

endmodule
