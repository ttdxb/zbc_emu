import "DPI-C" function void update_dutpc(input int pc);
module ysyx_23060196_cpu #(DATA_WIDTH = 32, REG_ADDR_WIDTH=5, INSTTYPE_WIDTH = 3, ADDR_WIDTH = 32) (
	input clock,
	input reset,
	input io_interrupt,
// master
	output [ADDR_WIDTH-1:0] io_master_awaddr,
    output                  io_master_awvalid,
    input                   io_master_awready,
    output [3:0]            io_master_awid,
    output [7:0]            io_master_awlen,
    output [2:0]            io_master_awsize,
    output [1:0]            io_master_awburst,
    
    output                  io_master_wvalid,
    input                   io_master_wready,
    output [DATA_WIDTH-1:0] io_master_wdata,
    output [DATA_WIDTH/8-1:0] io_master_wstrb,
    output                  io_master_wlast,

    output                  io_master_bready,
    input                   io_master_bvalid,
    input  [1:0]            io_master_bresp,
    input  [3:0]            io_master_bid,

    output [ADDR_WIDTH-1:0] io_master_araddr,
    output                  io_master_arvalid,
    input                   io_master_arready,
    output [3:0]            io_master_arid,
    output [7:0]            io_master_arlen,
    output [2:0]            io_master_arsize,
    output [1:0]            io_master_arburst,

    output                  io_master_rready,
    input                   io_master_rvalid,
    input  [1:0]            io_master_rresp,
    input  [DATA_WIDTH-1:0] io_master_rdata,
    input                   io_master_rlast,
    input  [3:0]            io_master_rid,

// slave
	input [ADDR_WIDTH-1:0]  io_slave_awaddr,
    input                   io_slave_awvalid,
    output                  io_slave_awready,
    input [3:0]             io_slave_awid,
    input [7:0]             io_slave_awlen,
    input [2:0]             io_slave_awsize,
    input [1:0]             io_slave_awburst,
    
    input                   io_slave_wvalid,
    output                  io_slave_wready,
    input [DATA_WIDTH-1:0]  io_slave_wdata,
    input [DATA_WIDTH/8-1:0]io_slave_wstrb,
    input                   io_slave_wlast,

    input                   io_slave_bready,
    output                  io_slave_bvalid,
    output  [1:0]           io_slave_bresp,
    output  [3:0]           io_slave_bid,

    input [ADDR_WIDTH-1:0]  io_slave_araddr,
    input                   io_slave_arvalid,
    output                  io_slave_arready,
    input [3:0]             io_slave_arid,
    input [7:0]             io_slave_arlen,
    input [2:0]             io_slave_arsize,
    input [1:0]             io_slave_arburst,

    input                   io_slave_rready,
    output                  io_slave_rvalid,
    output  [1:0]           io_slave_rresp,
    output  [DATA_WIDTH-1:0]io_slave_rdata,
    output                  io_slave_rlast,
    output  [3:0]           io_slave_rid

);

// dpi-c
always @(posedge clock) begin
  update_dutpc(pc);
end

wire [DATA_WIDTH-1:0] pc;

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
wire exu_to_lsu_valid;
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

wire [ADDR_WIDTH-1:0]   lsu_awaddr;
wire                    lsu_awvalid;
wire                    lsu_awready;
wire [3:0]              lsu_awid;
wire [7:0]              lsu_awlen;
wire [2:0]              lsu_awsize;
wire [1:0]              lsu_awburst;
wire                    lsu_wvalid;
wire                    lsu_wready;
wire [DATA_WIDTH-1:0]   lsu_wdata;
wire [DATA_WIDTH/8-1:0] lsu_wstrb;
wire                    lsu_wlast;
wire                    lsu_bready;
wire                    lsu_bvalid;
wire [1:0]              lsu_bresp;
wire [3:0]              lsu_bid;
wire [ADDR_WIDTH-1:0]   lsu_araddr;
wire                    lsu_arvalid;
wire                    lsu_arready;
wire [3:0]              lsu_arid;
wire [7:0]              lsu_arlen;
wire [2:0]              lsu_arsize;
wire [1:0]              lsu_arburst;
wire                    lsu_rready;
wire                    lsu_rvalid;
wire [1:0]              lsu_rresp;
wire [DATA_WIDTH-1:0]   lsu_rdata;
wire                    lsu_rlast;
wire [3:0]              lsu_rid;

wire [ADDR_WIDTH-1:0]   ifu_awaddr;
wire                    ifu_awvalid;
wire                    ifu_awready;
wire [3:0]              ifu_awid;
wire [7:0]              ifu_awlen;
wire [2:0]              ifu_awsize;
wire [1:0]              ifu_awburst;
wire                    ifu_wvalid;
wire                    ifu_wready;
wire [DATA_WIDTH-1:0]   ifu_wdata;
wire [DATA_WIDTH/8-1:0] ifu_wstrb;
wire                    ifu_wlast;
wire                    ifu_bready;
wire                    ifu_bvalid;
wire [1:0]              ifu_bresp;
wire [3:0]              ifu_bid;
wire [ADDR_WIDTH-1:0]   ifu_araddr;
wire                    ifu_arvalid;
wire                    ifu_arready;
wire [3:0]              ifu_arid;
wire [7:0]              ifu_arlen;
wire [2:0]              ifu_arsize;
wire [1:0]              ifu_arburst;
wire                    ifu_rready;
wire                    ifu_rvalid;
wire [1:0]              ifu_rresp;
wire [DATA_WIDTH-1:0]   ifu_rdata;
wire                    ifu_rlast;
wire [3:0]              ifu_rid;

wire [DATA_WIDTH-1:0] out_rdata;

assign io_slave_awready = 0;
assign io_slave_wready = 0;
assign io_slave_bvalid = 0;
assign io_slave_bresp = 0;
assign io_slave_bid = 0;
assign io_slave_arready = 0;
assign io_slave_rvalid = 0;
assign io_slave_rresp = 0;
assign io_slave_rdata = 0;
assign io_slave_rlast = 0;
assign io_slave_rid = 0;

ysyx_23060196_IFU ifu(
	.clk(clock),
	.rst(reset),
	.addr(pc),
	.out_rdata(inst_reg),
	.idu_to_ifu_ready(idu_to_ifu_ready),
	.ifu_to_idu_valid(ifu_to_idu_valid),
	.io_master_awaddr(ifu_awaddr),
    .io_master_awvalid(ifu_awvalid),
    .io_master_awready(ifu_awready),
    .io_master_awid(ifu_awid),
    .io_master_awlen(ifu_awlen),
    .io_master_awsize(ifu_awsize),
    .io_master_awburst(ifu_awburst),
    .io_master_wvalid(ifu_wvalid),
    .io_master_wready(ifu_wready),
    .io_master_wdata(ifu_wdata),
    .io_master_wstrb(ifu_wstrb),
    .io_master_wlast(ifu_wlast),
    .io_master_bready(ifu_bready),
    .io_master_bvalid(ifu_bvalid),
    .io_master_bresp(ifu_bresp),
    .io_master_bid(ifu_bid),
    .io_master_araddr(ifu_araddr),
    .io_master_arvalid(ifu_arvalid),
    .io_master_arready(ifu_arready),
    .io_master_arid(ifu_arid),
    .io_master_arlen(ifu_arlen),
    .io_master_arsize(ifu_arsize),
    .io_master_arburst(ifu_arburst),
    .io_master_rready(ifu_rready),
    .io_master_rvalid(ifu_rvalid),
    .io_master_rresp(ifu_rresp),
    .io_master_rdata(ifu_rdata),
    .io_master_rlast(ifu_rlast),
    .io_master_rid(ifu_rid)
);

ysyx_23060196_IDU idu(
	.clk(clock),
	.rst(reset),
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
	.clk(clock),
	.rst(reset),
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
	.exu_to_lsu_valid(exu_to_lsu_valid)
);

ysyx_23060196_RegisterFile register(
	.clk(clock),
	.wdata(wb),
	.waddr(rd_output),
	.raddr1(rs1),
	.raddr2(rs2),
	.wen(regwen),
	.rdata1(rdata1),
	.rdata2(rdata2)
);

ysyx_23060196_PC mpc(
	.clk(clock),
	.rst(reset),
	.pc_jmp(pc_jmp),
	.new_pc(pc),
	.alu_result(alu_result),
	.mepc(mepc_rdata),
	.mtvec(mtvec_rdata),
	.pc_need_update(pc_need_update)
	// .is_pcupdate_time(is_pcupdate_time)
);

ysyx_23060196_CSR modcsr(
	.clk(clock),
	.rst(reset),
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
    // .mstatus(mstatus),
    // .mcause(mcause),
    // .mepc(mepc),
    // .mtvec(mtvec),
	.csr_to_exu_vaild(csr_to_exu_vaild),
	.exu_to_csr_ready(exu_to_csr_ready),
	.idu_to_csr_vaild(idu_to_csr_vaild),
	.csr_to_idu_ready(csr_to_idu_ready)
);

ysyx_23060196_LSU lsu(
	.clk(clock),
	.rst(reset),
	.MemRW(MemRW),
	// .pc(pc),
	.Memload_Extend(Memload_Extend),
	.load_signextern(load_signextern),
	.mask(mem_mask),
	.addr(alu_result),
	.data(rdata2),
	.out_rdata(out_rdata),
	.wb_to_lsu_ready(wb_to_lsu_ready),
    .lsu_to_wb_valid(lsu_to_wb_vaild),
	.lsu_to_exu_ready(lsu_to_exu_ready),
	.exu_to_lsu_valid(exu_to_lsu_valid),
    .io_master_awaddr(lsu_awaddr),
    .io_master_awvalid(lsu_awvalid),
    .io_master_awready(lsu_awready),
    .io_master_awid(lsu_awid),
    .io_master_awlen(lsu_awlen),
    .io_master_awsize(lsu_awsize),
    .io_master_awburst(lsu_awburst),
    .io_master_wvalid(lsu_wvalid),
    .io_master_wready(lsu_wready),
    .io_master_wdata(lsu_wdata),
    .io_master_wstrb(lsu_wstrb),
    .io_master_wlast(lsu_wlast),
    .io_master_bready(lsu_bready),
    .io_master_bvalid(lsu_bvalid),
    .io_master_bresp(lsu_bresp),
    .io_master_bid(lsu_bid),
    .io_master_araddr(lsu_araddr),
    .io_master_arvalid(lsu_arvalid),
    .io_master_arready(lsu_arready),
    .io_master_arid(lsu_arid),
    .io_master_arlen(lsu_arlen),
    .io_master_arsize(lsu_arsize),
    .io_master_arburst(lsu_arburst),
    .io_master_rready(lsu_rready),
    .io_master_rvalid(lsu_rvalid),
    .io_master_rresp(lsu_rresp),
    .io_master_rdata(lsu_rdata),
    .io_master_rlast(lsu_rlast),
    .io_master_rid(lsu_rid)
);

ysyx_23060196_WB wb_module(
	.clk(clock),
	.rst(reset),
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
	.clk(clock),
    .rst(reset),
    .m0_awaddr(ifu_awaddr),
    .m0_awvalid(ifu_awvalid),
    .m0_awready(ifu_awready),
    .m0_awid(ifu_awid),
    .m0_awlen(ifu_awlen),
    .m0_awsize(ifu_awsize),
    .m0_awburst(ifu_awburst),
    .m0_wvalid(ifu_wvalid),
    .m0_wready(ifu_wready),
    .m0_wdata(ifu_wdata),
    .m0_wstrb(ifu_wstrb),
    .m0_wlast(ifu_wlast),
    .m0_bvalid(ifu_bvalid),
    .m0_bready(ifu_bready),
    .m0_bresp(ifu_bresp),
    .m0_bid(ifu_bid),
    .m0_araddr(ifu_araddr),
    .m0_arvalid(ifu_arvalid),
    .m0_arready(ifu_arready),
    .m0_arid(ifu_arid),
    .m0_arlen(ifu_arlen),
    .m0_arsize(ifu_arsize),
    .m0_arburst(ifu_arburst),
    .m0_rvalid(ifu_rvalid),
    .m0_rready(ifu_rready),
    .m0_rdata(ifu_rdata),
    .m0_rresp(ifu_rresp),
    .m0_rid(ifu_rid),
    .m0_rlast(ifu_rlast),
    .m1_awaddr(lsu_awaddr),
    .m1_awvalid(lsu_awvalid),
    .m1_awready(lsu_awready),
    .m1_awid(lsu_awid),
    .m1_awlen(lsu_awlen),
    .m1_awsize(lsu_awsize),
    .m1_awburst(lsu_awburst),
    .m1_wvalid(lsu_wvalid),
    .m1_wready(lsu_wready),
    .m1_wdata(lsu_wdata),
    .m1_wstrb(lsu_wstrb),
    .m1_wlast(lsu_wlast),
    .m1_bvalid(lsu_bvalid),
    .m1_bready(lsu_bready),
    .m1_bresp(lsu_bresp),
    .m1_bid(lsu_bid),
    .m1_araddr(lsu_araddr),
    .m1_arvalid(lsu_arvalid),
    .m1_arready(lsu_arready),
    .m1_arid(lsu_arid),
    .m1_arlen(lsu_arlen),
    .m1_arsize(lsu_arsize),
    .m1_arburst(lsu_arburst),
    .m1_rvalid(lsu_rvalid),
    .m1_rready(lsu_rready),
    .m1_rdata(lsu_rdata),
    .m1_rresp(lsu_rresp),
    .m1_rid(lsu_rid),
    .m1_rlast(lsu_rlast),
    .s_awaddr(io_master_awaddr),
    .s_awvalid(io_master_awvalid),
    .s_awready(io_master_awready),
    .s_awid(io_master_awid),
    .s_awlen(io_master_awlen),
    .s_awsize(io_master_awsize),
    .s_awburst(io_master_awburst),
    .s_wvalid(io_master_wvalid),
    .s_wready(io_master_wready),
    .s_wdata(io_master_wdata),
    .s_wstrb(io_master_wstrb),
    .s_wlast(io_master_wlast),
    .s_bvalid(io_master_bvalid),
    .s_bready(io_master_bready),
    .s_bresp(io_master_bresp),
    .s_bid(io_master_bid),
    .s_araddr(io_master_araddr),
    .s_arvalid(io_master_arvalid),
    .s_arready(io_master_arready),
    .s_arid(io_master_arid),
    .s_arlen(io_master_arlen),
    .s_arsize(io_master_arsize),
    .s_arburst(io_master_arburst),
    .s_rvalid(io_master_rvalid),
    .s_rready(io_master_rready),
    .s_rdata(io_master_rdata),
    .s_rresp(io_master_rresp),
    .s_rid(io_master_rid),
    .s_rlast(io_master_rlast)
);

endmodule
