// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_GPIO_TOP_APB_H_
#define VERILATED_VYSYXSOCTOP_GPIO_TOP_APB_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_seg;


class VysyxSoCTop_gpio_top_apb final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_seg* __PVT__seg0;
    VysyxSoCTop_seg* __PVT__seg1;
    VysyxSoCTop_seg* __PVT__seg2;
    VysyxSoCTop_seg* __PVT__seg3;
    VysyxSoCTop_seg* __PVT__seg4;
    VysyxSoCTop_seg* __PVT__seg5;
    VysyxSoCTop_seg* __PVT__seg6;
    VysyxSoCTop_seg* __PVT__seg7;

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
    VL_OUT8(__PVT__gpio_seg_0,7,0);
    VL_OUT8(__PVT__gpio_seg_1,7,0);
    VL_OUT8(__PVT__gpio_seg_2,7,0);
    VL_OUT8(__PVT__gpio_seg_3,7,0);
    VL_OUT8(__PVT__gpio_seg_4,7,0);
    VL_OUT8(__PVT__gpio_seg_5,7,0);
    VL_OUT8(__PVT__gpio_seg_6,7,0);
    VL_OUT8(__PVT__gpio_seg_7,7,0);
    CData/*3:0*/ __PVT__gpio_seg_0_in;
    CData/*3:0*/ __PVT__gpio_seg_1_in;
    CData/*3:0*/ __PVT__gpio_seg_2_in;
    CData/*3:0*/ __PVT__gpio_seg_3_in;
    CData/*3:0*/ __PVT__gpio_seg_4_in;
    CData/*3:0*/ __PVT__gpio_seg_5_in;
    CData/*3:0*/ __PVT__gpio_seg_6_in;
    CData/*3:0*/ __PVT__gpio_seg_7_in;
    CData/*1:0*/ __PVT__state;
    CData/*1:0*/ __PVT__next;
    VL_OUT16(__PVT__gpio_out,15,0);
    VL_IN16(__PVT__gpio_in,15,0);
    VL_IN(__PVT__in_paddr,31,0);
    VL_IN(__PVT__in_pwdata,31,0);
    VL_OUT(__PVT__in_prdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_gpio_top_apb(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_gpio_top_apb();
    VL_UNCOPYABLE(VysyxSoCTop_gpio_top_apb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
