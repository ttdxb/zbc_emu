// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_PSRAM_H_
#define VERILATED_VYSYXSOCFULL_PSRAM_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_psram final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__sck,0,0);
    VL_IN8(__PVT__ce_n,0,0);
    VL_IN8(__PVT__dio,3,0);
    VL_OUT8(dio__out,3,0);
    VL_OUT8(dio__en,3,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_psram(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_psram();
    VL_UNCOPYABLE(VysyxSoCFull_psram);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
