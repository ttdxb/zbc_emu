// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_YSYX_23060196_SRAM_H_
#define VERILATED_VTOP_YSYX_23060196_SRAM_H_  // guard

#include "verilated.h"

class Vtop__Syms;

class Vtop_ysyx_23060196_SRAM final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__wen,0,0);
    VL_IN8(__PVT__ren,0,0);
    VL_IN(__PVT__wmask,31,0);
    VL_IN(__PVT__waddr,31,0);
    VL_IN(__PVT__wdata,31,0);
    VL_IN(__PVT__raddr,31,0);
    VL_OUT(__PVT__rdata,31,0);
    IData/*31:0*/ __PVT__rdata_reg;
    IData/*31:0*/ __PVT__tmp_data;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_ysyx_23060196_SRAM(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_ysyx_23060196_SRAM();
    VL_UNCOPYABLE(Vtop_ysyx_23060196_SRAM);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
