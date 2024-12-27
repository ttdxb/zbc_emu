// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_FLASH_CMD_H_
#define VERILATED_VYSYXSOCTOP_FLASH_CMD_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_flash_cmd final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__valid,0,0);
    VL_IN8(__PVT__cmd,7,0);
    VL_IN(__PVT__addr,31,0);
    VL_OUT(__PVT__data,31,0);

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_flash_cmd(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_flash_cmd();
    VL_UNCOPYABLE(VysyxSoCTop_flash_cmd);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
