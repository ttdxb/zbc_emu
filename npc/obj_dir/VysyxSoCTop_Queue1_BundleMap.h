// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_QUEUE1_BUNDLEMAP_H_
#define VERILATED_VYSYXSOCTOP_QUEUE1_BUNDLEMAP_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_Queue1_BundleMap final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__io_enq_ready,0,0);
    VL_IN8(__PVT__io_enq_valid,0,0);
    VL_IN8(__PVT__io_enq_bits_real_last,0,0);
    VL_IN8(__PVT__io_deq_ready,0,0);
    VL_OUT8(__PVT__io_deq_valid,0,0);
    VL_OUT8(__PVT__io_deq_bits_real_last,0,0);
    CData/*0:0*/ __PVT__ram_real_last;
    CData/*0:0*/ __PVT__full;
    CData/*0:0*/ __PVT__unnamedblk1__DOT__do_enq;
    CData/*0:0*/ __Vdly__full;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_Queue1_BundleMap(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_Queue1_BundleMap();
    VL_UNCOPYABLE(VysyxSoCTop_Queue1_BundleMap);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
