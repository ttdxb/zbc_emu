module top #(DATA_WIDTH = 32, REG_ADDR_WIDTH=5, INSTTYPE_WIDTH = 3) (
	input clk,
	input rst,
	input [DATA_WIDTH-1:0] inst,
	output [DATA_WIDTH-1:0] pc
);

reg [6:0] opcode;
reg [2:0] funct3;
reg [REG_ADDR_WIDTH-1:0] rd;
reg [REG_ADDR_WIDTH-1:0] rs1;
reg [REG_ADDR_WIDTH-1:0] rs2;
reg [DATA_WIDTH-1:0] imm;

reg [DATA_WIDTH-1:0] rdata1;
reg [DATA_WIDTH-1:0] rdata2;
reg [REG_ADDR_WIDTH-1:0] rdataddr1;
reg [REG_ADDR_WIDTH-1:0] rdataddr2;
reg [REG_ADDR_WIDTH-1:0] wdataddr;
reg [DATA_WIDTH-1:0] wdata;
reg [INSTTYPE_WIDTH-1:0] immsel

reg wen = 0;

ysyx_23060196_Controller con(
	.inst(inst),
	.immsel(immsel)
);

ysyx_23060196_IDU idu(
	.inst(inst),
	.opcode(opcode),
	.funct3(funct3),
	.rd(rd),
	.rs1(rs1),
	.rs2(rs2),
	.imm(imm),
	.immsel(immsel)
);

ysyx_23060196_EXU exu(
//	.clk(clk),
//	.rst(rst),
	.opcode(opcode),
	.funct3(funct3),
	.rd(rd),
	.rs1(rs1),
	.rs2(rs2),
	.imm(imm),
	.pc(pc),
	.rdata1(rdata1),
	.rdata2(rdata2),
	.rdataddr1(rdataddr1),
	.rdataddr2(rdataddr2),
	.wdataddr(wdataddr),
	.wdata(wdata),
	.wen(wen)
);

ysyx_23060196_RegisterFile register(
	.clk(clk),
	.wdata(wdata),
	.waddr(wdataddr),
	.raddr1(rdataddr1),
	.raddr2(rdataddr2),
	.wen(wen),
	.rdata1(rdata1),
	.rdata2(rdata2)
);

ysyx_23060196_PC mpc(
	.clk(clk),
	.rst(rst),
	.new_pc(pc)
);


endmodule
