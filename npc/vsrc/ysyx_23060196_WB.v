module ysyx_23060196_WB #(DATA_WIDTH = 32, REG_ADDR_WIDTH = 5) (
    input clk,
    input rst,
    input [1:0] WBSel,
    input [DATA_WIDTH - 1:0] alu_result,
    input [DATA_WIDTH - 1:0] pc,
    input [DATA_WIDTH - 1:0] memrdata,
    input [DATA_WIDTH-1:0] mepc,
	input [DATA_WIDTH-1:0] mtvec,
    input [1:0] pc_jmp,
    input [REG_ADDR_WIDTH - 1:0] rd_input,
    
    output reg [DATA_WIDTH-1:0] pc_out,
    
    output [REG_ADDR_WIDTH - 1:0] rd_output,
    output [DATA_WIDTH - 1:0] wb_data,

    output reg pc_need_update,
    output [DATA_WIDTH-1:0] update_pcdata,
    input reg lsu_to_wb_vaild,
    output reg wb_to_lsu_ready
);

reg [DATA_WIDTH - 1:0] wb_data_reg;
reg [REG_ADDR_WIDTH - 1:0] rd_output_reg;

// 握手
localparam IDLE    = 1'b0;
localparam WAITING = 1'b1;
reg state;
always @(posedge clk ) begin
	if (rst) begin
		state <= IDLE;
		wb_to_lsu_ready <= 1'b1;
        pc_need_update <= 1'b0;
	end else begin
		case (state)
			IDLE: begin
				if (lsu_to_wb_vaild) begin
                    wb_data_reg <= (WBSel == 0) ? alu_result : 
                                    (WBSel == 1) ? pc + 32'b100 : memrdata;
                    rd_output_reg <= rd_input;
                    wb_to_lsu_ready <= 1'b0;
                    pc_need_update <= 1'b1;
                    // 在这里计算出pc的更新值
                    update_pcdata <= (pc_jmp == 2'b0) ? pc + 4 :
                        (pc_jmp == 2'b1) ? alu_result :
                        (pc_jmp == 2'b10) ? mepc : mtvec;
                    // 给出csr模块需要的数据
                    pc_out <= pc;
                    state <= WAITING;
                end else begin
                    pc_need_update <= 1'b0;
                end
			end
			WAITING: begin
                wb_to_lsu_ready <= 1'b1;
				state <= IDLE;
			end
			default: state <= IDLE;
		endcase
	end
end


assign wb_data = wb_data_reg;
assign rd_output = rd_output_reg;

endmodule