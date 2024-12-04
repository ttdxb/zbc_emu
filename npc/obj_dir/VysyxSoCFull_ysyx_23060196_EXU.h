// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_23060196_EXU_H_
#define VERILATED_VYSYXSOCFULL_YSYX_23060196_EXU_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_ysyx_23060196_CMP;
class VysyxSoCFull_ysyx_23060196_Alu;


class VysyxSoCFull_ysyx_23060196_EXU final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_ysyx_23060196_CMP* __PVT__cmp;
    VysyxSoCFull_ysyx_23060196_Alu* __PVT__alu;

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
    VL_IN(__PVT__rdata1,31,0);
    VL_IN(__PVT__rdata2,31,0);
    VL_IN(__PVT__pc,31,0);
    VL_INW(__PVT__csr_rdata,127,0,4);
    VL_OUT(__PVT__alu_result,31,0);
    VL_OUT(__PVT__mepc_rdata,31,0);
    VL_OUT(__PVT__mtvec_rdata,31,0);
    IData/*31:0*/ __PVT__alu_input1;
    IData/*31:0*/ __PVT__alu_input2;
    VL_IN64(__PVT__ctrl,48,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_23060196_EXU(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_23060196_EXU();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_23060196_EXU);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
