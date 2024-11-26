// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_YSYX_23060196_XBAR_H_
#define VERILATED_VTOP_YSYX_23060196_XBAR_H_  // guard

#include "verilated.h"

class Vtop__Syms;

class Vtop_ysyx_23060196_XBAR final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_OUT8(__PVT__s0_awvalid,0,0);
    VL_IN8(__PVT__s0_awready,0,0);
    VL_OUT8(__PVT__s0_wvalid,0,0);
    VL_IN8(__PVT__s0_wready,0,0);
    VL_OUT8(__PVT__s0_wstrb,3,0);
    VL_IN8(__PVT__s0_bresp,1,0);
    VL_IN8(__PVT__s0_bvalid,0,0);
    VL_OUT8(__PVT__s0_bready,0,0);
    VL_OUT8(__PVT__s0_arvalid,0,0);
    VL_IN8(__PVT__s0_arready,0,0);
    VL_IN8(__PVT__s0_rresp,1,0);
    VL_IN8(__PVT__s0_rvalid,0,0);
    VL_OUT8(__PVT__s0_rready,0,0);
    VL_OUT8(__PVT__s1_awvalid,0,0);
    VL_IN8(__PVT__s1_awready,0,0);
    VL_OUT8(__PVT__s1_wvalid,0,0);
    VL_IN8(__PVT__s1_wready,0,0);
    VL_OUT8(__PVT__s1_wstrb,3,0);
    VL_IN8(__PVT__s1_bresp,1,0);
    VL_IN8(__PVT__s1_bvalid,0,0);
    VL_OUT8(__PVT__s1_bready,0,0);
    VL_OUT8(__PVT__s1_arvalid,0,0);
    VL_IN8(__PVT__s1_arready,0,0);
    VL_IN8(__PVT__s1_rresp,1,0);
    VL_IN8(__PVT__s1_rvalid,0,0);
    VL_OUT8(__PVT__s1_rready,0,0);
    VL_IN8(__PVT__arb_awvalid,0,0);
    VL_OUT8(__PVT__arb_awready,0,0);
    VL_IN8(__PVT__arb_wvalid,0,0);
    VL_OUT8(__PVT__arb_wready,0,0);
    VL_IN8(__PVT__arb_wstrb,3,0);
    VL_OUT8(__PVT__arb_bresp,1,0);
    VL_OUT8(__PVT__arb_bvalid,0,0);
    VL_IN8(__PVT__arb_bready,0,0);
    VL_IN8(__PVT__arb_arvalid,0,0);
    VL_OUT8(__PVT__arb_arready,0,0);
    VL_OUT8(__PVT__arb_rresp,1,0);
    VL_OUT8(__PVT__arb_rvalid,0,0);
    VL_IN8(__PVT__arb_rready,0,0);
    VL_OUT(__PVT__s0_awaddr,31,0);
    VL_OUT(__PVT__s0_wdata,31,0);
    VL_OUT(__PVT__s0_araddr,31,0);
    VL_IN(__PVT__s0_rdata,31,0);
    VL_OUT(__PVT__s1_awaddr,31,0);
    VL_OUT(__PVT__s1_wdata,31,0);
    VL_OUT(__PVT__s1_araddr,31,0);
    VL_IN(__PVT__s1_rdata,31,0);
    VL_IN(__PVT__arb_awaddr,31,0);
    VL_IN(__PVT__arb_wdata,31,0);
    VL_IN(__PVT__arb_araddr,31,0);
    VL_OUT(__PVT__arb_rdata,31,0);

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_ysyx_23060196_XBAR(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_ysyx_23060196_XBAR();
    VL_UNCOPYABLE(Vtop_ysyx_23060196_XBAR);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
