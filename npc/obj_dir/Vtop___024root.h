// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"

class Vtop__Syms;
class Vtop___024unit;


class Vtop___024root final : public VerilatedModule {
  public:
    // CELLS
    Vtop___024unit* __PVT____024unit;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    CData/*0:0*/ top__DOT__ebreak;
    VL_IN8(rst,0,0);
    CData/*4:0*/ top__DOT__wdataddr;
    CData/*1:0*/ top__DOT__MemRW;
    CData/*1:0*/ top__DOT__WBSel;
    CData/*4:0*/ top__DOT__ALUSel;
    CData/*1:0*/ top__DOT__Memload_Extend;
    CData/*2:0*/ top__DOT__CMPSel;
    CData/*0:0*/ top__DOT__idu__DOT__inst_type_i;
    CData/*0:0*/ top__DOT__idu__DOT__inst_type_u;
    CData/*0:0*/ top__DOT__idu__DOT__load;
    CData/*0:0*/ top__DOT__idu__DOT__jalr;
    CData/*0:0*/ top__DOT__idu__DOT__op_imm;
    CData/*0:0*/ top__DOT__idu__DOT__op;
    CData/*0:0*/ top__DOT__idu__DOT__slli;
    CData/*0:0*/ top__DOT__idu__DOT__srli;
    CData/*0:0*/ top__DOT__idu__DOT__srai;
    CData/*0:0*/ top__DOT__idu__DOT____VdfgTmp_h7bbdb29a__0;
    CData/*0:0*/ top__DOT__idu__DOT____VdfgTmp_hdcc769da__0;
    CData/*0:0*/ top__DOT__idu__DOT____VdfgTmp_h66321acc__0;
    CData/*0:0*/ top__DOT__idu__DOT____VdfgTmp_hc6cd7e27__0;
    CData/*0:0*/ top__DOT__idu__DOT____VdfgTmp_h9260baa9__0;
    CData/*0:0*/ top__DOT__idu__DOT____VdfgTmp_h70e47a00__0;
    CData/*0:0*/ top__DOT__idu__DOT____VdfgTmp_hd73657e7__0;
    CData/*0:0*/ top__DOT__idu__DOT____VdfgTmp_h840ba0c3__0;
    CData/*0:0*/ top__DOT__idu__DOT____VdfgTmp_h93711e12__0;
    CData/*0:0*/ top__DOT__idu__DOT____VdfgTmp_h937d1e55__0;
    CData/*0:0*/ top__DOT__idu__DOT____VdfgTmp_h916fc8f4__0;
    CData/*0:0*/ top__DOT__idu__DOT____VdfgTmp_h6e3777ae__0;
    CData/*0:0*/ top__DOT__idu__DOT____VdfgTmp_h6e3e364e__0;
    CData/*0:0*/ __Vtrigrprev__TOP__top__DOT__ebreak;
    CData/*0:0*/ __Vtrigrprev__TOP__clk;
    CData/*0:0*/ __VactContinue;
    VL_IN(inst,31,0);
    VL_OUT(pc,31,0);
    IData/*31:0*/ top__DOT__imm;
    IData/*31:0*/ top__DOT__rdata1;
    IData/*31:0*/ top__DOT__rdata2;
    IData/*31:0*/ top__DOT__wdata;
    IData/*31:0*/ top__DOT__alu_result;
    IData/*31:0*/ top__DOT__exu__DOT__alu_input1;
    IData/*31:0*/ top__DOT__exu__DOT__alu_input2;
    IData/*31:0*/ top__DOT__exu__DOT__alu__DOT____VdfgTmp_h1dbdeeb5__0;
    IData/*31:0*/ top__DOT__exu__DOT__mem__DOT__rdata_reg;
    IData/*31:0*/ top__DOT__mpc__DOT__curr_pc;
    IData/*31:0*/ __Vfunc_memread__1__Vfuncout;
    IData/*31:0*/ __VstlIterCount;
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VactIterCount;
    VL_OUT(rf[32],31,0);
    VlUnpacked<IData/*31:0*/, 32> top__DOT____Vcellout__register__rf;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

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
