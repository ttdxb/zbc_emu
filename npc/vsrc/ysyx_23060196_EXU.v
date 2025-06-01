import "DPI-C" function void breakend();
module ysyx_23060196_EXU #(REG_ADDR_WIDTH = 5, DATA_WIDTH = 32, ADDR_WIDTH = 32) (
	input clk,
	input rst,
	// pc作为数据通路的一部分，包含在ctrl里了
	// input [DATA_WIDTH-1:0] pc,
	input [DATA_WIDTH-1:0] rdata1,
	input [DATA_WIDTH-1:0] rdata2,

	// 同下，下面这些信号已经被打包成一个总的信号了
	input [DATA_WIDTH - 1:0] csr_rdata,

	// 下面的信号都是控制信号，已经打包成一个总的信号了
	// 需要在exu里解包，解包顺序参照idu里的打包顺序
	input reg [135:0] ctrl,

	output reg [REG_ADDR_WIDTH-1:0] rd,
	output [REG_ADDR_WIDTH-1:0] out_rs1,
	output [REG_ADDR_WIDTH-1:0] out_rs2,


	// output [1:0] pc_jmp,
	// output [DATA_WIDTH-1:0] alu_result,
	
	output reg [143-1:0] exu_to_lsu_ctrl,

	output exu_jump_control_risk,
	// output [REG_ADDR_WIDTH - 1:0]rd_output,

	input reg idu_to_exu_vaild,
	output reg exu_to_idu_ready,
	input reg lsu_to_exu_ready,
	output reg exu_to_lsu_valid
);

// lsu:MemRW, MemMask, Memload_Extend, load_signextern, alu_result, rdata2
// wb:WBSel, pc, memrdata, pc_jmp, rd

// 如果能走到exu，那就说明起码不是csr指令导致的控制冒险，那就只能说jump导致的了
// 这里暂时只处理条件分支造成的，按理说无条件分支在idu就可以识别出来
// reg exu_jump_control_risk;
always @(posedge clk) begin
	if (rst) begin
		exu_jump_control_risk <= 0;		
	end else begin
		if (b_true) begin
			exu_jump_control_risk <= 1;
		end else begin
			exu_jump_control_risk <= 0;
		end
	end
end

assign out_rs1 = rs1;
assign out_rs2 = rs2;

// 握手
localparam IDLE    = 1'b0;
localparam WAITING = 1'b1;
reg state;
always @(posedge clk ) begin
	if (rst) begin
		ctrl_for_handshark <= 0;
		state <= IDLE;
		exu_to_idu_ready <= 1'b1;
		exu_to_lsu_valid <= 0;
	end else begin
		case (state)
			IDLE: begin
				if (idu_to_exu_vaild) begin
					// 如果出现了控制冒险，直接不拉高valid，拉高返回到上一级的ready即可
					if (exu_jump_control_risk) begin
						exu_to_idu_ready <= 1;
						exu_to_lsu_valid <= 0;
						state <= IDLE;
					end else begin
						// 如果没出现控制冒险，那还需要接收来自idu的ctrl
						ctrl_for_handshark <= ctrl;
						// exu_to_idu_ready <= 0;
						// exu_to_lsu_valid <= 1;
						state <= WAITING;
					end
				end else begin
					exu_to_lsu_valid <= 0;
					exu_to_idu_ready <= 1;
				end
			end
			WAITING: begin
				// 插入一个exu和lsu的中间寄存器
				exu_to_lsu_ctrl <= {MemRW, MemMask, Memload_Extend, load_signextern, alu_result, rdata2, WBSel, ifu_to_idu_pc, pc_jmp, rd};
				if (lsu_to_exu_ready) begin
					exu_to_lsu_valid <= 1;
					exu_to_idu_ready <= 0;
					state <= IDLE;
				end
			end
			default: state <= IDLE;
		endcase
	end
end

// 把总的控制信号解包
wire [DATA_WIDTH-1:0] imm;
wire [2:0] CMPSel;
wire [1:0] Asel;
wire [1:0] Bsel;
wire [4:0] ALUSel;
// wire [1:0] MemRW;
// wire [DATA_WIDTH-1:0] MemMask;
// wire [1:0] Memload_Extend;
// wire [1:0] WBSel;
wire [1:0] PCSel;
wire ebreak;
wire inst_b;
wire [DATA_WIDTH-1:0] idu_to_exu_pc;
wire [1:0] MemRW;
wire [DATA_WIDTH-1:0] MemMask;
wire [1:0] WBSel;
wire [1:0] Memload_Extend;
wire [1:0] load_signextern;
wire regwen;
wire [1:0] pc_jmp;
wire [DATA_WIDTH-1:0] alu_result;
wire [REG_ADDR_WIDTH-1:0] rs1;
wire [REG_ADDR_WIDTH-1:0] rs2;
wire [DATA_WIDTH-1:0] ifu_to_idu_pc;
wire [DATA_WIDTH-1:0] ALUSel;

reg [135:0] ctrl_for_handshark;

assign {imm, Asel, Bsel, PCSel, ALUSel, CMPSel, ebreak, inst_b, ifu_to_idu_pc, MemRW, MemMask, WBSel, Memload_Extend, load_signextern, regwen, rd, rs1, rs2} = ctrl_for_handshark;



wire [DATA_WIDTH-1:0] alu_input1;
wire [DATA_WIDTH-1:0] alu_input2;
//wire [DATA_WIDTH-1:0] alu_result;

wire cmp_result;

ysyx_23060196_CMP cmp(
	.num1(rdata1),
	.num2(rdata2),
	.cmp_sel(CMPSel),
	.result(cmp_result)
);

assign alu_input1 = (Asel == 2'b1) ? idu_to_exu_pc : 
	(Asel == 2'b0) ? rdata1 : 32'b0;
assign alu_input2 = (Bsel == 2'b0) ? rdata2 :
	(Bsel == 2'b1) ? imm : csr_rdata;


ysyx_23060196_Alu alu(	
	.num1(alu_input1),
	.num2(alu_input2),
	.alu_sel(ALUSel),
	.result(alu_result)
);

// 原图是用pcsel判断pc是跳转还是正常+4
// 但是pcsel是在idu中生成的，有条件分支指令是否满足条件却是在exu中判断的
// 所以必须得exu输出一个信号来控制pc具体的变化方式
// 随着pcsel的更新，pc_jmp也迎来更新
//assign pc_jmp = PCSel | (inst_b  & cmp_result);
// 代表b型指令需要跳转
wire b_true = inst_b & cmp_result;
assign pc_jmp = (PCSel == 2'b0) ? {1'b0, b_true} :
	(PCSel == 2'b1) ? 2'b1 :
	(PCSel == 2'b10) ? 2'b10 : 2'b11;

always @(posedge ebreak) begin
	breakend();
end

endmodule

