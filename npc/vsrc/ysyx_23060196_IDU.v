module ysyx_23060196_IDU #(REG_ADDR_WIDTH = 5, INSTTYPE_WIDTH = 3, DATA_WIDTH = 32) (
	input [32-1:0] inst,
	output [REG_ADDR_WIDTH-1:0] rd,
	output [REG_ADDR_WIDTH-1:0] rs1,
	output [REG_ADDR_WIDTH-1:0] rs2,
	output [DATA_WIDTH-1:0] imm,
	output Asel,
	output Bsel,
	output [1:0] MemRW,
	output [1:0] WBSel,
	output PCSel,
	output [4:0] ALUSel,
	output [1:0] Memload_Extend,
	output [DATA_WIDTH-1:0] MemMask,
	output [2:0] CMPSel,
	output ebreak,
	output inst_b,
	output regwen,
	output [1:0] load_signextern
	//output wreg_zero
);

wire [6:0] opcode = inst[6:0];
wire [2:0] funct3 = inst[14:12];
wire [REG_ADDR_WIDTH-1:0] raw_rd = inst[11:7];	// rd可能会改变，所以这里的是raw_rd
assign rs1 = inst[19:15];
assign rs2 = inst[24:20];

wire [6:0] func7  = inst[31:25];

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

wire inst_type_r = inst[6:0] == 7'b0110011;								 // R-type
wire inst_type_i = inst[6:0] == 7'b0010011 || inst[6:0] == 7'b0000011 || inst[6:0] == 7'b1100111;	 // I-type
wire inst_type_s = inst[6:0] == 7'b0100011;								 // S-type
wire inst_type_b = inst[6:0] == 7'b1100011;								 // B-type
wire inst_type_u = inst[6:0] == 7'b0110111 || inst[6:0] == 7'b0010111;	 // U-type
wire inst_type_j = inst[6:0] == 7'b1101111;								 // J-type

assign inst_b = inst_type_b;

wire load     = opcode_6_5_00 & opcode_4_2_000 & opcode_1_0_11; 
wire store    = opcode_6_5_01 & opcode_4_2_000 & opcode_1_0_11; 
wire madd     = opcode_6_5_10 & opcode_4_2_000 & opcode_1_0_11; 
wire branch   = opcode_6_5_11 & opcode_4_2_000 & opcode_1_0_11; 
wire load_fp  = opcode_6_5_00 & opcode_4_2_001 & opcode_1_0_11; 
wire store_fp = opcode_6_5_01 & opcode_4_2_001 & opcode_1_0_11; 
wire msub     = opcode_6_5_10 & opcode_4_2_001 & opcode_1_0_11; 
wire jalr     = opcode_6_5_11 & opcode_4_2_001 & opcode_1_0_11; 
wire custom0  = opcode_6_5_00 & opcode_4_2_010 & opcode_1_0_11; 
wire custom1  = opcode_6_5_01 & opcode_4_2_010 & opcode_1_0_11; 
wire nmsub    = opcode_6_5_10 & opcode_4_2_010 & opcode_1_0_11; 
wire resved0  = opcode_6_5_11 & opcode_4_2_010 & opcode_1_0_11; 
wire miscmem  = opcode_6_5_00 & opcode_4_2_011 & opcode_1_0_11; 

wire nmadd    = opcode_6_5_10 & opcode_4_2_011 & opcode_1_0_11; 
wire jal      = opcode_6_5_11 & opcode_4_2_011 & opcode_1_0_11; 
wire op_imm   = opcode_6_5_00 & opcode_4_2_100 & opcode_1_0_11; 
wire op       = opcode_6_5_01 & opcode_4_2_100 & opcode_1_0_11; 
wire op_fp    = opcode_6_5_10 & opcode_4_2_100 & opcode_1_0_11; 
wire system   = opcode_6_5_11 & opcode_4_2_100 & opcode_1_0_11; 
wire auipc    = opcode_6_5_00 & opcode_4_2_101 & opcode_1_0_11; 
wire lui      = opcode_6_5_01 & opcode_4_2_101 & opcode_1_0_11; 
wire resved1  = opcode_6_5_10 & opcode_4_2_101 & opcode_1_0_11; 
wire resved2  = opcode_6_5_11 & opcode_4_2_101 & opcode_1_0_11; 
wire op_imm_32= opcode_6_5_00 & opcode_4_2_110 & opcode_1_0_11; 
wire op_32    = opcode_6_5_01 & opcode_4_2_110 & opcode_1_0_11; 
wire custom2  = opcode_6_5_10 & opcode_4_2_110 & opcode_1_0_11; 
wire custom3  = opcode_6_5_11 & opcode_4_2_110 & opcode_1_0_11; 

wire addi     = op_imm & func3_000;
wire slti     = op_imm & func3_010;
wire sltiu    = op_imm & func3_011;
wire xori     = op_imm & func3_100;
wire ori      = op_imm & func3_110;
wire andi     = op_imm & func3_111;

wire slli     = op_imm & func3_001 & (inst[31:26] == 6'b000000);
wire srli     = op_imm & func3_101 & (inst[31:26] == 6'b000000);
wire srai     = op_imm & func3_101 & (inst[31:26] == 6'b010000);
wire sxxi_shamt_legl = (inst[25] == 1'b0); //shamt[5] must be zero for RV32I
wire sxxi_shamt_ilgl =  (slli | srli | srai) & (~sxxi_shamt_legl);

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

// 立即数的符号拓展在此处完成
assign imm = (slli | srli | srai) ? {27'b0, inst[24:20]} : 
	inst_type_r ? 32'b0 : 
    inst_type_i ? {{20{inst[31]}}, inst[31:20]} : 
    inst_type_s ? {{20{inst[31]}}, inst[31:25], inst[11:7]} : 
    inst_type_b ? {{19{inst[31]}}, inst[31], inst[7], inst[30:25], inst[11:8], 1'b0} : 
    inst_type_u ? {inst[31:12], 12'b0} : 
    inst_type_j ? {{11{inst[31]}}, inst[31], inst[19:12], inst[20], inst[30:21], 1'b0} : 32'b0;

// regwen信号生成，只有s和b时0，其他全为1
assign regwen = inst_type_r | inst_type_i | inst_type_u | inst_type_j;

// Bsel信号生成，ujisb为1，r为0
assign Bsel = inst_type_b | inst_type_i | inst_type_u | inst_type_j | inst_type_s;

// Asel信号生成，ujb为1，其他为0
assign Asel = inst_type_u | inst_type_b | inst_type_j;

// MemRW信号生成，S全为1，opcode=0000011全为0，其余全为2
assign MemRW = inst_type_s ? 2'b01 : (opcode == 7'b0000011 ? 2'b0 : 2'b10);

// WBSel信号生成，RUB为0，J为1，S为2，I型中jalr是1，几个读存储器的是2，剩下的都是0
assign WBSel = inst_type_r | inst_type_u | inst_type_b ? 0 : 
	inst_type_j | jalr ? 1 :
	inst_type_s | load ? 2 :0;

// PCSel信号生成，J为0，I型中除jalr都为0，B型都为0，其余为1
// 不要相信上面那条注释，PCSel为无条件跳转指令，只有jal和jalr
// assign PCSel = inst_type_r | inst_type_u | inst_type_s | (inst_type_i & ~jalr);
assign PCSel = jalr | jal;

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

assign ebreak = system;

endmodule
