import "DPI-C" function int get_inst(input int pc);
module top #(DATA_WIDTH = 32, REG_ADDR_WIDTH=5, INSTTYPE_WIDTH = 3, ADDR_WIDTH = 32) (
	input clk,
	input rst,
	//input [DATA_WIDTH-1:0] inst,
	output [DATA_WIDTH-1:0] pc,
	output [DATA_WIDTH-1:0] rf [2**REG_ADDR_WIDTH-1:0],
	output [DATA_WIDTH-1:0] mstatus,
	output [DATA_WIDTH-1:0] mcause,
	output [DATA_WIDTH-1:0] mepc,
	output [DATA_WIDTH-1:0] mtvec,
	output is_pcupdate_time
	// output pc_to_exu_ready,
	// output pc_current_state
);

wire [REG_ADDR_WIDTH-1:0] rd;
wire [REG_ADDR_WIDTH-1:0] rd_output;
// 注意，上面出现了两个rd，第一个rd是idu译码时产生的
// 第二个rd是wb模块产生的，用于写回寄存器堆
wire [REG_ADDR_WIDTH-1:0] rs1;
wire [REG_ADDR_WIDTH-1:0] rs2;


wire [DATA_WIDTH-1:0] rdata1;
wire [DATA_WIDTH-1:0] rdata2;
wire [REG_ADDR_WIDTH-1:0] wdataddr;
wire [DATA_WIDTH-1:0] wdata;

wire regwen;

wire [48:0] idu_to_exu_ctrl;
//wire [DATA_WIDTH-1:0] imm;
// wire [1:0] Asel;
// wire [2:0] Bsel;
wire [1:0] MemRW;
wire [1:0] WBSel;
// wire [1:0] PCSel;
// wire [4:0] ALUSel;
wire [DATA_WIDTH-1:0] mem_mask;
wire [1:0] Memload_Extend;
// wire [2:0] CMPSel;
// wire ebreak;
// wire inst_b;
wire [1:0] load_signextern;

wire [DATA_WIDTH-1:0] wb;
wire [1:0] pc_jmp;
wire [DATA_WIDTH-1:0] alu_result;

wire [DATA_WIDTH-1:0] memrdata;
wire exu_current_state;

wire mstatus_wen;
wire mcause_wen;
wire mepc_wen;
wire mtvec_wen;
wire [1:0] mstatus_data_sel;
wire [1:0] mcause_data_sel;
wire [1:0] mepc_data_sel;
wire [1:0] mtvec_data_sel;
wire [DATA_WIDTH * 4 - 1:0] csr_rdata;
// wire [DATA_WIDTH-1:0] mstatus_rdata;
// wire [DATA_WIDTH-1:0] mcause_rdata;
wire [DATA_WIDTH-1:0] mepc_rdata;
wire [DATA_WIDTH-1:0] mtvec_rdata;
wire [DATA_WIDTH * 2 - 1:0] csr_need_data;

wire pc_need_update;


reg [DATA_WIDTH-1:0] inst_reg;
reg [DATA_WIDTH-1:0] sram_get_inst_reg;
wire [DATA_WIDTH-1:0] inst = inst_reg;
wire [DATA_WIDTH-1:0] ifu_out_pc;
wire idu_to_ifu_ready;
wire ifu_to_idu_valid;
wire [DATA_WIDTH-1:0] ifu_out_pc;
wire exu_to_idu_ready;
wire idu_to_exu_valid;
// wire exu_to_pc_valid;
wire csr_to_exu_vaild;
wire exu_to_csr_ready;
wire idu_to_csr_vaild;
wire csr_to_idu_ready;
// wire wb_to_exu_ready;
// wire exu_to_wb_valid;
wire wb_to_lsu_ready;
wire lsu_to_wb_vaild;
wire lsu_to_exu_ready;
wire exu_to_lsu_vaild;
// wire pc_to_exu_ready; 这个信号被top输出到c的激励文件中了，用以维持difftest正常运行

// wire lsu_araddr;
// wire lsu_arvalid;
// wire lsu_arready;
// wire lsu_rdata;
// wire lsu_rresp;
// wire lsu_rvalid;
// wire lsu_rready;
// wire lsu_awaddr;
// wire lsu_awvalid;
// wire lsu_awready;
// wire lsu_wdata;
// wire lsu_wstrb;
// wire lsu_wvalid;
// wire lsu_wready;
// wire lsu_bresp;
// wire lsu_bvalid;
// wire lsu_bready;

wire [ADDR_WIDTH-1:0] lsu_araddr;
wire lsu_arvalid;
wire lsu_arready;
wire [DATA_WIDTH-1:0] lsu_rdata;
wire [1:0] lsu_rresp;
wire lsu_rvalid;
wire lsu_rready;
wire [ADDR_WIDTH-1:0] lsu_awaddr;
wire lsu_awvalid;
wire lsu_awready;
wire [DATA_WIDTH-1:0] lsu_wdata;
wire [DATA_WIDTH/8-1:0] lsu_wstrb;
wire lsu_wvalid;
wire lsu_wready;
wire [1:0] lsu_bresp;
wire lsu_bvalid;
wire lsu_bready;

wire [ADDR_WIDTH-1:0] ifu_araddr;
wire ifu_arvalid;
wire ifu_arready;
wire [DATA_WIDTH-1:0] ifu_rdata;
wire [1:0] ifu_rresp;
wire ifu_rvalid;
wire ifu_rready;
wire [ADDR_WIDTH-1:0] ifu_awaddr;
wire ifu_awvalid;
wire ifu_awready;
wire [DATA_WIDTH-1:0] ifu_wdata;
wire [DATA_WIDTH/8-1:0] ifu_wstrb;
wire ifu_wvalid;
wire ifu_wready;
wire [1:0] ifu_bresp;
wire ifu_bvalid;
wire ifu_bready;

wire [ADDR_WIDTH-1:0] sram_araddr;
wire sram_arvalid;
wire sram_arready;
wire [DATA_WIDTH-1:0] sram_rdata;
wire [1:0] sram_rresp;
wire sram_rvalid;
wire sram_rready;
wire [ADDR_WIDTH-1:0] sram_awaddr;
wire sram_awvalid;
wire sram_awready;
wire [DATA_WIDTH-1:0] sram_wdata;
wire [DATA_WIDTH/8-1:0] sram_wstrb;
wire sram_wvalid;
wire sram_wready;
wire [1:0] sram_bresp;
wire sram_bvalid;
wire sram_bready;

wire [ADDR_WIDTH-1:0] uart_araddr;
wire uart_arvalid;
wire uart_arready;
wire [DATA_WIDTH-1:0] uart_rdata;
wire [1:0] uart_rresp;
wire uart_rvalid;
wire uart_rready;
wire [ADDR_WIDTH-1:0] uart_awaddr;
wire uart_awvalid;
wire uart_awready;
wire [DATA_WIDTH-1:0] uart_wdata;
wire [DATA_WIDTH/8-1:0] uart_wstrb;
wire uart_wvalid;
wire uart_wready;
wire [1:0] uart_bresp;
wire uart_bvalid;
wire uart_bready;

wire [ADDR_WIDTH-1:0] arb_to_xbar_araddr;
wire arb_to_xbar_arvalid;
wire arb_to_xbar_arready;
wire [DATA_WIDTH-1:0] arb_to_xbar_rdata;
wire [1:0] arb_to_xbar_rresp;
wire arb_to_xbar_rvalid;
wire arb_to_xbar_rready;
wire [ADDR_WIDTH-1:0] arb_to_xbar_awaddr;
wire arb_to_xbar_awvalid;
wire arb_to_xbar_awready;
wire [DATA_WIDTH-1:0] arb_to_xbar_wdata;
wire [DATA_WIDTH/8-1:0] arb_to_xbar_wstrb;
wire arb_to_xbar_wvalid;
wire arb_to_xbar_wready;
wire [1:0] arb_to_xbar_bresp;
wire arb_to_xbar_bvalid;
wire arb_to_xbar_bready;

wire [DATA_WIDTH-1:0] out_rdata;

ysyx_23060196_IFU ifu(
	.clk(clk),
	.rst(rst),
	.addr(pc),
	.out_rdata(inst_reg),
	.idu_to_ifu_ready(idu_to_ifu_ready),
	.ifu_to_idu_valid(ifu_to_idu_valid),
	.araddr(ifu_araddr),
	.arvalid(ifu_arvalid),
	.arready(ifu_arready),
	.rdata(ifu_rdata),
	.rresp(ifu_rresp),
	.rvalid(ifu_rvalid),
	.rready(ifu_rready),
	.awaddr(ifu_awaddr),
	.awvalid(ifu_awvalid),
	.awready(ifu_awready),
	.wdata(ifu_wdata),
	.wstrb(ifu_wstrb),
	.wvalid(ifu_wvalid),
	.wready(ifu_wready),
	.bresp(ifu_bresp),
	.bvalid(ifu_bvalid),
	.bready(ifu_bready)
);

ysyx_23060196_IDU idu(
	.clk(clk),
	.rst(rst),
	.inst(inst),
	.rd(rd),
	.rs1(rs1),
	.rs2(rs2),
	.regwen(regwen),
	.exu_ctrl(idu_to_exu_ctrl),
	// .imm(imm),
	// .Asel(Asel),
	// .Bsel(Bsel),
	.MemRW(MemRW),
	.WBSel(WBSel),
	// .PCSel(PCSel),
	// .ALUSel(ALUSel),
	.MemMask(mem_mask),
	// .CMPSel(CMPSel),
	.Memload_Extend(Memload_Extend),
	// .ebreak(ebreak),
	// .inst_b(inst_b),
	.load_signextern(load_signextern),
	.rdata1(rdata1),
	.pc(pc),
	.mstatus_wen(mstatus_wen),
	.mcause_wen(mcause_wen),
	.mepc_wen(mepc_wen),
	.mtvec_wen(mtvec_wen),
	.mstatus_data_sel(mstatus_data_sel),
	.mcause_data_sel(mcause_data_sel),
	.mepc_data_sel(mepc_data_sel),
	.mtvec_data_sel(mtvec_data_sel),
	.csr_need_data(csr_need_data),
	.ifu_to_idu_valid(ifu_to_idu_valid),
	.idu_to_ifu_ready(idu_to_ifu_ready),
	.idu_to_csr_vaild(idu_to_csr_vaild),
	.csr_to_idu_ready(csr_to_idu_ready)
);

ysyx_23060196_EXU exu(
	.clk(clk),
	.rst(rst),
	.pc(pc),
	.rdata1(rdata1),
	.rdata2(rdata2),
	// .imm(imm),
	// .CMPSel(CMPSel),
	// .Asel(Asel),
	// .Bsel(Bsel),
	// .ALUSel(ALUSel),
	// .MemRW(MemRW),
	// .Memload_Extend(Memload_Extend),
	// .MemMask(mem_mask),
	// .WBSel(WBSel),
	// .PCSel(PCSel),
	// .ebreak(ebreak),
	// .inst_b(inst_b),
	//.load_signextern(load_signextern),
	.ctrl(idu_to_exu_ctrl),
	// .wb(wb),
	.pc_jmp(pc_jmp),
	.alu_result(alu_result),
	.csr_rdata(csr_rdata),
	// .current_state(exu_current_state),
	// .mstatus_rdata(mstatus_rdata),
    // .mcause_rdata(mcause_rdata),
    // .mepc_rdata(mepc_rdata),
    // .mtvec_rdata(mtvec_rdata),
	// .rd_output(rd),
	.mepc_rdata(mepc_rdata),
	.mtvec_rdata(mtvec_rdata),
	// .exu_to_pc_valid(exu_to_pc_valid),
	// .pc_to_exu_ready(pc_to_exu_ready),
	.csr_to_exu_vaild(csr_to_exu_vaild),
	.exu_to_csr_ready(exu_to_csr_ready),
	.lsu_to_exu_ready(lsu_to_exu_ready),
	.exu_to_lsu_vaild(exu_to_lsu_vaild)
);

ysyx_23060196_RegisterFile register(
	.clk(clk),
	.wdata(wb),
	.waddr(rd_output),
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
	.mtvec(mtvec_rdata),
	.pc_need_update(pc_need_update),
	.is_pcupdate_time(is_pcupdate_time)
);

ysyx_23060196_CSR modcsr(
	.clk(clk),
	.rst(rst),
	.csr_need_data(csr_need_data),
	// .regdata1(rdata1),
	// .pc(pc),
	.mstatus_wen(mstatus_wen),
    .mcause_wen(mcause_wen),
    .mepc_wen(mepc_wen),
    .mtvec_wen(mtvec_wen),
	.mstatus_data_sel(mstatus_data_sel),
	.mcause_data_sel(mcause_data_sel),
	.mepc_data_sel(mepc_data_sel),
	.mtvec_data_sel(mtvec_data_sel),
	.csr_rdata(csr_rdata),
    // .mstatus_rdata(mstatus_rdata),
    // .mcause_rdata(mcause_rdata),
    // .mepc_rdata(mepc_rdata),
    // .mtvec_rdata(mtvec_rdata),
    .mstatus(mstatus),
    .mcause(mcause),
    .mepc(mepc),
    .mtvec(mtvec),
	.csr_to_exu_vaild(csr_to_exu_vaild),
	.exu_to_csr_ready(exu_to_csr_ready),
	.idu_to_csr_vaild(idu_to_csr_vaild),
	.csr_to_idu_ready(csr_to_idu_ready)
);

// ysyx_23060196_LSU lsu(
// 	.clk(clk),
// 	.rst(rst),
// 	.MemRW(MemRW),
// 	// .pc(pc),
// 	.Memload_Extend(Memload_Extend),
// 	.load_signextern(load_signextern),
// 	.mask(mem_mask),
// 	.addr(alu_result),
// 	.data(rdata2),
// 	.rdata(out_rdata),
// 	.wb_to_lsu_ready(wb_to_lsu_ready),
//     .lsu_to_wb_vaild(lsu_to_wb_vaild),
// 	.lsu_to_exu_ready(lsu_to_exu_ready),
// 	.exu_to_lsu_vaild(exu_to_lsu_valid)
// 	// .current_state(exu_current_state)
// );

ysyx_23060196_LSU lsu(
	.clk(clk),
	.rst(rst),
	.MemRW(MemRW),
	// .pc(pc),
	.Memload_Extend(Memload_Extend),
	.load_signextern(load_signextern),
	.mask(mem_mask),
	.addr(alu_result),
	.data(rdata2),
	.out_rdata(out_rdata),
	.wb_to_lsu_ready(wb_to_lsu_ready),
    .lsu_to_wb_vaild(lsu_to_wb_vaild),
	.lsu_to_exu_ready(lsu_to_exu_ready),
	.exu_to_lsu_vaild(exu_to_lsu_vaild),
	.araddr(lsu_araddr),
	.arvalid(lsu_arvalid),
	.arready(lsu_arready),
	.rdata(lsu_rdata),
	.rresp(lsu_rresp),
	.rvalid(lsu_rvalid),
	.rready(lsu_rready),
	.awaddr(lsu_awaddr),
	.awvalid(lsu_awvalid),
	.awready(lsu_awready),
	.wdata(lsu_wdata),
	.wstrb(lsu_wstrb),
	.wvalid(lsu_wvalid),
	.wready(lsu_wready),
	.bresp(lsu_bresp),
	.bvalid(lsu_bvalid),
	.bready(lsu_bready)
	// .current_state(exu_current_state)
);

ysyx_23060196_SRAM_AXI_LITE sram(
	.clk(clk),
	.rst(rst),
	.araddr(sram_araddr),
	.arvalid(sram_arvalid),
	.arready(sram_arready),
	.rdata(sram_rdata),
	.rresp(sram_rresp),
	.rvalid(sram_rvalid),
	.rready(sram_rready),
	.awaddr(sram_awaddr),
	.awvalid(sram_awvalid),
	.awready(sram_awready),
	.wdata(sram_wdata),
	.wstrb(sram_wstrb),
	.wvalid(sram_wvalid),
	.wready(sram_wready),
	.bresp(sram_bresp),
	.bvalid(sram_bvalid),
	.bready(sram_bready)
);

ysyx_23060196_UART uart(
	.clk(clk),
	.rst(rst),
	.araddr(uart_araddr),
	.arvalid(uart_arvalid),
	.arready(uart_arready),
	.rdata(uart_rdata),
	.rresp(uart_rresp),
	.rvalid(uart_rvalid),
	.rready(uart_rready),
	.awaddr(uart_awaddr),
	.awvalid(uart_awvalid),
	.awready(uart_awready),
	.wdata(uart_wdata),
	.wstrb(uart_wstrb),
	.wvalid(uart_wvalid),
	.wready(uart_wready),
	.bresp(uart_bresp),
	.bvalid(uart_bvalid),
	.bready(uart_bready)
);

ysyx_23060196_WB wb_module(
	.clk(clk),
	.rst(rst),
	.WBSel(WBSel),
	.alu_result(alu_result),
	.pc(pc),
	.pc_need_update(pc_need_update),
	.memrdata(out_rdata),
	.wb_data(wb),
	.rd_input(rd),
	.rd_output(rd_output),
	.wb_to_lsu_ready(wb_to_lsu_ready),
    .lsu_to_wb_vaild(lsu_to_wb_vaild)
);

ysyx_23060196_ARB arb(
    .clk(clk),
    .rst(rst),
    .m0_awaddr(ifu_awaddr),
    .m0_awvalid(ifu_awvalid),
    .m0_awready(ifu_awready),
    .m0_wdata(ifu_wdata),
    .m0_wvalid(ifu_wvalid),
    .m0_wready(ifu_wready),
    .m0_wstrb(ifu_wstrb),
    .m0_bresp(ifu_bresp),
    .m0_bvalid(ifu_bvalid),
    .m0_bready(ifu_bready),
    .m0_araddr(ifu_araddr),
    .m0_arvalid(ifu_arvalid),
    .m0_arready(ifu_arready),
    .m0_rdata(ifu_rdata),
    .m0_rresp(ifu_rresp),
    .m0_rvalid(ifu_rvalid),
    .m0_rready(ifu_rready),
    .m1_awaddr(lsu_awaddr),
    .m1_awvalid(lsu_awvalid),
    .m1_awready(lsu_awready),
    .m1_wdata(lsu_wdata),
    .m1_wvalid(lsu_wvalid),
    .m1_wready(lsu_wready),
    .m1_wstrb(lsu_wstrb),
    .m1_bresp(lsu_bresp),
    .m1_bvalid(lsu_bvalid),
    .m1_bready(lsu_bready),
    .m1_araddr(lsu_araddr),
    .m1_arvalid(lsu_arvalid),
    .m1_arready(lsu_arready),
    .m1_rdata(lsu_rdata),
    .m1_rresp(lsu_rresp),
    .m1_rvalid(lsu_rvalid),
    .m1_rready(lsu_rready),
    .s_awaddr(arb_to_xbar_awaddr),
    .s_awvalid(arb_to_xbar_awvalid),
    .s_awready(arb_to_xbar_awready),
    .s_wdata(arb_to_xbar_wdata),
    .s_wvalid(arb_to_xbar_wvalid),
    .s_wready(arb_to_xbar_wready),
	.s_wstrb(arb_to_xbar_wstrb),
    .s_bresp(arb_to_xbar_bresp),
    .s_bvalid(arb_to_xbar_bvalid),
    .s_bready(arb_to_xbar_bready),
    .s_araddr(arb_to_xbar_araddr),
    .s_arvalid(arb_to_xbar_arvalid),
    .s_arready(arb_to_xbar_arready),
    .s_rdata(arb_to_xbar_rdata),
    .s_rresp(arb_to_xbar_rresp),
    .s_rvalid(arb_to_xbar_rvalid),
    .s_rready(arb_to_xbar_rready)
);

ysyx_23060196_XBAR xbar(
	.clk(clk),
    .rst(rst),
    .s0_awaddr(uart_awaddr),
    .s0_awvalid(uart_awvalid),
    .s0_awready(uart_awready),
    .s0_wdata(uart_wdata),
    .s0_wvalid(uart_wvalid),
    .s0_wready(uart_wready),
    .s0_wstrb(uart_wstrb),
    .s0_bresp(uart_bresp),
    .s0_bvalid(uart_bvalid),
    .s0_bready(uart_bready),
    .s0_araddr(uart_araddr),
    .s0_arvalid(uart_arvalid),
    .s0_arready(uart_arready),
    .s0_rdata(uart_rdata),
    .s0_rresp(uart_rresp),
    .s0_rvalid(uart_rvalid),
    .s0_rready(uart_rready),
    .s1_awaddr(sram_awaddr),
    .s1_awvalid(sram_awvalid),
    .s1_awready(sram_awready),
    .s1_wdata(sram_wdata),
    .s1_wvalid(sram_wvalid),
    .s1_wready(sram_wready),
    .s1_wstrb(sram_wstrb),
    .s1_bresp(sram_bresp),
    .s1_bvalid(sram_bvalid),
    .s1_bready(sram_bready),
    .s1_araddr(sram_araddr),
    .s1_arvalid(sram_arvalid),
    .s1_arready(sram_arready),
    .s1_rdata(sram_rdata),
    .s1_rresp(sram_rresp),
    .s1_rvalid(sram_rvalid),
    .s1_rready(sram_rready),
    .arb_awaddr(arb_to_xbar_awaddr),
    .arb_awvalid(arb_to_xbar_awvalid),
    .arb_awready(arb_to_xbar_awready),
    .arb_wdata(arb_to_xbar_wdata),
    .arb_wvalid(arb_to_xbar_wvalid),
    .arb_wready(arb_to_xbar_wready),
    .arb_wstrb(arb_to_xbar_wstrb),
    .arb_bresp(arb_to_xbar_bresp),
    .arb_bvalid(arb_to_xbar_bvalid),
    .arb_bready(arb_to_xbar_bready),
    .arb_araddr(arb_to_xbar_araddr),
    .arb_arvalid(arb_to_xbar_arvalid),
    .arb_arready(arb_to_xbar_arready),
    .arb_rdata(arb_to_xbar_rdata),
    .arb_rresp(arb_to_xbar_rresp),
    .arb_rvalid(arb_to_xbar_rvalid),
    .arb_rready(arb_to_xbar_rready)
);

endmodule
