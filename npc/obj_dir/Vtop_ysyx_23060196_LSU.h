// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_YSYX_23060196_LSU_H_
#define VERILATED_VTOP_YSYX_23060196_LSU_H_  // guard

#include "verilated.h"

class Vtop__Syms;
class Vtop_ysyx_23060196_SRAM;


class Vtop_ysyx_23060196_LSU final : public VerilatedModule {
  public:
    // CELLS
    Vtop_ysyx_23060196_SRAM* __PVT__sram;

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
    CData/*0:0*/ __PVT__current_state;
    CData/*0:0*/ __PVT__next_state;
    CData/*0:0*/ __PVT__need_rw;
    VL_IN(__PVT__mask,31,0);
    VL_IN(__PVT__addr,31,0);
    VL_IN(__PVT__data,31,0);
    VL_OUT(__PVT__rdata,31,0);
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
