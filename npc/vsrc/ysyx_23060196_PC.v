module ysyx_23060196_PC #(DATA_WIDTH = 32)(
	input clk,
	input rst,
	input [1:0] pc_jmp,
	input [DATA_WIDTH-1:0] alu_result,
	input [DATA_WIDTH-1:0] mepc,
	input [DATA_WIDTH-1:0] mtvec,
	output reg [DATA_WIDTH-1:0] new_pc	
);

reg [DATA_WIDTH-1:0] curr_pc;

always @(posedge clk) begin
  if (rst)
    curr_pc <= 32'h80000000;  // 在复位时初始化为 0x80000000
  else
	//curr_pc <= pc_jmp ? alu_result : curr_pc + 4;
	curr_pc <= (pc_jmp == 2'b0) ? curr_pc + 4 :
		(pc_jmp == 2'b1) ? alu_result :
		(pc_jmp == 2'b10) ? mepc : mtvec;
end


always @(*) begin
		new_pc = curr_pc;
end
endmodule
