// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_VGA_TOP_APB_H_
#define VERILATED_VYSYXSOCTOP_VGA_TOP_APB_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_vga_top_apb final : public VerilatedModule {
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
    VL_OUT8(__PVT__vga_r,7,0);
    VL_OUT8(__PVT__vga_g,7,0);
    VL_OUT8(__PVT__vga_b,7,0);
    VL_OUT8(__PVT__vga_hsync,0,0);
    VL_OUT8(__PVT__vga_vsync,0,0);
    VL_OUT8(__PVT__vga_valid,0,0);
    CData/*1:0*/ __PVT__state;
    CData/*1:0*/ __PVT__next;
    CData/*0:0*/ __PVT__h_valid;
    CData/*0:0*/ __PVT__v_valid;
    SData/*9:0*/ __PVT__x_cnt;
    SData/*9:0*/ __PVT__y_cnt;
    VL_IN(__PVT__in_paddr,31,0);
    VL_IN(__PVT__in_pwdata,31,0);
    VL_OUT(__PVT__in_prdata,31,0);
    IData/*31:0*/ __PVT__vga_data;
    IData/*31:0*/ __Vtask_dpic_vmem_read__1__data;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_vga_top_apb(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_vga_top_apb();
    VL_UNCOPYABLE(VysyxSoCTop_vga_top_apb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
