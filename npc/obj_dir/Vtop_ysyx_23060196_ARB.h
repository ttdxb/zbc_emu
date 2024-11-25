// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_YSYX_23060196_ARB_H_
#define VERILATED_VTOP_YSYX_23060196_ARB_H_  // guard

#include "verilated.h"

class Vtop__Syms;

class Vtop_ysyx_23060196_ARB final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__m0_awvalid,0,0);
    VL_OUT8(__PVT__m0_awready,0,0);
    VL_IN8(__PVT__m0_wvalid,0,0);
    VL_OUT8(__PVT__m0_wready,0,0);
    VL_IN8(__PVT__m0_wstrb,3,0);
    VL_OUT8(__PVT__m0_bresp,1,0);
    VL_OUT8(__PVT__m0_bvalid,0,0);
    VL_IN8(__PVT__m0_bready,0,0);
    VL_IN8(__PVT__m0_arvalid,0,0);
    VL_OUT8(__PVT__m0_arready,0,0);
    VL_OUT8(__PVT__m0_rresp,1,0);
    VL_OUT8(__PVT__m0_rvalid,0,0);
    VL_IN8(__PVT__m0_rready,0,0);
    VL_IN8(__PVT__m1_awvalid,0,0);
    VL_OUT8(__PVT__m1_awready,0,0);
    VL_IN8(__PVT__m1_wvalid,0,0);
    VL_OUT8(__PVT__m1_wready,0,0);
    VL_IN8(__PVT__m1_wstrb,3,0);
    VL_OUT8(__PVT__m1_bresp,1,0);
    VL_OUT8(__PVT__m1_bvalid,0,0);
    VL_IN8(__PVT__m1_bready,0,0);
    VL_IN8(__PVT__m1_arvalid,0,0);
    VL_OUT8(__PVT__m1_arready,0,0);
    VL_OUT8(__PVT__m1_rresp,1,0);
    VL_OUT8(__PVT__m1_rvalid,0,0);
    VL_IN8(__PVT__m1_rready,0,0);
    VL_OUT8(__PVT__s_awvalid,0,0);
    VL_IN8(__PVT__s_awready,0,0);
    VL_OUT8(__PVT__s_wvalid,0,0);
    VL_IN8(__PVT__s_wready,0,0);
    VL_OUT8(__PVT__s_wstrb,3,0);
    VL_IN8(__PVT__s_bresp,1,0);
    VL_IN8(__PVT__s_bvalid,0,0);
    VL_OUT8(__PVT__s_bready,0,0);
    VL_OUT8(__PVT__s_arvalid,0,0);
    VL_IN8(__PVT__s_arready,0,0);
    VL_IN8(__PVT__s_rresp,1,0);
    VL_IN8(__PVT__s_rvalid,0,0);
    VL_OUT8(__PVT__s_rready,0,0);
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

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_ysyx_23060196_ARB(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_ysyx_23060196_ARB();
    VL_UNCOPYABLE(Vtop_ysyx_23060196_ARB);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
