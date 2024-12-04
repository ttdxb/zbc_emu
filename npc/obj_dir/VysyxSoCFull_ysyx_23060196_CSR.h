// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_23060196_CSR_H_
#define VERILATED_VYSYXSOCFULL_YSYX_23060196_CSR_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_ysyx_23060196_CSR final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__mstatus_wen,0,0);
    VL_IN8(__PVT__mcause_wen,0,0);
    VL_IN8(__PVT__mepc_wen,0,0);
    VL_IN8(__PVT__mtvec_wen,0,0);
    VL_IN8(__PVT__mstatus_data_sel,1,0);
    VL_IN8(__PVT__mcause_data_sel,1,0);
    VL_IN8(__PVT__mepc_data_sel,1,0);
    VL_IN8(__PVT__mtvec_data_sel,1,0);
    VL_IN8(__PVT__exu_to_csr_ready,0,0);
    VL_OUT8(__PVT__csr_to_exu_vaild,0,0);
    VL_IN8(__PVT__idu_to_csr_vaild,0,0);
    VL_OUT8(__PVT__csr_to_idu_ready,0,0);
    CData/*0:0*/ __PVT__current_state;
    CData/*0:0*/ __PVT__next_state;
    VL_OUTW(__PVT__csr_rdata,127,0,4);
    IData/*31:0*/ __PVT__mstatus;
    IData/*31:0*/ __PVT__mcause;
    IData/*31:0*/ __PVT__mepc;
    IData/*31:0*/ __PVT__mtvec;
    IData/*31:0*/ __Vdly__mstatus;
    IData/*31:0*/ __Vdly__mcause;
    IData/*31:0*/ __Vdly__mepc;
    IData/*31:0*/ __Vdly__mtvec;
    VL_IN64(__PVT__csr_need_data,63,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_23060196_CSR(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_23060196_CSR();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_23060196_CSR);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
