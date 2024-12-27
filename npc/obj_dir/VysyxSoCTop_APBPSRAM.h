// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_APBPSRAM_H_
#define VERILATED_VYSYXSOCTOP_APBPSRAM_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_psram_top_apb;


class VysyxSoCTop_APBPSRAM final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_psram_top_apb* __PVT__mpsram;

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
    VL_OUT8(__PVT__qspi_bundle_sck,0,0);
    VL_OUT8(__PVT__qspi_bundle_ce_n,0,0);
    VL_IN8(__PVT__qspi_bundle_dio,3,0);
    VL_OUT8(qspi_bundle_dio__out,3,0);
    VL_OUT8(qspi_bundle_dio__en,3,0);
    VL_IN(__PVT__auto_in_paddr,31,0);
    VL_IN(__PVT__auto_in_pwdata,31,0);
    VL_OUT(__PVT__auto_in_prdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_APBPSRAM(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_APBPSRAM();
    VL_UNCOPYABLE(VysyxSoCTop_APBPSRAM);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
