module top #(DATA_WIDTH = 32, REG_ADDR_WIDTH=5) (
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

reg wen = 0;
reg [DATA_WIDTH-1:0] core_pc;

always @(posedge clk) begin
  if (rst)
    core_pc <= 32'h80000000;  // 在复位时初始化为 0x80000000
end

ysyx_23060196_IDU idu(
	.inst(inst),
	.opcode(opcode),
	.funct3(funct3),
	.rd(rd),
	.rs1(rs1),
	.rs2(rs2),
	.imm(imm)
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
	.curr_pc(core_pc),
	.new_pc(pc)
);


endmodule
