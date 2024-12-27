// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_CPU_H_
#define VERILATED_VYSYXSOCTOP_CPU_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_ysyx_23060196_cpu;


class VysyxSoCTop_CPU final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_ysyx_23060196_cpu* __PVT__cpu;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_IN8(__PVT__auto_master_out_awready,0,0);
    VL_OUT8(__PVT__auto_master_out_awvalid,0,0);
    VL_OUT8(__PVT__auto_master_out_awid,3,0);
    VL_OUT8(__PVT__auto_master_out_awlen,7,0);
    VL_OUT8(__PVT__auto_master_out_awsize,2,0);
    VL_OUT8(__PVT__auto_master_out_awburst,1,0);
    VL_IN8(__PVT__auto_master_out_wready,0,0);
    VL_OUT8(__PVT__auto_master_out_wvalid,0,0);
    VL_OUT8(__PVT__auto_master_out_wstrb,3,0);
    VL_OUT8(__PVT__auto_master_out_wlast,0,0);
    VL_OUT8(__PVT__auto_master_out_bready,0,0);
    VL_IN8(__PVT__auto_master_out_bvalid,0,0);
    VL_IN8(__PVT__auto_master_out_bid,3,0);
    VL_IN8(__PVT__auto_master_out_bresp,1,0);
    VL_IN8(__PVT__auto_master_out_arready,0,0);
    VL_OUT8(__PVT__auto_master_out_arvalid,0,0);
    VL_OUT8(__PVT__auto_master_out_arid,3,0);
    VL_OUT8(__PVT__auto_master_out_arlen,7,0);
    VL_OUT8(__PVT__auto_master_out_arsize,2,0);
    VL_OUT8(__PVT__auto_master_out_arburst,1,0);
    VL_OUT8(__PVT__auto_master_out_rready,0,0);
    VL_IN8(__PVT__auto_master_out_rvalid,0,0);
    VL_IN8(__PVT__auto_master_out_rid,3,0);
    VL_IN8(__PVT__auto_master_out_rresp,1,0);
    VL_IN8(__PVT__auto_master_out_rlast,0,0);
    VL_OUT(__PVT__auto_master_out_awaddr,31,0);
    VL_OUT(__PVT__auto_master_out_wdata,31,0);
    VL_OUT(__PVT__auto_master_out_araddr,31,0);
    VL_IN(__PVT__auto_master_out_rdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_CPU(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_CPU();
    VL_UNCOPYABLE(VysyxSoCTop_CPU);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
