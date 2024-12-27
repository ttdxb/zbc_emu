// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_QUEUE1_AXI4BUNDLEAW_H_
#define VERILATED_VYSYXSOCTOP_QUEUE1_AXI4BUNDLEAW_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_Queue1_AXI4BundleAW final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__io_enq_ready,0,0);
    VL_IN8(__PVT__io_enq_valid,0,0);
    VL_IN8(__PVT__io_enq_bits_id,3,0);
    VL_IN8(__PVT__io_enq_bits_len,7,0);
    VL_IN8(__PVT__io_enq_bits_size,2,0);
    VL_IN8(__PVT__io_enq_bits_burst,1,0);
    VL_IN8(__PVT__io_deq_ready,0,0);
    VL_OUT8(__PVT__io_deq_valid,0,0);
    VL_OUT8(__PVT__io_deq_bits_id,3,0);
    VL_OUT8(__PVT__io_deq_bits_len,7,0);
    VL_OUT8(__PVT__io_deq_bits_size,2,0);
    VL_OUT8(__PVT__io_deq_bits_burst,1,0);
    CData/*0:0*/ __PVT__full;
    CData/*0:0*/ __PVT__do_enq;
    VL_IN(__PVT__io_enq_bits_addr,31,0);
    VL_OUT(__PVT__io_deq_bits_addr,31,0);
    QData/*48:0*/ __PVT__ram;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_Queue1_AXI4BundleAW(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_Queue1_AXI4BundleAW();
    VL_UNCOPYABLE(VysyxSoCTop_Queue1_AXI4BundleAW);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
