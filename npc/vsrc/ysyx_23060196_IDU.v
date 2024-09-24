module ysyx_23060196_IDU #(REG_ADDR_WIDTH = 5, INSTTYPE_WIDTH = 3) (
	input [32-1:0] inst,
	input [INSTTYPE_WIDTH-1:0] immsel,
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

assign imm = immsel == 3'000 : 0 ? (
    (immsel == 3'001 : {{20{inst[31]}}, inst[31:20]} ? (
        (immsel == 3'010 : {{20{inst[31]}}, inst[31:25], inst[11:7]} ? (
            (immsel == 3'011 : {{20{inst[31]}}, inst[31], inst[7], inst[30:25], inst[11:8], 1'b0} ? (
                immsel == 3'100 : {inst[31:12], 12'b0} ? (
                    immsel == 3'101 : {{12{inst[31]}}, inst[31], inst[19:12], inst[20], inst[30:21], 1'b0} ? 000
                )
            ))
        ))
    ))
)
//assign imm = {{(20){{inst[31:20]}[11]}},inst[31:20]};

endmodule
