module ysyx_23060196_Controller #(DATA_WIDTH = 32, INSTTYPE_WIDTH = 3) (
    input [DATA_WIDTH-1:0] inst,
    output [INSTTYPE_WIDTH-1:0] immsel
);

reg [INSTTYPE_WIDTH:0] immsel_reg;
assign immsel = immsel_reg;

always @(inst) begin
    case (inst[6:0])
        7'b0110011: immsel_reg := 3'b000; // R-type
        7'b0010011: immsel_reg := 3'b001; // I-type
        7'b0000011: immsel_reg := 3'b001; // I-type
        7'b0100011: immsel_reg := 3'b010; // S-type
        7'b1100011: immsel_reg := 3'b011; // B-type
        7'b0110111: immsel_reg := 3'b100; // U-type
        7'b0010111: immsel_reg := 3'b100; // U-type
        7'b1101111: immsel_reg := 3'b101; // J-type
        default:    immsel_reg := 3'b000;
    endcase
end

endmodule