// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_YSYX_23060196_CSR_H_
#define VERILATED_VYSYXSOCTOP_YSYX_23060196_CSR_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_ysyx_23060196_CSR final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__wen,0,0);
    VL_IN8(__PVT__wdata_sel,0,0);
    VL_IN8(__PVT__ecall,0,0);
    VL_IN16(__PVT__csr_addr,11,0);
    VL_IN(__PVT__regdata1,31,0);
    VL_IN(__PVT__pc,31,0);
    VL_OUT(__PVT__rdata,31,0);
    VL_OUT(__PVT__mepc_rdata,31,0);
    VL_OUT(__PVT__mtvec_rdata,31,0);
    IData/*31:0*/ __PVT__mstatus;
    IData/*31:0*/ __PVT__mcause;
    IData/*31:0*/ __PVT__mepc;
    IData/*31:0*/ __PVT__mtvec;
    IData/*31:0*/ __Vdly__mtvec;
    IData/*31:0*/ __Vdly__mepc;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_ysyx_23060196_CSR(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_ysyx_23060196_CSR();
    VL_UNCOPYABLE(VysyxSoCTop_ysyx_23060196_CSR);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
