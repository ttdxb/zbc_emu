// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_23060196_CPU_H_
#define VERILATED_VYSYXSOCFULL_YSYX_23060196_CPU_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_ysyx_23060196_IFU;
class VysyxSoCFull_ysyx_23060196_IDU;
class VysyxSoCFull_ysyx_23060196_EXU;
class VysyxSoCFull_ysyx_23060196_RegisterFile;
class VysyxSoCFull_ysyx_23060196_PC;
class VysyxSoCFull_ysyx_23060196_CSR;
class VysyxSoCFull_ysyx_23060196_LSU;
class VysyxSoCFull_ysyx_23060196_WB;
class VysyxSoCFull_ysyx_23060196_CLINT;
class VysyxSoCFull_ysyx_23060196_ARB;
class VysyxSoCFull_ysyx_23060196_XBAR;


class VysyxSoCFull_ysyx_23060196_cpu final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_ysyx_23060196_IFU* __PVT__ifu;
    VysyxSoCFull_ysyx_23060196_IDU* __PVT__idu;
    VysyxSoCFull_ysyx_23060196_EXU* __PVT__exu;
    VysyxSoCFull_ysyx_23060196_RegisterFile* __PVT__register;
    VysyxSoCFull_ysyx_23060196_PC* __PVT__mpc;
    VysyxSoCFull_ysyx_23060196_CSR* __PVT__modcsr;
    VysyxSoCFull_ysyx_23060196_LSU* __PVT__lsu;
    VysyxSoCFull_ysyx_23060196_WB* __PVT__wb_module;
    VysyxSoCFull_ysyx_23060196_CLINT* __PVT__clint;
    VysyxSoCFull_ysyx_23060196_ARB* __PVT__arb;
    VysyxSoCFull_ysyx_23060196_XBAR* __PVT__xbar;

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
        CData/*0:0*/ __PVT__exu_current_state;
        CData/*0:0*/ __PVT__exu_to_idu_ready;
        CData/*0:0*/ __PVT__idu_to_exu_valid;
        VL_OUT(__PVT__io_master_awaddr,31,0);
        VL_OUT(__PVT__io_master_wdata,31,0);
        VL_OUT(__PVT__io_master_araddr,31,0);
        VL_IN(__PVT__io_master_rdata,31,0);
        VL_IN(__PVT__io_slave_awaddr,31,0);
        VL_IN(__PVT__io_slave_wdata,31,0);
        VL_IN(__PVT__io_slave_araddr,31,0);
    };
    struct {
        VL_OUT(__PVT__io_slave_rdata,31,0);
        IData/*31:0*/ __PVT__wdata;
        IData/*31:0*/ __PVT__memrdata;
        IData/*31:0*/ __PVT__sram_get_inst_reg;
        IData/*31:0*/ __PVT__ifu_out_pc;
    };

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_23060196_cpu(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_23060196_cpu();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_23060196_cpu);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
