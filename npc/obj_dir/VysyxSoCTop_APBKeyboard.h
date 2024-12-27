// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_APBKEYBOARD_H_
#define VERILATED_VYSYXSOCTOP_APBKEYBOARD_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_ps2_top_apb;


class VysyxSoCTop_APBKeyboard final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_ps2_top_apb* __PVT__mps2;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_IN8(__PVT__auto_in_psel,0,0);
    VL_IN8(__PVT__auto_in_penable,0,0);
    VL_IN8(__PVT__auto_in_pwrite,0,0);
    VL_IN8(__PVT__auto_in_pprot,2,0);
    VL_IN8(__PVT__auto_in_pstrb,3,0);
    VL_OUT8(__PVT__auto_in_pready,0,0);
    VL_OUT8(__PVT__auto_in_pslverr,0,0);
    VL_IN8(__PVT__ps2_bundle_clk,0,0);
    VL_IN8(__PVT__ps2_bundle_data,0,0);
    VL_IN(__PVT__auto_in_paddr,28,0);
    VL_IN(__PVT__auto_in_pwdata,31,0);
    VL_OUT(__PVT__auto_in_prdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_APBKeyboard(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_APBKeyboard();
    VL_UNCOPYABLE(VysyxSoCTop_APBKeyboard);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
