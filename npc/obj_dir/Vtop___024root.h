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
    CData/*0:0*/ __VstlContinue;
    CData/*0:0*/ __VicoContinue;
    CData/*0:0*/ __Vtrigrprev__TOP__top__exu____PVT__ebreak;
    CData/*0:0*/ __Vtrigrprev__TOP__top__mpc____PVT__clk;
    CData/*0:0*/ __Vtrigrprev__TOP__top__register____PVT__clk;
    CData/*1:0*/ __Vtrigrprev__TOP__top__exu__mem____PVT__MemRW;
    CData/*0:0*/ __VactDidInit;
    CData/*0:0*/ __VactContinue;
    CData/*0:0*/ __VnbaContinue;
    VL_OUT(pc,31,0);
    IData/*31:0*/ __VstlIterCount;
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __Vtrigrprev__TOP__top__pc;
    IData/*31:0*/ __Vtrigrprev__TOP__top__exu__mem____PVT__addr;
    IData/*31:0*/ __Vtrigrprev__TOP__top__exu__mem____PVT__data;
    IData/*31:0*/ __Vtrigrprev__TOP__top__exu__mem____PVT__load_mask;
    IData/*31:0*/ __Vtrigrprev__TOP__top__exu__mem____PVT__mask;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VnbaIterCount;
    VL_OUT(rf[32],31,0);
    VlUnpacked<CData/*0:0*/, 7> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<5> __VactTriggered;
    VlTriggerVec<5> __VpreTriggered;
    VlTriggerVec<5> __VnbaTriggered;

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
