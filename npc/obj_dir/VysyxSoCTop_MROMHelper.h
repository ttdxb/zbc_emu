// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_MROMHELPER_H_
#define VERILATED_VYSYXSOCTOP_MROMHELPER_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_MROMHelper final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__ren,0,0);
    VL_IN(__PVT__raddr,31,0);
    VL_OUT(__PVT__rdata,31,0);
    IData/*31:0*/ __Vtask_mrom_read__0__rdata;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_MROMHelper(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_MROMHelper();
    VL_UNCOPYABLE(VysyxSoCTop_MROMHelper);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
