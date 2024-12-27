// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_YSYX_23060196_EXU_H_
#define VERILATED_VYSYXSOCTOP_YSYX_23060196_EXU_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_ysyx_23060196_CMP;
class VysyxSoCTop_ysyx_23060196_Alu;


class VysyxSoCTop_ysyx_23060196_EXU final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_ysyx_23060196_CMP* __PVT__cmp;
    VysyxSoCTop_ysyx_23060196_Alu* __PVT__alu;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    CData/*0:0*/ __PVT__ebreak;
    VL_IN8(__PVT__rst,0,0);
    VL_OUT8(__PVT__pc_jmp,1,0);
    VL_IN8(__PVT__csr_to_exu_vaild,0,0);
    VL_OUT8(__PVT__exu_to_csr_ready,0,0);
    VL_IN8(__PVT__lsu_to_exu_ready,0,0);
    VL_OUT8(__PVT__exu_to_lsu_valid,0,0);
    CData/*0:0*/ __PVT__current_state;
    CData/*0:0*/ __PVT__next_state;
    CData/*1:0*/ __PVT__load_signextern;
    VL_IN(__PVT__rdata2,31,0);
    VL_IN(__PVT__pc,31,0);
    VL_INW(__PVT__csr_rdata,127,0,4);
    VL_INW(__PVT__ctrl,80,0,3);
    VL_OUT(__PVT__alu_result,31,0);
    VL_OUT(__PVT__mepc_rdata,31,0);
    VL_OUT(__PVT__mtvec_rdata,31,0);
    IData/*31:0*/ __PVT__alu_input1;
    IData/*31:0*/ __PVT__alu_input2;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_ysyx_23060196_EXU(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_ysyx_23060196_EXU();
    VL_UNCOPYABLE(VysyxSoCTop_ysyx_23060196_EXU);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
