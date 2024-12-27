// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_QUEUE2_UINT3_H_
#define VERILATED_VYSYXSOCTOP_QUEUE2_UINT3_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_ram_2x3;


class VysyxSoCTop_Queue2_UInt3 final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_ram_2x3* __PVT__ram_ext;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__io_enq_ready,0,0);
    VL_IN8(__PVT__io_enq_valid,0,0);
    VL_IN8(__PVT__io_enq_bits,2,0);
    VL_IN8(__PVT__io_deq_ready,0,0);
    VL_OUT8(__PVT__io_deq_valid,0,0);
    VL_OUT8(__PVT__io_deq_bits,2,0);
    CData/*0:0*/ __PVT__wrap;
    CData/*0:0*/ __PVT__wrap_1;
    CData/*0:0*/ __PVT__maybe_full;
    CData/*0:0*/ __PVT__ptr_match;
    CData/*0:0*/ __PVT__empty;
    CData/*0:0*/ __PVT__full;
    CData/*0:0*/ __PVT__do_deq;
    CData/*0:0*/ __PVT__do_enq;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_Queue2_UInt3(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_Queue2_UInt3();
    VL_UNCOPYABLE(VysyxSoCTop_Queue2_UInt3);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
