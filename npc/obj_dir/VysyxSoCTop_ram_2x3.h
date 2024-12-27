// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_RAM_2X3_H_
#define VERILATED_VYSYXSOCTOP_RAM_2X3_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_ram_2x3 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__W0_clk,0,0);
    VL_IN8(__PVT__R0_addr,0,0);
    VL_IN8(__PVT__R0_en,0,0);
    VL_IN8(__PVT__R0_clk,0,0);
    VL_OUT8(__PVT__R0_data,2,0);
    VL_IN8(__PVT__W0_addr,0,0);
    VL_IN8(__PVT__W0_en,0,0);
    VL_IN8(__PVT__W0_data,2,0);
    VlUnpacked<CData/*2:0*/, 2> __PVT__Memory;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_ram_2x3(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_ram_2x3();
    VL_UNCOPYABLE(VysyxSoCTop_ram_2x3);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
