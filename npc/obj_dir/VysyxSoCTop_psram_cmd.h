// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_PSRAM_CMD_H_
#define VERILATED_VYSYXSOCTOP_PSRAM_CMD_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_psram_cmd final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__ren,0,0);
    VL_IN8(__PVT__wen,0,0);
    VL_IN8(__PVT__wstrb,3,0);
    VL_IN(__PVT__addr,31,0);
    VL_IN(__PVT__wdata,31,0);
    VL_OUT(__PVT__data,31,0);

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_psram_cmd(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_psram_cmd();
    VL_UNCOPYABLE(VysyxSoCTop_psram_cmd);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
