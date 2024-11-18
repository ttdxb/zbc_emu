// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_YSYX_23060196_WB_H_
#define VERILATED_VTOP_YSYX_23060196_WB_H_  // guard

#include "verilated.h"

class Vtop__Syms;

class Vtop_ysyx_23060196_WB final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__WBSel,1,0);
    VL_IN8(__PVT__rd_input,4,0);
    VL_OUT8(__PVT__rd_output,4,0);
    VL_OUT8(__PVT__pc_need_update,0,0);
    VL_IN8(__PVT__lsu_to_wb_vaild,0,0);
    VL_OUT8(__PVT__wb_to_lsu_ready,0,0);
    CData/*4:0*/ __PVT__rd_output_reg;
    CData/*0:0*/ __PVT__current_state;
    CData/*0:0*/ __PVT__next_state;
    VL_IN(__PVT__alu_result,31,0);
    VL_IN(__PVT__pc,31,0);
    VL_IN(__PVT__memrdata,31,0);
    VL_OUT(__PVT__wb_data,31,0);
    IData/*31:0*/ __PVT__wb_data_reg;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_ysyx_23060196_WB(Vtop__Syms* symsp, const char* v__name);
    ~Vtop_ysyx_23060196_WB();
    VL_UNCOPYABLE(Vtop_ysyx_23060196_WB);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
