// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_YSYX_23060196_LSU_H_
#define VERILATED_VTOP_YSYX_23060196_LSU_H_  // guard

#include "verilated.h"

class Vtop__Syms;

class Vtop_ysyx_23060196_LSU final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__MemRW,1,0);
    VL_IN8(__PVT__Memload_Extend,1,0);
    VL_IN8(__PVT__load_signextern,1,0);
    VL_IN8(__PVT__exu_to_lsu_vaild,0,0);
    VL_OUT8(__PVT__lsu_to_exu_ready,0,0);
    VL_IN8(__PVT__wb_to_lsu_ready,0,0);
    VL_OUT8(__PVT__lsu_to_wb_vaild,0,0);
    VL_OUT8(__PVT__arvalid,0,0);
    VL_IN8(__PVT__arready,0,0);
    VL_IN8(__PVT__rresp,1,0);
    VL_IN8(__PVT__rvalid,0,0);
    VL_OUT8(__PVT__rready,0,0);
    VL_OUT8(__PVT__awvalid,0,0);
    VL_IN8(__PVT__awready,0,0);
    VL_OUT8(__PVT__wstrb,3,0);
    VL_OUT8(__PVT__wvalid,0,0);
    VL_IN8(__PVT__wready,0,0);
    VL_IN8(__PVT__bresp,1,0);
    VL_IN8(__PVT__bvalid,0,0);
    VL_OUT8(__PVT__bready,0,0);
    CData/*2:0*/ __PVT__current_state;
    CData/*2:0*/ __PVT__next_state;
    VL_IN(__PVT__mask,31,0);
    VL_IN(__PVT__addr,31,0);
    VL_IN(__PVT__data,31,0);
    VL_OUT(__PVT__out_rdata,31,0);
    VL_OUT(__PVT__araddr,31,0);
    VL_IN(__PVT__rdata,31,0);
    VL_OUT(__PVT__awaddr,31,0);
    VL_OUT(__PVT__wdata,31,0);
    IData/*31:0*/ __PVT__read_loaded;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_ysyx_23060196_LSU(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_ysyx_23060196_LSU();
    VL_UNCOPYABLE(Vtop_ysyx_23060196_LSU);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
