import "DPI-C" function void breakend();
module ysyx_23060196_EXU (
	input [6:0] opcode,
	input [2:0] funct3,
	input [4:0] rd,
	input [4:0] rs1,
	input [4:0] rs2,
	input [32-1:0] imm,
	input [32-1:0] rdata1,
	input [32-1:0] rdata2,
	output [5-1:0] rdataddr1,
	output [5-1:0] rdataddr2,
	output [5-1:0] wdataddr,
	output [32-1:0] wdata,
	output wen,
	output updatepc
);

assign rdataddr1 = rs1;
assign rdataddr2 = rs2;

always @* begin
	case (opcode)
		7'b0010011: begin
			case (funct3)
				3'b000: begin
					rwdata <= rdata1 + imm + rdata2 - rdata2;
					wdataddr <= rd;					
					updatepc <= 1;
				end
			endcase
		end
		
		7'b1110011: begin
			case (funct3)
				3'b000: begin
					breakend();
					updatepc <= 1;
				end	
			endcase
		end
	endcase
end


endmodule
