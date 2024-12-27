// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_APB_DELAYER_H_
#define VERILATED_VYSYXSOCTOP_APB_DELAYER_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_apb_delayer final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_IN8(__PVT__in_psel,0,0);
    VL_IN8(__PVT__in_penable,0,0);
    VL_IN8(__PVT__in_pprot,2,0);
    VL_IN8(__PVT__in_pwrite,0,0);
    VL_IN8(__PVT__in_pstrb,3,0);
    VL_OUT8(__PVT__in_pready,0,0);
    VL_OUT8(__PVT__in_pslverr,0,0);
    VL_OUT8(__PVT__out_psel,0,0);
    VL_OUT8(__PVT__out_penable,0,0);
    VL_OUT8(__PVT__out_pprot,2,0);
    VL_OUT8(__PVT__out_pwrite,0,0);
    VL_OUT8(__PVT__out_pstrb,3,0);
    VL_IN8(__PVT__out_pready,0,0);
    VL_IN8(__PVT__out_pslverr,0,0);
    VL_IN(__PVT__in_paddr,31,0);
    VL_IN(__PVT__in_pwdata,31,0);
    VL_OUT(__PVT__in_prdata,31,0);
    VL_OUT(__PVT__out_paddr,31,0);
    VL_OUT(__PVT__out_pwdata,31,0);
    VL_IN(__PVT__out_prdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_apb_delayer(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_apb_delayer();
    VL_UNCOPYABLE(VysyxSoCTop_apb_delayer);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
