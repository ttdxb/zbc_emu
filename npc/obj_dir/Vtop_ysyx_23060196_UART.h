// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_YSYX_23060196_UART_H_
#define VERILATED_VTOP_YSYX_23060196_UART_H_  // guard

#include "verilated.h"

class Vtop__Syms;

class Vtop_ysyx_23060196_UART final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__awvalid,0,0);
    VL_OUT8(__PVT__awready,0,0);
    VL_IN8(__PVT__wvalid,0,0);
    VL_OUT8(__PVT__wready,0,0);
    VL_IN8(__PVT__wstrb,3,0);
    VL_OUT8(__PVT__bvalid,0,0);
    VL_IN8(__PVT__bready,0,0);
    VL_OUT8(__PVT__bresp,1,0);
    VL_IN8(__PVT__arvalid,0,0);
    VL_OUT8(__PVT__arready,0,0);
    VL_OUT8(__PVT__rvalid,0,0);
    VL_IN8(__PVT__rready,0,0);
    VL_OUT8(__PVT__rresp,1,0);
    CData/*0:0*/ __PVT__awready_reg;
    CData/*0:0*/ __PVT__wready_reg;
    CData/*0:0*/ __PVT__bvalid_reg;
    CData/*0:0*/ __PVT__arready_reg;
    CData/*0:0*/ __PVT__rvalid_reg;
    CData/*1:0*/ __PVT__bresp_reg;
    CData/*0:0*/ __PVT__write_active;
    VL_IN(__PVT__awaddr,31,0);
    VL_IN(__PVT__wdata,31,0);
    VL_IN(__PVT__araddr,31,0);
    VL_OUT(__PVT__rdata,31,0);
    IData/*31:0*/ __PVT__rdata_reg;
    IData/*31:0*/ __PVT__awaddr_reg;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_ysyx_23060196_UART(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_ysyx_23060196_UART();
    VL_UNCOPYABLE(Vtop_ysyx_23060196_UART);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
