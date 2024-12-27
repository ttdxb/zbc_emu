// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_SDRAM_TOP_APB_H_
#define VERILATED_VYSYXSOCTOP_SDRAM_TOP_APB_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_sdram_axi_core__S64;


class VysyxSoCTop_sdram_top_apb final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_sdram_axi_core__S64* __PVT__u_sdram_ctrl;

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
    VL_OUT8(__PVT__sdram_clk,0,0);
    VL_OUT8(__PVT__sdram_cke,0,0);
    VL_OUT8(__PVT__sdram_cs,0,0);
    VL_OUT8(__PVT__sdram_ras,0,0);
    VL_OUT8(__PVT__sdram_cas,0,0);
    VL_OUT8(__PVT__sdram_we,0,0);
    VL_OUT8(__PVT__sdram_ba,1,0);
    VL_OUT8(__PVT__sdram_dqm,1,0);
    CData/*1:0*/ __PVT__state;
    CData/*0:0*/ __PVT__is_read;
    CData/*0:0*/ __PVT__is_write;
    CData/*3:0*/ __Vcellinp__u_sdram_ctrl__inport_wr_i;
    VL_OUT16(__PVT__sdram_a,12,0);
    VL_IN16(__PVT__sdram_dq,15,0);
    VL_OUT16(sdram_dq__out,15,0);
    VL_OUT16(sdram_dq__en,15,0);
    VL_IN(__PVT__in_paddr,31,0);
    VL_IN(__PVT__in_pwdata,31,0);
    VL_OUT(__PVT__in_prdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_sdram_top_apb(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_sdram_top_apb();
    VL_UNCOPYABLE(VysyxSoCTop_sdram_top_apb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
