import "DPI-C" function void breakend();
module ysyx_23060196_EXU #(REG_ADDR_WIDTH = 5, DATA_WIDTH = 32, ADDR_WIDTH = 32) (
	input clk,
	input rst,
	// input [6:0] opcode,
	// input [2:0] funct3,
	// input [REG_ADDR_WIDTH-1:0] rd,
	// input [REG_ADDR_WIDTH-1:0] rs1,
	// input [REG_ADDR_WIDTH-1:0] rs2,
	input [DATA_WIDTH-1:0] rdata1,
	input [DATA_WIDTH-1:0] rdata2,
	input [DATA_WIDTH-1:0] pc,

	// 同下，下面这些信号已经被打包成一个总的信号了
	input [DATA_WIDTH - 1:0] csr_rdata,

	// 下面的信号都是控制信号，已经打包成一个总的信号了
	// 需要在exu里解包，解包顺序参照idu里的打包顺序
	input reg [47:0] ctrl,

	output [1:0] pc_jmp,
	output [DATA_WIDTH-1:0] alu_result,
	// output [REG_ADDR_WIDTH - 1:0]rd_output,

	// 下面这些信号本身应该直接从csr寄存器堆给到pc模块的
	// 但是那样的话csr和pc又要握手，所以就从已经完成和csr握手的exu出去

	// 下面是给lsu访存模块的
	// 应该还有一个alu_result要给lsu，但是这个信号已经在上面传出去了，忘了是给谁了
	// output reg current_state,

	//output reg exu_to_pc_valid,
	input reg idu_to_exu_vaild,
	output reg exu_to_idu_ready,
	input reg lsu_to_exu_ready,
	output reg exu_to_lsu_valid
);

// reg exu_to_lsu_valid;
// reg lsu_to_exu_ready;

localparam IDLE    = 1'b0;
localparam WAITING = 1'b1;

reg current_state, next_state;

// 更新状态寄存器
always @(posedge clk) begin
    if (rst) begin
        current_state <= IDLE;
    end else begin
        current_state <= next_state;
    end
end

// 计算下一个状态
always @(*) begin
    case (current_state)
        IDLE: begin
            if (idu_to_exu_vaild)
                next_state = WAITING;
            else
                next_state = IDLE;
        end
        WAITING: begin
			if (lsu_to_exu_ready)
            	next_state = IDLE;
        end
        default: begin
            next_state = IDLE;
        end
    endcase
end

// 输出
always @(posedge clk) begin
    if (rst) begin
		// exu_to_pc_valid <= 0;
		exu_to_lsu_valid <= 0;
		exu_to_idu_ready <= 0;
		
    end else begin
        case (current_state)
            IDLE: begin
				exu_to_idu_ready <= 1'b1;
				// exu_to_pc_valid <= 1'b0;
				exu_to_lsu_valid <= 1'b0;
            end
            WAITING: begin
				exu_to_idu_ready <= 1'b0;
				// exu_to_pc_valid <= 1'b1;
				exu_to_lsu_valid <= 1'b1;
            end
            default: begin
				exu_to_idu_ready <= 1'b0;
            end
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
wire [1:0] load_signextern;
// wire [REG_ADDR_WIDTH-1:0] rd;
assign {imm, Asel, Bsel, PCSel, ALUSel, CMPSel, ebreak, inst_b} = ctrl;

// assign rdataddr1 = rs1;
// assign rdataddr2 = rs2;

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

assign alu_input1 = (Asel == 2'b1) ? pc : 
	(Asel == 2'b0) ? rdata1 : 32'b0;
assign alu_input2 = (Bsel == 2'b0) ? rdata2 :
	(Bsel == 2'b1) ? imm : csr_rdata;


ysyx_23060196_Alu alu(	
	.num1(alu_input1),
	.num2(alu_input2),
	.alu_sel(ALUSel),
	.result(alu_result)
);

// ysyx_23060196_LSU lsu(
// 	.clk(clk),
// 	.rst(rst),
// 	.MemRW(MemRW),
// 	.Memload_Extend(Memload_Extend),
// 	.load_signextern(load_signextern),
// 	.mask(MemMask),
// 	.addr(alu_result),
// 	.data(rdata2),
// 	.rdata(memrdata),
// 	.current_state(current_state)
// );

// 原图是用pcsel判断pc是跳转还是正常+4
// 但是pcsel是在idu中生成的，有条件分支指令是否满足条件却是在exu中判断的
// 所以必须得exu输出一个信号来控制pc具体的变化方式
// 随着pcsel的更新，pc_jmp也迎来更新
//assign pc_jmp = PCSel | (inst_b  & cmp_result);
assign pc_jmp = (PCSel == 2'b0) ? {1'b0, inst_b & cmp_result} :
	(PCSel == 2'b1) ? 2'b1 :
	(PCSel == 2'b10) ? 2'b10 : 2'b11;

always @(posedge ebreak) begin
	breakend();
end

endmodule

