// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_YSYX_23060196_LSU_H_
#define VERILATED_VYSYXSOCTOP_YSYX_23060196_LSU_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_ysyx_23060196_LSU final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clk,0,0);
        VL_IN8(__PVT__rst,0,0);
        VL_IN8(__PVT__exu_to_lsu_valid,0,0);
        VL_OUT8(__PVT__lsu_to_exu_ready,0,0);
        VL_IN8(__PVT__wb_to_lsu_ready,0,0);
        VL_OUT8(__PVT__lsu_to_wb_valid,0,0);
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
        CData/*0:0*/ __PVT__lsu_failed_control_risk;
        CData/*3:0*/ __PVT__awid;
        CData/*3:0*/ __PVT__arid;
        CData/*1:0*/ __PVT__ar_state;
        CData/*2:0*/ __PVT__r_state;
        CData/*2:0*/ __PVT__aw_state;
        CData/*0:0*/ __PVT__need_write_data;
        CData/*2:0*/ __PVT__w_state;
        CData/*2:0*/ __PVT__b_state;
        CData/*2:0*/ __PVT__skip_state;
        CData/*4:0*/ __PVT__data_shift;
        CData/*2:0*/ __PVT__arsize;
        CData/*2:0*/ __PVT__awsize;
        CData/*0:0*/ __PVT__sram_wen;
        CData/*0:0*/ __PVT__sram_ren;
        CData/*1:0*/ __Vdly__ar_state;
        CData/*2:0*/ __Vdly__r_state;
        CData/*0:0*/ __Vdly__lsu_to_wb_valid;
        CData/*0:0*/ __Vdly__lsu_to_exu_ready;
        CData/*2:0*/ __Vdly__aw_state;
        CData/*2:0*/ __Vdly__w_state;
        CData/*2:0*/ __Vdly__skip_state;
        VL_INW(__PVT__exu_to_lsu_ctrl,142,0,5);
        VL_OUTW(__PVT__lsu_to_wb_ctrl,104,0,4);
        VL_OUT(__PVT__io_master_awaddr,31,0);
        VL_OUT(__PVT__io_master_wdata,31,0);
        VL_OUT(__PVT__io_master_araddr,31,0);
        VL_IN(__PVT__io_master_rdata,31,0);
        VlWide<5>/*142:0*/ __PVT__ctrl_for_handshark;
        IData/*31:0*/ __PVT__addr;
        IData/*31:0*/ __PVT__out_rdata;
        IData/*31:0*/ __PVT__load_mask;
        IData/*31:0*/ __PVT__read_loaded;
    };
    struct {
        IData/*31:0*/ __PVT__mask_true;
        VlWide<4>/*104:0*/ __Vdly__lsu_to_wb_ctrl;
    };

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_ysyx_23060196_LSU(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_ysyx_23060196_LSU();
    VL_UNCOPYABLE(VysyxSoCTop_ysyx_23060196_LSU);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
