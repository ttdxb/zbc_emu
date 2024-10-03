module ysyx_23060196_PC #(DATA_WIDTH = 32)(
	input clk,
	input rst,
	input pc_jmp,
	input [DATA_WIDTH-1:0] alu_result,
	output reg [DATA_WIDTH-1:0] new_pc	
);
	
reg [DATA_WIDTH-1:0] curr_pc;

always @(posedge clk) begin
  if (rst)
    curr_pc <= 32'h80000000;  // 在复位时初始化为 0x80000000
	else 
		curr_pc <= pc_jmp ? curr_pc + 4 : alu_result;
end


always @(posedge clk) begin
		new_pc <= curr_pc;
end
endmodule
