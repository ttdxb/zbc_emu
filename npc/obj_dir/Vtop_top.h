// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_TOP_H_
#define VERILATED_VTOP_TOP_H_  // guard

#include "verilated.h"

class Vtop__Syms;
class Vtop_ysyx_23060196_IDU;
class Vtop_ysyx_23060196_EXU;
class Vtop_ysyx_23060196_RegisterFile;
class Vtop_ysyx_23060196_PC;


class Vtop_top final : public VerilatedModule {
  public:
    // CELLS
    Vtop_ysyx_23060196_IDU* __PVT__idu;
    Vtop_ysyx_23060196_EXU* __PVT__exu;
    Vtop_ysyx_23060196_RegisterFile* __PVT__register;
    Vtop_ysyx_23060196_PC* __PVT__mpc;

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    CData/*4:0*/ __PVT__rd;
    CData/*4:0*/ __PVT__rs1;
    CData/*4:0*/ __PVT__rs2;
    CData/*4:0*/ __PVT__wdataddr;
    CData/*0:0*/ __PVT__regwen;
    CData/*0:0*/ __PVT__Asel;
    CData/*0:0*/ __PVT__Bsel;
    CData/*1:0*/ __PVT__MemRW;
    CData/*1:0*/ __PVT__WBSel;
    CData/*0:0*/ __PVT__PCSel;
    CData/*4:0*/ __PVT__ALUSel;
    CData/*1:0*/ __PVT__Memload_Extend;
    CData/*2:0*/ __PVT__CMPSel;
    CData/*0:0*/ __PVT__pc_jmp;
    CData/*0:0*/ __PVT__ebreak;
    CData/*0:0*/ __PVT__inst_b;
    CData/*1:0*/ __PVT__load_signextern;
    VL_OUT(pc,31,0);
    IData/*31:0*/ __PVT__imm;
    IData/*31:0*/ __PVT__rdata1;
    IData/*31:0*/ __PVT__rdata2;
    IData/*31:0*/ __PVT__wdata;
    IData/*31:0*/ __PVT__mem_mask;
    IData/*31:0*/ __PVT__wb;
    IData/*31:0*/ __PVT__alu_result;
    IData/*31:0*/ __PVT__inst_reg;
    IData/*31:0*/ __PVT__inst;
    IData/*31:0*/ __Vfunc_get_inst__0__Vfuncout;
    VL_OUT(rf[32],31,0);
    VlUnpacked<IData/*31:0*/, 32> __Vcellout__register__rf;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_top(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_top();
    VL_UNCOPYABLE(Vtop_top);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
