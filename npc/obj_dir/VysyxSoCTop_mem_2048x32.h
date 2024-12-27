// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_MEM_2048X32_H_
#define VERILATED_VYSYXSOCTOP_MEM_2048X32_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_mem_2048x32 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__R0_clk,0,0);
    VL_IN8(__PVT__W0_clk,0,0);
    VL_IN8(__PVT__R0_en,0,0);
    VL_IN8(__PVT__W0_en,0,0);
    VL_IN8(__PVT__W0_mask,3,0);
    CData/*0:0*/ __PVT___R0_en_d0;
    VL_IN16(__PVT__R0_addr,10,0);
    VL_IN16(__PVT__W0_addr,10,0);
    SData/*10:0*/ __PVT___R0_addr_d0;
    VL_OUT(__PVT__R0_data,31,0);
    VL_IN(__PVT__W0_data,31,0);
    VlUnpacked<IData/*31:0*/, 2048> __PVT__Memory;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_mem_2048x32(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_mem_2048x32();
    VL_UNCOPYABLE(VysyxSoCTop_mem_2048x32);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
