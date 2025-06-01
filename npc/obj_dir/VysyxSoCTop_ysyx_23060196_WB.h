// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_YSYX_23060196_WB_H_
#define VERILATED_VYSYXSOCTOP_YSYX_23060196_WB_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_ysyx_23060196_WB final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_OUT8(__PVT__rd_output,4,0);
    VL_OUT8(__PVT__pc_need_update,0,0);
    VL_IN8(__PVT__lsu_to_wb_vaild,0,0);
    VL_OUT8(__PVT__wb_to_lsu_ready,0,0);
    CData/*4:0*/ __PVT__rd_output_reg;
    CData/*0:0*/ __PVT__state;
    CData/*1:0*/ __PVT__WBSel;
    CData/*1:0*/ __PVT__pc_jmp;
    CData/*4:0*/ __PVT__rd_input;
    CData/*0:0*/ __Vdly__state;
    VL_IN(__PVT__mepc,31,0);
    VL_IN(__PVT__mtvec,31,0);
    VL_INW(__PVT__lsu_to_wb_ctrl,104,0,4);
    VL_OUT(__PVT__pc_out,31,0);
    VL_OUT(__PVT__wb_data,31,0);
    VL_OUT(__PVT__update_pcdata,31,0);
    IData/*31:0*/ __PVT__wb_data_reg;
    VlWide<4>/*104:0*/ __PVT__ctrl_for_handshark;
    IData/*31:0*/ __PVT__alu_result;
    IData/*31:0*/ __PVT__pc;
    IData/*31:0*/ __PVT__memrdata;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_ysyx_23060196_WB(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_ysyx_23060196_WB();
    VL_UNCOPYABLE(VysyxSoCTop_ysyx_23060196_WB);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
