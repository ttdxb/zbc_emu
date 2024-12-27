// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_YSYX_23060196_REGISTERFILE_H_
#define VERILATED_VYSYXSOCTOP_YSYX_23060196_REGISTERFILE_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_ysyx_23060196_RegisterFile final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__waddr,4,0);
    VL_IN8(__PVT__wen,0,0);
    VL_IN8(__PVT__raddr1,4,0);
    VL_IN8(__PVT__raddr2,4,0);
    VL_IN(__PVT__wdata,31,0);
    VL_OUT(__PVT__rdata1,31,0);
    VL_OUT(__PVT__rdata2,31,0);
    IData/*31:0*/ __PVT__unnamedblk1__DOT__i;
    VlUnpacked<IData/*31:0*/, 32> __PVT__rf;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_ysyx_23060196_RegisterFile(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_ysyx_23060196_RegisterFile();
    VL_UNCOPYABLE(VysyxSoCTop_ysyx_23060196_RegisterFile);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
