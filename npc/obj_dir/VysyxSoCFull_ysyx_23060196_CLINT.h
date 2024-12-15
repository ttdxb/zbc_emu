// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_23060196_CLINT_H_
#define VERILATED_VYSYXSOCFULL_YSYX_23060196_CLINT_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_ysyx_23060196_CLINT final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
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
    CData/*0:0*/ __PVT__awready_reg;
    CData/*0:0*/ __PVT__wready_reg;
    CData/*0:0*/ __PVT__bvalid_reg;
    CData/*0:0*/ __PVT__arready_reg;
    CData/*0:0*/ __PVT__rvalid_reg;
    CData/*1:0*/ __PVT__bresp_reg;
    CData/*0:0*/ __PVT__write_active;
    CData/*0:0*/ __PVT__is_read;
    CData/*0:0*/ __PVT__test;
    VL_IN(__PVT__awaddr,31,0);
    VL_IN(__PVT__wdata,31,0);
    VL_IN(__PVT__araddr,31,0);
    VL_OUT(__PVT__rdata,31,0);
    IData/*31:0*/ __PVT__rdata_reg;
    IData/*31:0*/ __PVT__awaddr_reg;
    QData/*63:0*/ __PVT__mtime;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_23060196_CLINT(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_23060196_CLINT();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_23060196_CLINT);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
