import "DPI-C" function void breakend();
module ysyx_23060196_EXU #(REG_ADDR_WIDTH = 5, DATA_WIDTH = 32) (
//	input clk,
//	input rst,
	input [6:0] opcode,
	input [2:0] funct3,
	input [REG_ADDR_WIDTH-1:0] rd,
	input [REG_ADDR_WIDTH-1:0] rs1,
	input [REG_ADDR_WIDTH-1:0] rs2,
	input [DATA_WIDTH-1:0] imm,
	input [DATA_WIDTH-1:0] rdata1,
	input [DATA_WIDTH-1:0] rdata2,
	input [DATA_WIDTH-1:0] pc,
	output [REG_ADDR_WIDTH-1:0] rdataddr1,
	output [REG_ADDR_WIDTH-1:0] rdataddr2,
	output reg [REG_ADDR_WIDTH-1:0] wdataddr,
	output reg [DATA_WIDTH-1:0] wdata,
	output reg wen
);

assign rdataddr1 = rs1;
assign rdataddr2 = rs2;



//always @(posedge clk) begin
//	if (rst)
//		wen <= 0;
//end

// always @(pc) begin
// 	case (opcode)
// 		7'b0010011: begin
// 			case (funct3)
// 				3'b000: begin
// 					wdata <= rdata1 + imm + rdata2 - rdata2;
// 					wen <= 1;
// 					wdataddr <= rd;					
// 				end
// 			default: wdataddr <= 0;
// 			endcase
// 		end
		
// 		7'b1110011: begin
// 			case (funct3)
// 				3'b000: begin
// 					breakend();
// 				end	
// 				default: wdataddr <= 0;
// 			endcase
// 		end
		
// 		// 0010111这个opcode只有一个auipc指令
// 		7'b0010111: begin
			
// 		end
// 		default: wdataddr <= 0;
// 	endcase
// end


endmodule
