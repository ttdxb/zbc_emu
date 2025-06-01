// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_YSYX_23060196_CPU_H_
#define VERILATED_VYSYXSOCTOP_YSYX_23060196_CPU_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_ysyx_23060196_IFU;
class VysyxSoCTop_ysyx_23060196_IDU;
class VysyxSoCTop_ysyx_23060196_EXU;
class VysyxSoCTop_ysyx_23060196_RegisterFile;
class VysyxSoCTop_ysyx_23060196_CSR;
class VysyxSoCTop_ysyx_23060196_LSU;
class VysyxSoCTop_ysyx_23060196_WB;
class VysyxSoCTop_ysyx_23060196_CLINT;
class VysyxSoCTop_ysyx_23060196_ARB;
class VysyxSoCTop_ysyx_23060196_XBAR;


class VysyxSoCTop_ysyx_23060196_cpu final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_ysyx_23060196_IFU* __PVT__ifu;
    VysyxSoCTop_ysyx_23060196_IDU* __PVT__idu;
    VysyxSoCTop_ysyx_23060196_EXU* __PVT__exu;
    VysyxSoCTop_ysyx_23060196_RegisterFile* __PVT__register;
    VysyxSoCTop_ysyx_23060196_CSR* __PVT__modcsr;
    VysyxSoCTop_ysyx_23060196_LSU* __PVT__lsu;
    VysyxSoCTop_ysyx_23060196_WB* __PVT__wb_module;
    VysyxSoCTop_ysyx_23060196_CLINT* __PVT__clint;
    VysyxSoCTop_ysyx_23060196_ARB* __PVT__arb;
    VysyxSoCTop_ysyx_23060196_XBAR* __PVT__xbar;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clock,0,0);
        VL_IN8(__PVT__reset,0,0);
        VL_IN8(__PVT__io_interrupt,0,0);
        VL_OUT8(__PVT__io_master_awvalid,0,0);
        VL_IN8(__PVT__io_master_awready,0,0);
        VL_OUT8(__PVT__io_master_awid,3,0);
        VL_OUT8(__PVT__io_master_awlen,7,0);
        VL_OUT8(__PVT__io_master_awsize,2,0);
        VL_OUT8(__PVT__io_master_awburst,1,0);
        VL_OUT8(__PVT__io_master_wvalid,0,0);
        VL_IN8(__PVT__io_master_wready,0,0);
        VL_OUT8(__PVT__io_master_wstrb,3,0);
        VL_OUT8(__PVT__io_master_wlast,0,0);
        VL_OUT8(__PVT__io_master_bready,0,0);
        VL_IN8(__PVT__io_master_bvalid,0,0);
        VL_IN8(__PVT__io_master_bresp,1,0);
        VL_IN8(__PVT__io_master_bid,3,0);
        VL_OUT8(__PVT__io_master_arvalid,0,0);
        VL_IN8(__PVT__io_master_arready,0,0);
        VL_OUT8(__PVT__io_master_arid,3,0);
        VL_OUT8(__PVT__io_master_arlen,7,0);
        VL_OUT8(__PVT__io_master_arsize,2,0);
        VL_OUT8(__PVT__io_master_arburst,1,0);
        VL_OUT8(__PVT__io_master_rready,0,0);
        VL_IN8(__PVT__io_master_rvalid,0,0);
        VL_IN8(__PVT__io_master_rresp,1,0);
        VL_IN8(__PVT__io_master_rlast,0,0);
        VL_IN8(__PVT__io_master_rid,3,0);
        VL_IN8(__PVT__io_slave_awvalid,0,0);
        VL_OUT8(__PVT__io_slave_awready,0,0);
        VL_IN8(__PVT__io_slave_awid,3,0);
        VL_IN8(__PVT__io_slave_awlen,7,0);
        VL_IN8(__PVT__io_slave_awsize,2,0);
        VL_IN8(__PVT__io_slave_awburst,1,0);
        VL_IN8(__PVT__io_slave_wvalid,0,0);
        VL_OUT8(__PVT__io_slave_wready,0,0);
        VL_IN8(__PVT__io_slave_wstrb,3,0);
        VL_IN8(__PVT__io_slave_wlast,0,0);
        VL_IN8(__PVT__io_slave_bready,0,0);
        VL_OUT8(__PVT__io_slave_bvalid,0,0);
        VL_OUT8(__PVT__io_slave_bresp,1,0);
        VL_OUT8(__PVT__io_slave_bid,3,0);
        VL_IN8(__PVT__io_slave_arvalid,0,0);
        VL_OUT8(__PVT__io_slave_arready,0,0);
        VL_IN8(__PVT__io_slave_arid,3,0);
        VL_IN8(__PVT__io_slave_arlen,7,0);
        VL_IN8(__PVT__io_slave_arsize,2,0);
        VL_IN8(__PVT__io_slave_arburst,1,0);
        VL_IN8(__PVT__io_slave_rready,0,0);
        VL_OUT8(__PVT__io_slave_rvalid,0,0);
        VL_OUT8(__PVT__io_slave_rresp,1,0);
        VL_OUT8(__PVT__io_slave_rlast,0,0);
        VL_OUT8(__PVT__io_slave_rid,3,0);
        CData/*4:0*/ __PVT__wdataddr;
        CData/*0:0*/ __PVT__regwen;
        CData/*1:0*/ __PVT__MemRW;
        CData/*1:0*/ __PVT__WBSel;
        CData/*1:0*/ __PVT__Memload_Extend;
        CData/*1:0*/ __PVT__load_signextern;
        CData/*1:0*/ __PVT__pc_jmp;
        CData/*0:0*/ __PVT__exu_current_state;
        CData/*0:0*/ __PVT__mret;
        CData/*0:0*/ __PVT__idu_to_exu_valid;
        CData/*0:0*/ __PVT__ifu_to_exu_vaild;
    };
    struct {
        CData/*0:0*/ __PVT__exu_to_ifu_ready;
        CData/*0:0*/ __PVT__ifu_awvalid;
        CData/*3:0*/ __PVT__ifu_awid;
        CData/*7:0*/ __PVT__ifu_awlen;
        CData/*2:0*/ __PVT__ifu_awsize;
        CData/*1:0*/ __PVT__ifu_awburst;
        CData/*0:0*/ __PVT__ifu_wvalid;
        CData/*3:0*/ __PVT__ifu_wstrb;
        CData/*0:0*/ __PVT__ifu_wlast;
        CData/*0:0*/ __PVT__ifu_bready;
        VL_OUT(__PVT__io_master_awaddr,31,0);
        VL_OUT(__PVT__io_master_wdata,31,0);
        VL_OUT(__PVT__io_master_araddr,31,0);
        VL_IN(__PVT__io_master_rdata,31,0);
        VL_IN(__PVT__io_slave_awaddr,31,0);
        VL_IN(__PVT__io_slave_wdata,31,0);
        VL_IN(__PVT__io_slave_araddr,31,0);
        VL_OUT(__PVT__io_slave_rdata,31,0);
        IData/*31:0*/ __PVT__pc;
        IData/*31:0*/ __PVT__wdata;
        IData/*31:0*/ __PVT__mem_mask;
        IData/*31:0*/ __PVT__alu_result;
        IData/*31:0*/ __PVT__memrdata;
        IData/*31:0*/ __PVT__sram_get_inst_reg;
        IData/*31:0*/ __PVT__ifu_out_pc;
        IData/*31:0*/ __PVT__ifu_awaddr;
        IData/*31:0*/ __PVT__ifu_wdata;
        IData/*31:0*/ __PVT__out_rdata;
    };

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_ysyx_23060196_cpu(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_ysyx_23060196_cpu();
    VL_UNCOPYABLE(VysyxSoCTop_ysyx_23060196_cpu);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
