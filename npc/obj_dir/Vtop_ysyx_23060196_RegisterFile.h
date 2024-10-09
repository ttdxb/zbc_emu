// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_YSYX_23060196_REGISTERFILE_H_
#define VERILATED_VTOP_YSYX_23060196_REGISTERFILE_H_  // guard

#include "verilated.h"

class Vtop__Syms;

class Vtop_ysyx_23060196_RegisterFile final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__waddr,4,0);
    VL_IN8(__PVT__wen,0,0);
    VL_IN8(__PVT__raddr1,4,0);
    VL_IN8(__PVT__raddr2,4,0);
    CData/*4:0*/ __Vdlyvdim0__rf__v0;
    CData/*0:0*/ __Vdlyvset__rf__v0;
    VL_IN(__PVT__wdata,31,0);
    VL_OUT(__PVT__rdata1,31,0);
    VL_OUT(__PVT__rdata2,31,0);
    IData/*31:0*/ __Vdlyvval__rf__v0;
    VL_OUT(__PVT__rf[32],31,0);

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_ysyx_23060196_RegisterFile(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_ysyx_23060196_RegisterFile();
    VL_UNCOPYABLE(Vtop_ysyx_23060196_RegisterFile);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
