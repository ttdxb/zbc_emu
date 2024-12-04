// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_23060196_REGISTERFILE_H_
#define VERILATED_VYSYXSOCFULL_YSYX_23060196_REGISTERFILE_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_ysyx_23060196_RegisterFile final : public VerilatedModule {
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
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_23060196_RegisterFile(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_23060196_RegisterFile();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_23060196_RegisterFile);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
