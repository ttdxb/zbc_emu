import "DPI-C" function int get_inst(input int pc);
module top #(DATA_WIDTH = 32, REG_ADDR_WIDTH=5, INSTTYPE_WIDTH = 3) (
	input clk,
	input rst,
	//input [DATA_WIDTH-1:0] inst,
	output [DATA_WIDTH-1:0] pc,
	output [DATA_WIDTH-1:0] rf [2**REG_ADDR_WIDTH-1:0],
	output [DATA_WIDTH-1:0] mstatus,
	output [DATA_WIDTH-1:0] mcause,
	output [DATA_WIDTH-1:0] mepc,
	output [DATA_WIDTH-1:0] mtvec
);

wire [REG_ADDR_WIDTH-1:0] rd;
wire [REG_ADDR_WIDTH-1:0] rs1;
wire [REG_ADDR_WIDTH-1:0] rs2;
wire [DATA_WIDTH-1:0] imm;

wire [DATA_WIDTH-1:0] rdata1;
wire [DATA_WIDTH-1:0] rdata2;
wire [REG_ADDR_WIDTH-1:0] wdataddr;
wire [DATA_WIDTH-1:0] wdata;

wire regwen;

wire [1:0] Asel;
wire [2:0] Bsel;
wire [1:0] MemRW;
wire [1:0] WBSel;
wire [1:0] PCSel;
wire [4:0] ALUSel;
wire [DATA_WIDTH-1:0] mem_mask;
wire [1:0] Memload_Extend;
wire [2:0] CMPSel;

wire [DATA_WIDTH-1:0] wb;
wire [1:0] pc_jmp;
wire [DATA_WIDTH-1:0] alu_result;

wire ebreak;
wire inst_b;

wire [1:0] load_signextern;

wire mstatus_wen;
wire mcause_wen;
wire mepc_wen;
wire mtvec_wen;
wire [1:0] mstatus_data_sel;
wire [1:0] mcause_data_sel;
wire [1:0] mepc_data_sel;
wire [1:0] mtvec_data_sel;
wire [DATA_WIDTH-1:0] mstatus_rdata;
wire [DATA_WIDTH-1:0] mcause_rdata;
wire [DATA_WIDTH-1:0] mepc_rdata;
wire [DATA_WIDTH-1:0] mtvec_rdata;


reg [DATA_WIDTH-1:0] inst_reg;
wire [DATA_WIDTH-1:0] inst = inst_reg;

always@(pc) begin
	inst_reg = get_inst(pc); 
end


ysyx_23060196_IDU idu(
	.inst(inst),
	.rd(rd),
	.rs1(rs1),
	.rs2(rs2),
	.imm(imm),
	.Asel(Asel),
	.Bsel(Bsel),
	.MemRW(MemRW),
	.WBSel(WBSel),
	.PCSel(PCSel),
	.ALUSel(ALUSel),
	.MemMask(mem_mask),
	.CMPSel(CMPSel),
	.regwen(regwen),
	.Memload_Extend(Memload_Extend),
	.ebreak(ebreak),
	.inst_b(inst_b),
	.load_signextern(load_signextern),
	.mstatus_wen(mstatus_wen),
	.mcause_wen(mcause_wen),
	.mepc_wen(mepc_wen),
	.mtvec_wen(mtvec_wen),
	.mstatus_data_sel(mstatus_data_sel),
	.mcause_data_sel(mcause_data_sel),
	.mepc_data_sel(mepc_data_sel),
	.mtvec_data_sel(mtvec_data_sel)
);

ysyx_23060196_EXU exu(
//	.clk(clk),
//	.rst(rst),
	.imm(imm),
	.pc(pc),
	.rdata1(rdata1),
	.rdata2(rdata2),
	.CMPSel(CMPSel),
	.Asel(Asel),
	.Bsel(Bsel),
	.ALUSel(ALUSel),
	.MemRW(MemRW),
	.Memload_Extend(Memload_Extend),
	.MemMask(mem_mask),
	.WBSel(WBSel),
	.PCSel(PCSel),
	.ebreak(ebreak),
	.inst_b(inst_b),
	.wb(wb),
	.pc_jmp(pc_jmp),
	.alu_result(alu_result),
	.load_signextern(load_signextern),
	.mstatus_rdata(mstatus_rdata),
    .mcause_rdata(mcause_rdata),
    .mepc_rdata(mepc_rdata),
    .mtvec_rdata(mtvec_rdata)
);

ysyx_23060196_RegisterFile register(
	.clk(clk),
	.wdata(wb),
	.waddr(rd),
	.raddr1(rs1),
	.raddr2(rs2),
	.wen(regwen),
	.rdata1(rdata1),
	.rdata2(rdata2),
	.rf(rf)
);

ysyx_23060196_PC mpc(
	.clk(clk),
	.rst(rst),
	.pc_jmp(pc_jmp),
	.new_pc(pc),
	.alu_result(alu_result),
	.mepc(mepc_rdata),
	.mtvec(mtvec)
);

ysyx_23060196_CSR modcsr(
	.clk(clk),
	.rst(rst),
	.regdata1(rdata1),
	.pc(pc),
	.mstatus_wen(mstatus_wen),
    .mcause_wen(mcause_wen),
    .mepc_wen(mepc_wen),
    .mtvec_wen(mtvec_wen),
	.mstatus_data_sel(mstatus_data_sel),
	.mcause_data_sel(mcause_data_sel),
	.mepc_data_sel(mepc_data_sel),
	.mtvec_data_sel(mtvec_data_sel),
    .mstatus_rdata(mstatus_rdata),
    .mcause_rdata(mcause_rdata),
    .mepc_rdata(mepc_rdata),
    .mtvec_rdata(mtvec_rdata),
    .mstatus(mstatus),
    .mcause(mcause),
    .mepc(mepc),
    .mtvec(mtvec)
);


endmodule
