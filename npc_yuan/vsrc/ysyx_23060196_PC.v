module ysyx_23060196_PC #(DATA_WIDTH = 32)(
	input clk,
	input rst,
	input [1:0] pc_jmp,
	input [DATA_WIDTH-1:0] alu_result,
	input [DATA_WIDTH-1:0] mepc,
	input [DATA_WIDTH-1:0] mtvec,
	output reg [DATA_WIDTH-1:0] new_pc,

	input reg exu_to_pc_valid,
	output reg pc_to_exu_ready,
    output reg pc_current_state     // 拉到顶层以便difftest
);

reg [DATA_WIDTH-1:0] curr_pc;

localparam IDLE    = 1'b0;
localparam WAITING = 1'b1;

reg pc_next_state;

// 更新状态寄存器
always @(posedge clk) begin
    if (rst) begin
        pc_current_state <= IDLE;
    end else begin
        pc_current_state <= pc_next_state;
    end
end

// 计算下一个状态
always @(*) begin
    case (pc_current_state)
        IDLE: begin
            if (exu_to_pc_valid)
                pc_next_state = WAITING;
            else
                pc_next_state = IDLE;
        end
        WAITING: begin
            pc_next_state = IDLE;
        end
        default: begin
            pc_next_state = IDLE;
        end
    endcase
end

// 输出
always @(posedge clk) begin
    if (rst) begin
    	pc_to_exu_ready <= 0;
		curr_pc <= 32'h80000000;  // 在复位时初始化为 0x80000000
    end else begin
        case (pc_current_state)
            IDLE: begin
				pc_to_exu_ready <= 1'b1;
            end
            WAITING: begin
				pc_to_exu_ready <= 1'b0;
				// if (rst)
				// curr_pc <= 32'h80000000;  // 在复位时初始化为 0x80000000
				// else
					//curr_pc <= pc_jmp ? alu_result : curr_pc + 4;
					curr_pc <= (pc_jmp == 2'b0) ? curr_pc + 4 :
						(pc_jmp == 2'b1) ? alu_result :
						(pc_jmp == 2'b10) ? mepc : mtvec;
            end
            default: begin
				pc_to_exu_ready <= 1'b1;
            end
        endcase
    end
end

// always @(posedge clk) begin
//   if (rst)
//     curr_pc <= 32'h80000000;  // 在复位时初始化为 0x80000000
//   else
// 	//curr_pc <= pc_jmp ? alu_result : curr_pc + 4;
// 	curr_pc <= (pc_jmp == 2'b0) ? curr_pc + 4 :
// 		(pc_jmp == 2'b1) ? alu_result :
// 		(pc_jmp == 2'b10) ? mepc : mtvec;
// end


always @(*) begin
		new_pc = curr_pc;
end
endmodule
