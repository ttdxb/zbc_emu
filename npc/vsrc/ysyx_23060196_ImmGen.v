module ysyx_23060196_ImmGen #(DATA_WIDTH = 32, INSTTYPE_WIDTH = 3) (
    input [DATA_WIDTH-1:0] inst,
    input [INSTTYPE_WIDTH-1:0] immsel,
    output [DATA_WIDTH-1:0] imm
);

assign imm = (immsel == 3'000 : 0 ? (
    (immsel == 3'001 : {{20{inst[31]}}, inst[31:20]} ? (
        (immsel == 3'010 : {{20{inst[31]}}, inst[31:25], inst[11:7]} ? (
            (immsel == 3'011 : {{20{inst[31]}}, inst[31], inst[7], inst[30:25], inst[11:8], 1'b0} ? (
                immsel == 3'100 : {inst[31:12], 12'b0} ? (
                    immsel == 3'101 : {{12{inst[31]}}, inst[31], inst[19:12], inst[20], inst[30:21], 1'b0} ? 000
                )
            ))
        ))
    ))
))

// reg [DATA_WIDTH:0] imm_reg;
// assign imm = imm_reg;

// always @(inst) begin
//     case (immsel)
//         3'000: imm_reg = DATA_WIDTH'b000; // R-type
//         3'001: imm_reg = {{20{inst[31]}}, inst[31:20]}; // I-type
//         3'010: imm_reg = {{20{inst[31]}}, inst[31:25], inst[11:7]}; // S-type
//         3'011: imm_reg = {{20{inst[31]}}, inst[31], inst[7], inst[30:25], inst[11:8], 1'b0}; // B-type
//         3'100: imm_reg = {inst[31:12], 12'b0}; // U-type
//         3'b101: imm_reg = {{12{inst[31]}}, inst[31], inst[19:12], inst[20], inst[30:21], 1'b0}; // J-type
//         default: imm_reg = DATA_WIDTH'b000;
//     endcase
// end

endmodule