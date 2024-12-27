// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_SYNCHRONIZERSHIFTREG_W1_D10_H_
#define VERILATED_VYSYXSOCTOP_SYNCHRONIZERSHIFTREG_W1_D10_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10;


class VysyxSoCTop_SynchronizerShiftReg_w1_d10 final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10* __PVT__output_chain;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__io_d,0,0);
    VL_OUT8(__PVT__io_q,0,0);

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_SynchronizerShiftReg_w1_d10(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_SynchronizerShiftReg_w1_d10();
    VL_UNCOPYABLE(VysyxSoCTop_SynchronizerShiftReg_w1_d10);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
