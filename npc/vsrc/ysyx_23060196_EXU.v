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
	input [DATA_WIDTH * 4 - 1:0] csr_rdata,
	// input [DATA_WIDTH-1:0] mstatus_rdata,
    // input [DATA_WIDTH-1:0] mcause_rdata,
    // input [DATA_WIDTH-1:0] mepc_rdata,
    // input [DATA_WIDTH-1:0] mtvec_rdata,

	// 下面的信号都是控制信号，已经打包成一个总的信号了
	// 需要在exu里解包，解包顺序参照idu里的打包顺序
	input reg [88 + REG_ADDR_WIDTH:0] ctrl,
	// input [DATA_WIDTH-1:0] imm,
	// input [2:0] CMPSel,
	// input [1:0] Asel,
	// input [2:0] Bsel,
	// input [4:0] ALUSel,
	// input [1:0] MemRW,
	// input [DATA_WIDTH-1:0] MemMask,
	// input [1:0] Memload_Extend,
	// input [1:0] WBSel,
	// input [1:0] PCSel,
	// input ebreak,
	// input inst_b,
	// input [1:0] load_signextern,

	output [DATA_WIDTH-1:0] wb,
	output [1:0] pc_jmp,
	output [DATA_WIDTH-1:0] alu_result,
	output [REG_ADDR_WIDTH - 1:0]rd_output,

	// 下面这些信号本身应该直接从csr寄存器堆给到pc模块的
	// 但是那样的话csr和pc又要握手，所以就从已经完成和csr握手的exu出去
	output [DATA_WIDTH-1:0] mepc_rdata,
	output [DATA_WIDTH-1:0] mtvec_rdata,

	input reg idu_to_exu_valid,
	output reg exu_to_idu_ready,
	input reg pc_to_exu_ready,
	output reg exu_to_pc_valid,
	input reg csr_to_exu_vaild,
	output reg exu_to_csr_ready
);

reg exu_to_wb_valid;
reg wb_to_exu_ready;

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
            if (idu_to_exu_valid & csr_to_exu_vaild)
                next_state = WAITING;
            else
                next_state = IDLE;
        end
        WAITING: begin
			if (pc_to_exu_ready & wb_to_exu_ready)
                next_state = IDLE;
            else
                next_state = WAITING;
        end
        default: begin
            next_state = IDLE;
        end
    endcase
end

// 输出
always @(posedge clk) begin
    if (rst) begin
    	exu_to_idu_ready <= 0;
		exu_to_pc_valid <= 0;
		exu_to_wb_valid <= 0;
		exu_to_csr_ready <= 0;
		
    end else begin
        case (current_state)
            IDLE: begin
				exu_to_idu_ready <= 1'b1;
				exu_to_csr_ready <= 1'b1;
				exu_to_pc_valid <= 1'b0;
				exu_to_wb_valid <= 1'b0;
            end
            WAITING: begin
				exu_to_idu_ready <= 1'b0;
				exu_to_csr_ready <= 1'b0;
				exu_to_pc_valid <= 1'b1;
				exu_to_wb_valid <= 1'b1;
            end
            default: begin
				exu_to_idu_ready <= 1'b1;
            end
        endcase
    end
end

// 把总的控制信号解包
wire [DATA_WIDTH-1:0] imm;
wire [2:0] CMPSel;
wire [1:0] Asel;
wire [2:0] Bsel;
wire [4:0] ALUSel;
wire [1:0] MemRW;
wire [DATA_WIDTH-1:0] MemMask;
wire [1:0] Memload_Extend;
wire [1:0] WBSel;
wire [1:0] PCSel;
wire ebreak;
wire inst_b;
wire [1:0] load_signextern;
wire [REG_ADDR_WIDTH-1:0] rd;
assign {rd, imm, Asel, Bsel, MemRW, WBSel, PCSel, ALUSel, Memload_Extend, MemMask, CMPSel, ebreak, inst_b, load_signextern} = ctrl;

// 接着解包csr寄存器的数据
wire [DATA_WIDTH-1:0] mstatus_rdata;
wire [DATA_WIDTH-1:0] mcause_rdata;
// mepc和mtvec没定义，主要是因为要将他俩直接给pc模块，在输出那里定义了
// wire [DATA_WIDTH-1:0] mepc_rdata;
// wire [DATA_WIDTH-1:0] mtvec_rdata;
assign {mstatus_rdata, mcause_rdata, mepc_rdata, mtvec_rdata} = csr_rdata;

// assign rdataddr1 = rs1;
// assign rdataddr2 = rs2;

wire [DATA_WIDTH-1:0] alu_input1;
wire [DATA_WIDTH-1:0] alu_input2;
//wire [DATA_WIDTH-1:0] alu_result;

wire cmp_result;
wire [DATA_WIDTH-1:0] memrdata;

ysyx_23060196_CMP cmp(
	.num1(rdata1),
	.num2(rdata2),
	.cmp_sel(CMPSel),
	.result(cmp_result)
);

assign alu_input1 = (Asel == 2'b1) ? pc : 
	(Asel == 2'b0) ? rdata1 : 32'b0;
assign alu_input2 = (Bsel == 3'b0) ? rdata2 :
	(Bsel == 3'b1) ? imm :
	(Bsel == 3'b10) ? mstatus_rdata :
	(Bsel == 3'b11) ? mcause_rdata : 
	(Bsel == 3'b100) ? mepc_rdata : mtvec_rdata;
// assign alu_input2 = Bsel ? imm : rdata2;


ysyx_23060196_Alu alu(	
	.num1(alu_input1),
	.num2(alu_input2),
	.alu_sel(ALUSel),
	.result(alu_result)
);

ysyx_23060196_MEM mem(
	.clk(clk),
	.rst(rst),
	.MemRW(MemRW),
	.Memload_Extend(Memload_Extend),
	.mask(MemMask),
	.addr(alu_result),
	.data(rdata2),
	.rdata(memrdata),
	.current_state(current_state),
	.load_signextern(load_signextern)
);

// assign wb = (WBSel == 0) ? alu_result : 
// 	(WBSel == 1) ? pc + 32'b100 : memrdata;

ysyx_23060196_WB wb_module(
	.clk(clk),
	.rst(rst),
	.WBSel(WBSel),
	.alu_result(alu_result),
	.pc(pc),
	.memrdata(memrdata),
	.wb_data(wb),
	.rd_input(rd),
	.rd_output(rd_output),
	.exu_to_wb_valid(exu_to_wb_valid),
	.wb_to_exu_ready(wb_to_exu_ready)
);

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

