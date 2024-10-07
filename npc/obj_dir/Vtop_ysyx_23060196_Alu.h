// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_YSYX_23060196_ALU_H_
#define VERILATED_VTOP_YSYX_23060196_ALU_H_  // guard

#include "verilated.h"

class Vtop__Syms;

class Vtop_ysyx_23060196_Alu final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__alu_sel,4,0);
    VL_IN(__PVT__num1,31,0);
    VL_IN(__PVT__num2,31,0);
    VL_OUT(__PVT__result,31,0);
    IData/*31:0*/ __PVT__sra;
    QData/*63:0*/ __PVT__mul_high_result_unsigned;
    QData/*63:0*/ __PVT__mul_high_result_signed;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_ysyx_23060196_Alu(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_ysyx_23060196_Alu();
    VL_UNCOPYABLE(Vtop_ysyx_23060196_Alu);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
