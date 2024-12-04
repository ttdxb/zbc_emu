// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_23060196_CMP_H_
#define VERILATED_VYSYXSOCFULL_YSYX_23060196_CMP_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_ysyx_23060196_CMP final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__cmp_sel,2,0);
    VL_OUT8(__PVT__result,0,0);
    VL_IN(__PVT__num1,31,0);
    VL_IN(__PVT__num2,31,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_23060196_CMP(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_23060196_CMP();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_23060196_CMP);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
