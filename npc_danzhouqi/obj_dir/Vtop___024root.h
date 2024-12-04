// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"

class Vtop__Syms;
class Vtop_top;
class Vtop___024unit;


class Vtop___024root final : public VerilatedModule {
  public:
    // CELLS
    Vtop_top* __PVT__top;
    Vtop___024unit* __PVT____024unit;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    CData/*0:0*/ __Vtrigrprev__TOP__top__idu____PVT__ebreak;
    CData/*0:0*/ __Vtrigrprev__TOP__clk;
    CData/*1:0*/ __Vtrigrprev__TOP__top__idu____PVT__MemRW;
    CData/*0:0*/ __VactDidInit;
    CData/*0:0*/ __VactContinue;
    VL_OUT(pc,31,0);
    VL_OUT(mstatus,31,0);
    VL_OUT(mcause,31,0);
    VL_OUT(mepc,31,0);
    VL_OUT(mtvec,31,0);
    IData/*31:0*/ __VstlIterCount;
    IData/*31:0*/ __Vtrigrprev__TOP__top__mpc____PVT__curr_pc;
    IData/*31:0*/ __Vtrigrprev__TOP__top__idu____PVT__MemMask;
    IData/*31:0*/ __Vtrigrprev__TOP__top__exu__mem____PVT__load_mask;
    IData/*31:0*/ __Vtrigrprev__TOP__top__register____PVT__rdata2;
    IData/*31:0*/ __Vtrigrprev__TOP__top__exu__alu____PVT__result;
    IData/*31:0*/ __VactIterCount;
    VL_OUT(rf[32],31,0);
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
