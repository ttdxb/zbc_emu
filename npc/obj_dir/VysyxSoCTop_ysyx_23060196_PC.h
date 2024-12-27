// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_YSYX_23060196_PC_H_
#define VERILATED_VYSYXSOCTOP_YSYX_23060196_PC_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_ysyx_23060196_PC final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__pc_jmp,1,0);
    VL_IN8(__PVT__pc_need_update,0,0);
    CData/*1:0*/ __PVT__update_reg;
    VL_IN(__PVT__alu_result,31,0);
    VL_IN(__PVT__mepc,31,0);
    VL_IN(__PVT__mtvec,31,0);
    VL_OUT(__PVT__new_pc,31,0);
    IData/*31:0*/ __PVT__curr_pc;
    IData/*31:0*/ __Vdly__curr_pc;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_ysyx_23060196_PC(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_ysyx_23060196_PC();
    VL_UNCOPYABLE(VysyxSoCTop_ysyx_23060196_PC);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
