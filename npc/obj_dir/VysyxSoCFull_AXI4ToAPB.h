// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_AXI4TOAPB_H_
#define VERILATED_VYSYXSOCFULL_AXI4TOAPB_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_AXI4ToAPB final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__auto_in_awready,0,0);
    VL_IN8(__PVT__auto_in_awvalid,0,0);
    VL_IN8(__PVT__auto_in_awid,3,0);
    VL_IN8(__PVT__auto_in_awsize,2,0);
    VL_OUT8(__PVT__auto_in_wready,0,0);
    VL_IN8(__PVT__auto_in_wvalid,0,0);
    VL_IN8(__PVT__auto_in_wstrb,3,0);
    VL_IN8(__PVT__auto_in_bready,0,0);
    VL_OUT8(__PVT__auto_in_bvalid,0,0);
    VL_OUT8(__PVT__auto_in_bid,3,0);
    VL_OUT8(__PVT__auto_in_bresp,1,0);
    VL_OUT8(__PVT__auto_in_arready,0,0);
    VL_IN8(__PVT__auto_in_arvalid,0,0);
    VL_IN8(__PVT__auto_in_arid,3,0);
    VL_IN8(__PVT__auto_in_arsize,2,0);
    VL_IN8(__PVT__auto_in_rready,0,0);
    VL_OUT8(__PVT__auto_in_rvalid,0,0);
    VL_OUT8(__PVT__auto_in_rid,3,0);
    VL_OUT8(__PVT__auto_in_rresp,1,0);
    VL_OUT8(__PVT__auto_out_psel,0,0);
    VL_OUT8(__PVT__auto_out_penable,0,0);
    VL_OUT8(__PVT__auto_out_pwrite,0,0);
    VL_OUT8(__PVT__auto_out_pstrb,3,0);
    VL_IN8(__PVT__auto_out_pready,0,0);
    VL_IN8(__PVT__auto_out_pslverr,0,0);
    CData/*1:0*/ __PVT__state;
    CData/*0:0*/ __PVT__is_write_r;
    CData/*3:0*/ __PVT__rid_reg;
    CData/*3:0*/ __PVT__bid_reg;
    CData/*3:0*/ __PVT__wstrb_reg_r;
    CData/*1:0*/ __PVT__resp_hold_r;
    CData/*7:0*/ __PVT__unnamedblk1__DOT___GEN;
    VL_IN(__PVT__auto_in_awaddr,31,0);
    VL_IN(__PVT__auto_in_wdata,31,0);
    VL_IN(__PVT__auto_in_araddr,31,0);
    VL_OUT(__PVT__auto_in_rdata,31,0);
    VL_OUT(__PVT__auto_out_paddr,31,0);
    VL_OUT(__PVT__auto_out_pwdata,31,0);
    VL_IN(__PVT__auto_out_prdata,31,0);
    IData/*31:0*/ __PVT__araddr_reg_r;
    IData/*31:0*/ __PVT__awaddr_reg_r;
    IData/*31:0*/ __PVT__wdata_reg_r;
    IData/*31:0*/ __PVT__nodeIn_rdata_r;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_AXI4ToAPB(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_AXI4ToAPB();
    VL_UNCOPYABLE(VysyxSoCFull_AXI4ToAPB);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
