// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_YSYX_23060196_IFU_H_
#define VERILATED_VYSYXSOCTOP_YSYX_23060196_IFU_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_ysyx_23060196_IFU final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst,0,0);
    VL_IN8(__PVT__wb_done,0,0);
    VL_IN8(__PVT__idu_jump_comtrol_risk,0,0);
    VL_IN8(__PVT__exu_jump_control_risk,0,0);
    VL_IN8(__PVT__idu_to_ifu_ready,0,0);
    VL_OUT8(__PVT__ifu_to_idu_valid,0,0);
    VL_OUT8(__PVT__io_master_arid,3,0);
    VL_OUT8(__PVT__io_master_arlen,7,0);
    VL_OUT8(__PVT__io_master_arsize,2,0);
    VL_OUT8(__PVT__io_master_arburst,1,0);
    VL_OUT8(__PVT__io_master_arvalid,0,0);
    VL_IN8(__PVT__io_master_arready,0,0);
    VL_IN8(__PVT__io_master_rvalid,0,0);
    VL_IN8(__PVT__io_master_rresp,1,0);
    VL_IN8(__PVT__io_master_rlast,0,0);
    VL_IN8(__PVT__io_master_rid,3,0);
    VL_OUT8(__PVT__io_master_rready,0,0);
    CData/*2:0*/ __PVT__current_state;
    CData/*2:0*/ __PVT__next_state;
    CData/*7:0*/ __PVT__burst_counter;
    VL_OUT(__PVT__out_rdata,31,0);
    VL_OUT(__PVT__ifu_to_idu_pc,31,0);
    VL_IN(__PVT__update_pcdata,31,0);
    VL_OUT(__PVT__io_master_araddr,31,0);
    VL_IN(__PVT__io_master_rdata,31,0);
    IData/*31:0*/ __PVT__pc;
    IData/*31:0*/ __PVT__addr_reg;
    IData/*31:0*/ __Vdly__pc;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_ysyx_23060196_IFU(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_ysyx_23060196_IFU();
    VL_UNCOPYABLE(VysyxSoCTop_ysyx_23060196_IFU);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
