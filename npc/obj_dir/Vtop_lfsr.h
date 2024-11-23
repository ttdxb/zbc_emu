// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_LFSR_H_
#define VERILATED_VTOP_LFSR_H_  // guard

#include "verilated.h"

class Vtop__Syms;

class Vtop_lfsr final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_OUT8(__PVT__out,3,0);
    CData/*3:0*/ __Vdly__out;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_lfsr(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_lfsr();
    VL_UNCOPYABLE(Vtop_lfsr);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
