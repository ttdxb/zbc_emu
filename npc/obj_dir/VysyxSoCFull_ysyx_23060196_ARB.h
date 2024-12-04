// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_23060196_ARB_H_
#define VERILATED_VYSYXSOCFULL_YSYX_23060196_ARB_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_ysyx_23060196_ARB final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clk,0,0);
        VL_IN8(__PVT__rst,0,0);
        VL_IN8(__PVT__m0_awvalid,0,0);
        VL_OUT8(__PVT__m0_awready,0,0);
        VL_IN8(__PVT__m0_awid,3,0);
        VL_IN8(__PVT__m0_awlen,7,0);
        VL_IN8(__PVT__m0_awsize,2,0);
        VL_IN8(__PVT__m0_awburst,1,0);
        VL_IN8(__PVT__m0_wvalid,0,0);
        VL_OUT8(__PVT__m0_wready,0,0);
        VL_IN8(__PVT__m0_wstrb,3,0);
        VL_IN8(__PVT__m0_wlast,0,0);
        VL_OUT8(__PVT__m0_bvalid,0,0);
        VL_IN8(__PVT__m0_bready,0,0);
        VL_OUT8(__PVT__m0_bresp,1,0);
        VL_OUT8(__PVT__m0_bid,3,0);
        VL_IN8(__PVT__m0_arvalid,0,0);
        VL_OUT8(__PVT__m0_arready,0,0);
        VL_IN8(__PVT__m0_arid,3,0);
        VL_IN8(__PVT__m0_arlen,7,0);
        VL_IN8(__PVT__m0_arsize,2,0);
        VL_IN8(__PVT__m0_arburst,1,0);
        VL_OUT8(__PVT__m0_rvalid,0,0);
        VL_IN8(__PVT__m0_rready,0,0);
        VL_OUT8(__PVT__m0_rresp,1,0);
        VL_OUT8(__PVT__m0_rid,3,0);
        VL_OUT8(__PVT__m0_rlast,0,0);
        VL_IN8(__PVT__m1_awvalid,0,0);
        VL_OUT8(__PVT__m1_awready,0,0);
        VL_IN8(__PVT__m1_awid,3,0);
        VL_IN8(__PVT__m1_awlen,7,0);
        VL_IN8(__PVT__m1_awsize,2,0);
        VL_IN8(__PVT__m1_awburst,1,0);
        VL_IN8(__PVT__m1_wvalid,0,0);
        VL_OUT8(__PVT__m1_wready,0,0);
        VL_IN8(__PVT__m1_wstrb,3,0);
        VL_IN8(__PVT__m1_wlast,0,0);
        VL_OUT8(__PVT__m1_bvalid,0,0);
        VL_IN8(__PVT__m1_bready,0,0);
        VL_OUT8(__PVT__m1_bresp,1,0);
        VL_OUT8(__PVT__m1_bid,3,0);
        VL_IN8(__PVT__m1_arvalid,0,0);
        VL_OUT8(__PVT__m1_arready,0,0);
        VL_IN8(__PVT__m1_arid,3,0);
        VL_IN8(__PVT__m1_arlen,7,0);
        VL_IN8(__PVT__m1_arsize,2,0);
        VL_IN8(__PVT__m1_arburst,1,0);
        VL_OUT8(__PVT__m1_rvalid,0,0);
        VL_IN8(__PVT__m1_rready,0,0);
        VL_OUT8(__PVT__m1_rresp,1,0);
        VL_OUT8(__PVT__m1_rid,3,0);
        VL_OUT8(__PVT__m1_rlast,0,0);
        VL_OUT8(__PVT__s_awvalid,0,0);
        VL_IN8(__PVT__s_awready,0,0);
        VL_OUT8(__PVT__s_awid,3,0);
        VL_OUT8(__PVT__s_awlen,7,0);
        VL_OUT8(__PVT__s_awsize,2,0);
        VL_OUT8(__PVT__s_awburst,1,0);
        VL_OUT8(__PVT__s_wvalid,0,0);
        VL_IN8(__PVT__s_wready,0,0);
        VL_OUT8(__PVT__s_wstrb,3,0);
        VL_OUT8(__PVT__s_wlast,0,0);
        VL_IN8(__PVT__s_bvalid,0,0);
        VL_OUT8(__PVT__s_bready,0,0);
    };
    struct {
        VL_IN8(__PVT__s_bresp,1,0);
        VL_IN8(__PVT__s_bid,3,0);
        VL_OUT8(__PVT__s_arvalid,0,0);
        VL_IN8(__PVT__s_arready,0,0);
        VL_OUT8(__PVT__s_arid,3,0);
        VL_OUT8(__PVT__s_arlen,7,0);
        VL_OUT8(__PVT__s_arsize,2,0);
        VL_OUT8(__PVT__s_arburst,1,0);
        VL_IN8(__PVT__s_rvalid,0,0);
        VL_OUT8(__PVT__s_rready,0,0);
        VL_IN8(__PVT__s_rresp,1,0);
        VL_IN8(__PVT__s_rid,3,0);
        VL_IN8(__PVT__s_rlast,0,0);
        CData/*1:0*/ __PVT__aw_state;
        CData/*1:0*/ __PVT__ar_state;
        VL_IN(__PVT__m0_awaddr,31,0);
        VL_IN(__PVT__m0_wdata,31,0);
        VL_IN(__PVT__m0_araddr,31,0);
        VL_OUT(__PVT__m0_rdata,31,0);
        VL_IN(__PVT__m1_awaddr,31,0);
        VL_IN(__PVT__m1_wdata,31,0);
        VL_IN(__PVT__m1_araddr,31,0);
        VL_OUT(__PVT__m1_rdata,31,0);
        VL_OUT(__PVT__s_awaddr,31,0);
        VL_OUT(__PVT__s_wdata,31,0);
        VL_OUT(__PVT__s_araddr,31,0);
        VL_IN(__PVT__s_rdata,31,0);
    };

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_23060196_ARB(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_23060196_ARB();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_23060196_ARB);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
