module ysyx_23060196_PC #(DATA_WIDTH = 32)(
	input clk,
	input rst,
	input [1:0] pc_jmp,
	input [DATA_WIDTH-1:0] alu_result,
	input [DATA_WIDTH-1:0] mepc,
	input [DATA_WIDTH-1:0] mtvec,
    input pc_need_update,
	output reg [DATA_WIDTH-1:0] new_pc
    // output is_pcupdate_time
);

reg is_pcupdate_time;

reg [DATA_WIDTH-1:0] curr_pc;

reg [1:0] update_reg;
always @(posedge clk) begin
    update_reg <= {update_reg[0], pc_need_update}; 
end

assign is_pcupdate_time = update_reg[1] & ~update_reg[0];

always @(posedge clk) begin
    if (rst) 
        curr_pc <= 32'h30000000;  // 在复位时初始化为 0x80000000
    else if (is_pcupdate_time) begin
        curr_pc <= (pc_jmp == 2'b0) ? curr_pc + 4 :
            (pc_jmp == 2'b1) ? alu_result :
            (pc_jmp == 2'b10) ? mepc : mtvec;
    end else begin
        curr_pc <= curr_pc;
    end 
end

always @(*) begin
		new_pc = curr_pc;
end
endmodule
