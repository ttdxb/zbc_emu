module ysyx_23060196_PC #(DATA_WIDTH = 32)(
	input clk,
	input [DATA_WIDTH-1:0] curr_pc,
	output reg [DATA_WIDTH-1:0] new_pc	
);
always @(posedge clk) begin
		new_pc <= curr_pc + 4;
end
endmodule
