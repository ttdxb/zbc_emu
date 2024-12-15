// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_23060196_XBAR_H_
#define VERILATED_VYSYXSOCFULL_YSYX_23060196_XBAR_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_ysyx_23060196_XBAR final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clk,0,0);
        VL_IN8(__PVT__rst,0,0);
        VL_IN8(__PVT__awvalid,0,0);
        VL_OUT8(__PVT__awready,0,0);
        VL_IN8(__PVT__awid,3,0);
        VL_IN8(__PVT__awlen,7,0);
        VL_IN8(__PVT__awsize,2,0);
        VL_IN8(__PVT__awburst,1,0);
        VL_IN8(__PVT__wvalid,0,0);
        VL_OUT8(__PVT__wready,0,0);
        VL_IN8(__PVT__wstrb,3,0);
        VL_IN8(__PVT__wlast,0,0);
        VL_IN8(__PVT__bready,0,0);
        VL_OUT8(__PVT__bvalid,0,0);
        VL_OUT8(__PVT__bresp,1,0);
        VL_OUT8(__PVT__bid,3,0);
        VL_IN8(__PVT__arvalid,0,0);
        VL_OUT8(__PVT__arready,0,0);
        VL_IN8(__PVT__arid,3,0);
        VL_IN8(__PVT__arlen,7,0);
        VL_IN8(__PVT__arsize,2,0);
        VL_IN8(__PVT__arburst,1,0);
        VL_IN8(__PVT__rready,0,0);
        VL_OUT8(__PVT__rvalid,0,0);
        VL_OUT8(__PVT__rresp,1,0);
        VL_OUT8(__PVT__rlast,0,0);
        VL_OUT8(__PVT__rid,3,0);
        VL_OUT8(__PVT__slave0_awvalid,0,0);
        VL_IN8(__PVT__slave0_awready,0,0);
        VL_OUT8(__PVT__slave0_awid,3,0);
        VL_OUT8(__PVT__slave0_awlen,7,0);
        VL_OUT8(__PVT__slave0_awsize,2,0);
        VL_OUT8(__PVT__slave0_awburst,1,0);
        VL_OUT8(__PVT__slave0_wvalid,0,0);
        VL_IN8(__PVT__slave0_wready,0,0);
        VL_OUT8(__PVT__slave0_wstrb,3,0);
        VL_OUT8(__PVT__slave0_wlast,0,0);
        VL_IN8(__PVT__slave0_bvalid,0,0);
        VL_OUT8(__PVT__slave0_bready,0,0);
        VL_IN8(__PVT__slave0_bresp,1,0);
        VL_IN8(__PVT__slave0_bid,3,0);
        VL_OUT8(__PVT__slave0_arvalid,0,0);
        VL_IN8(__PVT__slave0_arready,0,0);
        VL_OUT8(__PVT__slave0_arid,3,0);
        VL_OUT8(__PVT__slave0_arlen,7,0);
        VL_OUT8(__PVT__slave0_arsize,2,0);
        VL_OUT8(__PVT__slave0_arburst,1,0);
        VL_IN8(__PVT__slave0_rvalid,0,0);
        VL_OUT8(__PVT__slave0_rready,0,0);
        VL_IN8(__PVT__slave0_rresp,1,0);
        VL_IN8(__PVT__slave0_rlast,0,0);
        VL_IN8(__PVT__slave0_rid,3,0);
        VL_OUT8(__PVT__slave1_awvalid,0,0);
        VL_IN8(__PVT__slave1_awready,0,0);
        VL_OUT8(__PVT__slave1_awid,3,0);
        VL_OUT8(__PVT__slave1_awlen,7,0);
        VL_OUT8(__PVT__slave1_awsize,2,0);
        VL_OUT8(__PVT__slave1_awburst,1,0);
        VL_OUT8(__PVT__slave1_wvalid,0,0);
        VL_IN8(__PVT__slave1_wready,0,0);
        VL_OUT8(__PVT__slave1_wstrb,3,0);
        VL_OUT8(__PVT__slave1_wlast,0,0);
        VL_IN8(__PVT__slave1_bvalid,0,0);
        VL_OUT8(__PVT__slave1_bready,0,0);
    };
    struct {
        VL_IN8(__PVT__slave1_bresp,1,0);
        VL_IN8(__PVT__slave1_bid,3,0);
        VL_OUT8(__PVT__slave1_arvalid,0,0);
        VL_IN8(__PVT__slave1_arready,0,0);
        VL_OUT8(__PVT__slave1_arid,3,0);
        VL_OUT8(__PVT__slave1_arlen,7,0);
        VL_OUT8(__PVT__slave1_arsize,2,0);
        VL_OUT8(__PVT__slave1_arburst,1,0);
        VL_IN8(__PVT__slave1_rvalid,0,0);
        VL_OUT8(__PVT__slave1_rready,0,0);
        VL_IN8(__PVT__slave1_rresp,1,0);
        VL_IN8(__PVT__slave1_rlast,0,0);
        VL_IN8(__PVT__slave1_rid,3,0);
        CData/*0:0*/ __PVT__select_slave1;
        CData/*1:0*/ __PVT__aw_state;
        CData/*1:0*/ __PVT__w_state;
        CData/*1:0*/ __PVT__b_state;
        CData/*1:0*/ __PVT__ar_state;
        CData/*1:0*/ __PVT__r_state;
        CData/*0:0*/ __PVT__wire_select_slave1;
        VL_IN(__PVT__awaddr,31,0);
        VL_IN(__PVT__wdata,31,0);
        VL_IN(__PVT__araddr,31,0);
        VL_OUT(__PVT__rdata,31,0);
        VL_OUT(__PVT__slave0_awaddr,31,0);
        VL_OUT(__PVT__slave0_wdata,31,0);
        VL_OUT(__PVT__slave0_araddr,31,0);
        VL_IN(__PVT__slave0_rdata,31,0);
        VL_OUT(__PVT__slave1_awaddr,31,0);
        VL_OUT(__PVT__slave1_wdata,31,0);
        VL_OUT(__PVT__slave1_araddr,31,0);
        VL_IN(__PVT__slave1_rdata,31,0);
    };

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_23060196_XBAR(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_23060196_XBAR();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_23060196_XBAR);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
