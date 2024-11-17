module ysyx_23060196_IDU #(REG_ADDR_WIDTH = 5, INSTTYPE_WIDTH = 3, DATA_WIDTH = 32, ADDR_WIDTH = 32) (
	input clk,
	input rst,
	input [32-1:0] inst,

	// 这里引入了pc和rdata1，待会会将这两个打包传入csr
	input [DATA_WIDTH-1:0] pc,
	input [DATA_WIDTH-1:0] rdata1,
	output reg [DATA_WIDTH * 2 - 1:0] csr_need_data,

	// 要将rd也打包进下面的控制信号
	// 因为rd也需要ready-vaild握手才能被传入
	// output [REG_ADDR_WIDTH-1:0] rd,
	output [REG_ADDR_WIDTH-1:0] rs1,
	output [REG_ADDR_WIDTH-1:0] rs2,

	// 下面的数据会被打包成一个总线信号传递给EXU
	output reg [88+REG_ADDR_WIDTH:0] exu_ctrl,
	// output [DATA_WIDTH-1:0] imm,
	// output [1:0] Asel,
	// output [2:0] Bsel,
	// output [1:0] MemRW,
	// output [1:0] WBSel,
	// output [1:0] PCSel,
	// output [4:0] ALUSel,
	// output [1:0] Memload_Extend,
	// output [DATA_WIDTH-1:0] MemMask,
	// output [2:0] CMPSel,
	// output ebreak,
	// output inst_b,
	// output [1:0] load_signextern,

	// 下面的数据会被打包成一个总线信号传递给CSR
	//output reg [11:0] csr_ctrl,
	output mstatus_wen,
	output mcause_wen,
	output mepc_wen,
	output mtvec_wen,
	output [1:0] mstatus_data_sel,
	output [1:0] mcause_data_sel,
	output [1:0] mepc_data_sel,
	output [1:0] mtvec_data_sel,

	output regwen,

	input reg ifu_to_idu_valid,
	output reg idu_to_ifu_ready,
	input reg exu_to_idu_ready,
	output reg idu_to_exu_valid,
	input reg csr_to_idu_ready,
	output reg idu_to_csr_vaild
	//output wreg_zero
);

localparam IDLE    = 1'b0;
localparam WAITING = 1'b1;

reg current_state, next_state;
reg [ADDR_WIDTH-1:0] inst_reg;

wire [DATA_WIDTH-1:0] imm;
wire [1:0] Asel;
wire [2:0] Bsel;
wire [1:0] MemRW;
wire [1:0] WBSel;
wire [1:0] PCSel;
wire [4:0] ALUSel;
wire [1:0] Memload_Extend;
wire [DATA_WIDTH-1:0] MemMask;
wire [2:0] CMPSel;
wire ebreak;
wire inst_b;
wire [1:0] load_signextern;
wire [REG_ADDR_WIDTH-1:0] rd;

// wire mstatus_wen;
// wire mcause_wen;
// wire mepc_wen;
// wire mtvec_wen;
// wire [1:0] mstatus_data_sel;
// wire [1:0] mcause_data_sel;
// wire [1:0] mepc_data_sel;
// wire [1:0] mtvec_data_sel;

// 更新状态寄存器
always @(posedge clk) begin
    if (rst) begin
        current_state <= IDLE;
		//exu_ctrl <= 0;
		//csr_ctrl <= 0;
    end else begin
        current_state <= next_state;
    end
end

// 计算下一个状态
always @(*) begin
    case (current_state)
        IDLE: begin
            if (ifu_to_idu_valid)
                next_state = WAITING;
            else
                next_state = IDLE;
        end
        WAITING: begin
            if(exu_to_idu_ready & csr_to_idu_ready)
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
		exu_ctrl <= 0;
        idu_to_ifu_ready <= 1'b1;
        idu_to_exu_valid <= 0;
		idu_to_csr_vaild <= 0;
    end else begin
        case (current_state)
            IDLE: begin
				idu_to_ifu_ready <= 1'b1;
                idu_to_exu_valid <= 1'b0;
				idu_to_csr_vaild <= 1'b0;
                //inst <= 0;
            end
            WAITING: begin
                idu_to_exu_valid <= 1'b1;
				idu_to_csr_vaild <= 1'b1;
				idu_to_ifu_ready <= 1'b0;
                //inst_reg <= inst;
				exu_ctrl <= {rd, imm, Asel, Bsel, MemRW, WBSel, PCSel, ALUSel, Memload_Extend, MemMask, CMPSel, ebreak, inst_b, load_signextern};
				//csr_ctrl <= {mstatus_wen, mcause_wen, mepc_wen, mtvec_wen, mstatus_data_sel, mcause_data_sel, mepc_data_sel, mtvec_data_sel};
				csr_need_data <= {pc, rdata1};
            end
            default: begin
                idu_to_exu_valid <= 1'b0;
            end
        endcase
    end
end

assign inst_reg = inst;

wire [6:0] opcode = inst_reg[6:0];
wire [2:0] funct3 = inst_reg[14:12];
wire [REG_ADDR_WIDTH-1:0] raw_rd = inst_reg[11:7];	// rd可能会改变，所以这里的是raw_rd
assign rs1 = inst_reg[19:15];
assign rs2 = inst_reg[24:20];

wire [6:0] func7  = inst_reg[31:25];

wire opcode_1_0_00  = (opcode[1:0] == 2'b00);
wire opcode_1_0_01  = (opcode[1:0] == 2'b01);
wire opcode_1_0_10  = (opcode[1:0] == 2'b10);
wire opcode_1_0_11  = (opcode[1:0] == 2'b11);
wire opcode_4_2_000 = (opcode[4:2] == 3'b000);
wire opcode_4_2_001 = (opcode[4:2] == 3'b001);
wire opcode_4_2_010 = (opcode[4:2] == 3'b010);
wire opcode_4_2_011 = (opcode[4:2] == 3'b011);
wire opcode_4_2_100 = (opcode[4:2] == 3'b100);
wire opcode_4_2_101 = (opcode[4:2] == 3'b101);
wire opcode_4_2_110 = (opcode[4:2] == 3'b110);
wire opcode_4_2_111 = (opcode[4:2] == 3'b111);
wire opcode_6_5_00  = (opcode[6:5] == 2'b00);
wire opcode_6_5_01  = (opcode[6:5] == 2'b01);
wire opcode_6_5_10  = (opcode[6:5] == 2'b10);
wire opcode_6_5_11  = (opcode[6:5] == 2'b11);

wire func3_000 = (funct3 == 3'b000);
wire func3_001 = (funct3 == 3'b001);
wire func3_010 = (funct3 == 3'b010);
wire func3_011 = (funct3 == 3'b011);
wire func3_100 = (funct3 == 3'b100);
wire func3_101 = (funct3 == 3'b101);
wire func3_110 = (funct3 == 3'b110);
wire func3_111 = (funct3 == 3'b111);

wire func7_0000000 = (func7 == 7'b0000000);
wire func7_0100000 = (func7 == 7'b0100000);
wire func7_0000001 = (func7 == 7'b0000001);
wire func7_0000101 = (func7 == 7'b0000101);
wire func7_0001001 = (func7 == 7'b0001001);
wire func7_0001101 = (func7 == 7'b0001101);
wire func7_0010101 = (func7 == 7'b0010101);
wire func7_0100001 = (func7 == 7'b0100001);
wire func7_0010001 = (func7 == 7'b0010001);
wire func7_0101101 = (func7 == 7'b0101101);
wire func7_1111111 = (func7 == 7'b1111111);
wire func7_0000100 = (func7 == 7'b0000100); 
wire func7_0001000 = (func7 == 7'b0001000); 
wire func7_0001100 = (func7 == 7'b0001100); 
wire func7_0101100 = (func7 == 7'b0101100); 
wire func7_0010000 = (func7 == 7'b0010000); 
wire func7_0010100 = (func7 == 7'b0010100); 
wire func7_1100000 = (func7 == 7'b1100000); 
wire func7_1110000 = (func7 == 7'b1110000); 
wire func7_1010000 = (func7 == 7'b1010000); 
wire func7_1101000 = (func7 == 7'b1101000); 
wire func7_1111000 = (func7 == 7'b1111000); 
wire func7_1010001 = (func7 == 7'b1010001);  
wire func7_1110001 = (func7 == 7'b1110001);  
wire func7_1100001 = (func7 == 7'b1100001);  
wire func7_1101001 = (func7 == 7'b1101001);
wire func7_1110011 = (func7 == 7'b1110011);

wire inst_type_r = inst_reg[6:0] == 7'b0110011;								 // R-type
wire inst_type_i = inst_reg[6:0] == 7'b0010011 || inst_reg[6:0] == 7'b0000011 
	|| inst_reg[6:0] == 7'b1100111 || inst_reg[6:0] == 7'b1110011;	 // I-type
wire inst_type_s = inst_reg[6:0] == 7'b0100011;								 // S-type
wire inst_type_b = inst_reg[6:0] == 7'b1100011;								 // B-type
wire inst_type_u = inst_reg[6:0] == 7'b0110111 || inst_reg[6:0] == 7'b0010111;	 // U-type
wire inst_type_j = inst_reg[6:0] == 7'b1101111;								 // J-type

assign inst_b = inst_type_b;

wire load     = opcode_6_5_00 & opcode_4_2_000 & opcode_1_0_11; 
wire store    = opcode_6_5_01 & opcode_4_2_000 & opcode_1_0_11; 
wire jalr     = opcode_6_5_11 & opcode_4_2_001 & opcode_1_0_11; 

wire jal      = opcode_6_5_11 & opcode_4_2_011 & opcode_1_0_11; 
wire op_imm   = opcode_6_5_00 & opcode_4_2_100 & opcode_1_0_11; 
wire op       = opcode_6_5_01 & opcode_4_2_100 & opcode_1_0_11; 
wire system   = opcode_6_5_11 & opcode_4_2_100 & opcode_1_0_11; 
wire auipc    = opcode_6_5_00 & opcode_4_2_101 & opcode_1_0_11; 
wire lui      = opcode_6_5_01 & opcode_4_2_101 & opcode_1_0_11; 

wire addi     = op_imm & func3_000;
wire slti     = op_imm & func3_010;
wire sltiu    = op_imm & func3_011;
wire xori     = op_imm & func3_100;
wire ori      = op_imm & func3_110;
wire andi     = op_imm & func3_111;

wire slli     = op_imm & func3_001 & (inst_reg[31:26] == 6'b000000);
wire srli     = op_imm & func3_101 & (inst_reg[31:26] == 6'b000000);
wire srai     = op_imm & func3_101 & (inst_reg[31:26] == 6'b010000);

wire add      = op & func3_000 & func7_0000000;
wire sub      = op & func3_000 & func7_0100000;
wire sll      = op & func3_001 & func7_0000000;
wire slt      = op & func3_010 & func7_0000000;
wire sltu     = op & func3_011 & func7_0000000;
wire xorr      = op & func3_100 & func7_0000000;
wire srl      = op & func3_101 & func7_0000000;
wire sra      = op & func3_101 & func7_0100000;
wire orr       = op & func3_110 & func7_0000000;
wire andd      = op & func3_111 & func7_0000000;
wire mul      = op & func3_000 & func7_0000001;
wire mulh     = op & func3_001 & func7_0000001;
wire mulhu    = op & func3_011 & func7_0000001;
wire div      = op & func3_100 & func7_0000001;
wire divu     = op & func3_101 & func7_0000001;

wire beq	= inst_type_b & func3_000;
wire bne	= inst_type_b & func3_001;
wire blt	= inst_type_b & func3_100;
wire bge	= inst_type_b & func3_101;
wire bltu	= inst_type_b & func3_110;
wire bgeu	= inst_type_b & func3_111;

wire csr 	= system;
wire csrw	= csr & (func3_001 | func3_010 | func3_011);
wire ecall	= csr & func3_000 & inst_reg[31:20] == 12'b0;
wire mret   = csr & func3_000 & inst_reg[31:20] == 12'b001100000010;

// 立即数的符号拓展在此处完成
assign imm = (slli | srli | srai) ? {27'b0, inst[24:20]} : 
	inst_type_r ? 32'b0 : 
    inst_type_i ? {{20{inst_reg[31]}}, inst_reg[31:20]} : 
    inst_type_s ? {{20{inst_reg[31]}}, inst_reg[31:25], inst_reg[11:7]} : 
    inst_type_b ? {{19{inst_reg[31]}}, inst_reg[31], inst_reg[7], inst_reg[30:25], inst_reg[11:8], 1'b0} : 
    inst_type_u ? {inst_reg[31:12], 12'b0} : 
    inst_type_j ? {{11{inst_reg[31]}}, inst_reg[31], inst_reg[19:12], inst_reg[20], inst_reg[30:21], 1'b0} : 32'b0;

// 这里用于生成具体需要读取哪个csr寄存器的数值
// 由于目前只实现了四个寄存器，按顺序是mstatus、mcause、mepc、mtvec
wire mstatus =	inst_reg[31:20] == 12'h300;
wire mcause = 	inst_reg[31:20] == 12'h342;
wire mepc =		inst_reg[31:20] == 12'h341;
wire mtvec = 	inst_reg[31:20] == 12'h305;

// 各个csr寄存器写使能信号生成
assign mstatus_wen =	csrw & mstatus;
assign mcause_wen = 	(csrw & mcause) | ecall;
assign mepc_wen = 		(csrw & mepc) | ecall;
assign mtvec_wen = 		csrw & mtvec;

// 每个csr寄存器的data_sel信号生成
// 0:t和rs1相或
// 1:单纯的rs1
// 10:11h（暂时只有ecall会产生异常，所以异常号直接固定在11h即可）
// 11:当前pc
assign mstatus_data_sel = (csrw & func3_010) ? 2'b0 : 2'b1;
assign mcause_data_sel = (csrw & func3_010) ? 2'b0 :
	(csrw & func3_001) ? 2'b1 : 2'b10;
assign mepc_data_sel = (csrw & func3_010) ? 2'b0 :
	(csrw & func3_001) ? 2'b1 : 2'b11;
assign mtvec_data_sel = (csrw & func3_010) ? 2'b0 : 2'b1;

// regwen信号生成，只有s和b时0，其他全为1
//assign regwen = inst_type_r | (inst_type_i & ~csrw) | inst_type_u | inst_type_j;
assign regwen = inst_type_r | (inst_type_i & ~(csr & ~csrw)) | inst_type_u | inst_type_j;

// Bsel信号生成，ujisb为1，r为0
// rs2:0
// imm:1
// mstatus:10
// mcause:11
// mepc:100
// mtvec:101
//assign Bsel = inst_type_b | inst_type_i | inst_type_u | inst_type_j | inst_type_s;
assign Bsel = (inst_type_b | (inst_type_i & ~csr) | inst_type_u | inst_type_j | inst_type_s) ? 3'b1 :
	mstatus ? 3'b10 : mcause ? 3'b11 : mepc ? 3'b100: mtvec ? 3'b101 : 3'b0;

// Asel信号生成，ujb为1，其他为0，需要alu第一个数恒为0的时候，asel为10
assign Asel = (inst_type_u | inst_type_b | inst_type_j) ? 2'b1 : csrw ? 2'b10 : 2'b0;

// MemRW信号生成，S全为1，opcode=0000011全为0，其余全为2
assign MemRW = inst_type_s ? 2'b01 : (opcode == 7'b0000011 ? 2'b0 : 2'b10);

// WBSel信号生成，RUB为0，J为1，S为2，I型中jalr是1，几个读存储器的是2，剩下的都是0
assign WBSel = inst_type_r | inst_type_u | inst_type_b ? 0 : 
	inst_type_j | jalr ? 1 :
	inst_type_s | load ? 2 :0;

// PCSel信号生成，J为0，I型中除jalr都为0，B型都为0，其余为1
// 不要相信上面那条注释，PCSel为无条件跳转指令，只有jal和jalr
// assign PCSel = inst_type_r | inst_type_u | inst_type_s | (inst_type_i & ~jalr);
// PCSel迎来更新，现在PCSel有四个选项了，10表示mepc，11表示mtvec
assign PCSel = (jalr | jal) ? 2'b1 : ecall ? 2'b11 : mret ? 2'b10 : 2'b0;

// ALUSel信号生成，这一块很复杂，总感觉不对
assign ALUSel = (add | addi | load | store) ? 5'b0 :
	(sub) ? 5'b1 :
	(andd | andi) ? 5'b1000 :
	(orr | ori) ? 5'b1001 :
	(xorr | xori) ? 5'b1010 :
	(sll | slli) ? 5'b1011 :
	(srl | srli) ? 5'b1100 :
	(sra | srai) ? 5'b1101 :
	(slt | slti) ? 5'b1111 :
	(sltu | sltiu) ? 5'b10000 :
	(lui) ? 5'b10101 : 5'b0;
	// 当需要读写csr寄存器时，alusel应该是0，但是这段逻辑应该不用写了，因为默认是0
	// 下面被注释的原因是u型指令的左移12位在立即数的生成阶段已经完成，不需要再用alu来做了
	// (lui) ? 5'b10011 :
	// (auipc) ? 5'b10100 : 5'b0;	

// MemMask信号生成，RUBJ全为FFFFFFFF，
// 上面的方法太蠢了，只要不是load和store，都是FFFFFFFF，load和store再另行判断
// assign MemMask = (~load | ~store | func3_010) : 32'hFFFFFFFF ?
// 	(func3_000 | func3_100) : 32'hFF ?
// 	(func3_001 | func3_101) : 32'hFFFF ? 32'hFFFFFFFF;
assign MemMask = (func3_000 | func3_100) ? 32'hFF :
	(func3_001 | func3_101) ? 32'hFFFF : 32'hFFFFFFFF;

// Memload_Extend信号生成，只有lb和lh需要单独设置
assign Memload_Extend = (load & (func3_000 | func3_100)) ? 2'b01 : (load & (func3_001 | func3_101)) ? 2'b10 : 2'b0;

// load_signextern信号生成，用以控制lb、lh进行符号拓展
// 0:lb 01:lh 10:零扩展
assign load_signextern = (load & func3_000) ? 2'b0 : (load & func3_001) ? 2'b01 : 2'b10;

// CMPSel信号生成，框图上没画，B型全是1，其他为0
assign CMPSel = beq ? 3'b000 :
	bne ? 3'b001 :
	blt ? 3'b010 :
	bge ? 3'b011 :
	bltu ? 3'b100 :
	bgeu ? 3'b101 : 3'b000;

assign rd = (inst_type_b | inst_type_s) ? 5'b0 : raw_rd;

assign ebreak = system & func3_000 & inst_reg[31:20] == 12'b1;

endmodule
