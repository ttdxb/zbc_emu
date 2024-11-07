// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_YSYX_23060196_EXU_H_
#define VERILATED_VTOP_YSYX_23060196_EXU_H_  // guard

#include "verilated.h"

class Vtop__Syms;
class Vtop_ysyx_23060196_CMP;
class Vtop_ysyx_23060196_Alu;
class Vtop_ysyx_23060196_MEM;


class Vtop_ysyx_23060196_EXU final : public VerilatedModule {
  public:
    // CELLS
    Vtop_ysyx_23060196_CMP* __PVT__cmp;
    Vtop_ysyx_23060196_Alu* __PVT__alu;
    Vtop_ysyx_23060196_MEM* __PVT__mem;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__ebreak,0,0);
    VL_IN8(__PVT__CMPSel,2,0);
    VL_IN8(__PVT__Asel,1,0);
    VL_IN8(__PVT__Bsel,2,0);
    VL_IN8(__PVT__ALUSel,4,0);
    VL_IN8(__PVT__MemRW,1,0);
    VL_IN8(__PVT__Memload_Extend,1,0);
    VL_IN8(__PVT__WBSel,1,0);
    VL_IN8(__PVT__PCSel,1,0);
    VL_IN8(__PVT__inst_b,0,0);
    VL_IN8(__PVT__load_signextern,1,0);
    VL_OUT8(__PVT__pc_jmp,1,0);
    VL_IN(__PVT__imm,31,0);
    VL_IN(__PVT__rdata1,31,0);
    VL_IN(__PVT__rdata2,31,0);
    VL_IN(__PVT__pc,31,0);
    VL_IN(__PVT__mstatus_rdata,31,0);
    VL_IN(__PVT__mcause_rdata,31,0);
    VL_IN(__PVT__mepc_rdata,31,0);
    VL_IN(__PVT__mtvec_rdata,31,0);
    VL_IN(__PVT__MemMask,31,0);
    VL_OUT(__PVT__wb,31,0);
    VL_OUT(__PVT__alu_result,31,0);
    IData/*31:0*/ __PVT__alu_input1;
    IData/*31:0*/ __PVT__alu_input2;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_ysyx_23060196_EXU(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_ysyx_23060196_EXU();
    VL_UNCOPYABLE(Vtop_ysyx_23060196_EXU);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
