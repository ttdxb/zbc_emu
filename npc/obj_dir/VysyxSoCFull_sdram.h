// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_SDRAM_H_
#define VERILATED_VYSYXSOCFULL_SDRAM_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_sdram final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__cke,0,0);
    VL_IN8(__PVT__cs,0,0);
    VL_IN8(__PVT__ras,0,0);
    VL_IN8(__PVT__cas,0,0);
    VL_IN8(__PVT__we,0,0);
    VL_IN8(__PVT__ba,1,0);
    VL_IN8(__PVT__dqm,1,0);
    VL_IN16(__PVT__a,12,0);
    VL_IN16(__PVT__dq,15,0);
    VL_OUT16(dq__out,15,0);
    VL_OUT16(dq__en,15,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_sdram(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_sdram();
    VL_UNCOPYABLE(VysyxSoCFull_sdram);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
