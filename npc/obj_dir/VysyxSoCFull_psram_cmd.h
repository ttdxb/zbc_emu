// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_PSRAM_CMD_H_
#define VERILATED_VYSYXSOCFULL_PSRAM_CMD_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_psram_cmd final : public VerilatedModule {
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
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_psram_cmd(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_psram_cmd();
    VL_UNCOPYABLE(VysyxSoCFull_psram_cmd);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
