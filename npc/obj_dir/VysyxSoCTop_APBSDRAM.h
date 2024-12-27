// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_APBSDRAM_H_
#define VERILATED_VYSYXSOCTOP_APBSDRAM_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_sdram_top_apb;


class VysyxSoCTop_APBSDRAM final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_sdram_top_apb* __PVT__msdram;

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
    VL_OUT8(__PVT__sdram_bundle_clk,0,0);
    VL_OUT8(__PVT__sdram_bundle_cke,0,0);
    VL_OUT8(__PVT__sdram_bundle_cs,0,0);
    VL_OUT8(__PVT__sdram_bundle_ras,0,0);
    VL_OUT8(__PVT__sdram_bundle_cas,0,0);
    VL_OUT8(__PVT__sdram_bundle_we,0,0);
    VL_OUT8(__PVT__sdram_bundle_ba,1,0);
    VL_OUT8(__PVT__sdram_bundle_dqm,1,0);
    VL_OUT16(__PVT__sdram_bundle_a,12,0);
    VL_IN16(__PVT__sdram_bundle_dq,15,0);
    VL_OUT16(sdram_bundle_dq__out,15,0);
    VL_OUT16(sdram_bundle_dq__en,15,0);
    VL_IN(__PVT__auto_in_paddr,31,0);
    VL_IN(__PVT__auto_in_pwdata,31,0);
    VL_OUT(__PVT__auto_in_prdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_APBSDRAM(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_APBSDRAM();
    VL_UNCOPYABLE(VysyxSoCTop_APBSDRAM);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
