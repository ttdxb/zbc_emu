// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_RAMINFR_H_
#define VERILATED_VYSYXSOCTOP_RAMINFR_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_raminfr final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__we,0,0);
    VL_IN8(__PVT__a,3,0);
    VL_IN8(__PVT__dpra,3,0);
    VL_IN8(__PVT__di,7,0);
    VL_OUT8(__PVT__dpo,7,0);
    CData/*3:0*/ __Vdlyvdim0__ram__v0;
    CData/*7:0*/ __Vdlyvval__ram__v0;
    CData/*0:0*/ __Vdlyvset__ram__v0;
    VlUnpacked<CData/*7:0*/, 16> __PVT__ram;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_raminfr(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_raminfr();
    VL_UNCOPYABLE(VysyxSoCTop_raminfr);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
