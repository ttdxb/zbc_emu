// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_BITREV_H_
#define VERILATED_VYSYXSOCTOP_BITREV_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_bitrev final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__sck,0,0);
    VL_IN8(__PVT__ss,0,0);
    VL_IN8(__PVT__mosi,0,0);
    VL_OUT8(__PVT__miso,0,0);
    CData/*7:0*/ __PVT__shift_reg;
    CData/*2:0*/ __PVT__bit_count;
    CData/*0:0*/ __PVT__ready;
    CData/*7:0*/ __PVT__reversed;
    CData/*2:0*/ __Vdly__bit_count;
    CData/*7:0*/ __Vdly__shift_reg;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_bitrev(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_bitrev();
    VL_UNCOPYABLE(VysyxSoCTop_bitrev);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
