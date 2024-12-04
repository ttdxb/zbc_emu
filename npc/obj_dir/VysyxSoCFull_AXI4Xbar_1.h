// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_AXI4XBAR_1_H_
#define VERILATED_VYSYXSOCFULL_AXI4XBAR_1_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_Queue2_UInt3;


class VysyxSoCFull_AXI4Xbar_1 final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_Queue2_UInt3* __PVT__awIn_0;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clock,0,0);
        VL_IN8(__PVT__reset,0,0);
        VL_OUT8(__PVT__auto_anon_in_awready,0,0);
        VL_IN8(__PVT__auto_anon_in_awvalid,0,0);
        VL_IN8(__PVT__auto_anon_in_awid,3,0);
        VL_IN8(__PVT__auto_anon_in_awsize,2,0);
        VL_OUT8(__PVT__auto_anon_in_wready,0,0);
        VL_IN8(__PVT__auto_anon_in_wvalid,0,0);
        VL_IN8(__PVT__auto_anon_in_wstrb,3,0);
        VL_IN8(__PVT__auto_anon_in_wlast,0,0);
        VL_IN8(__PVT__auto_anon_in_bready,0,0);
        VL_OUT8(__PVT__auto_anon_in_bvalid,0,0);
        VL_OUT8(__PVT__auto_anon_in_bid,3,0);
        VL_OUT8(__PVT__auto_anon_in_bresp,1,0);
        VL_OUT8(__PVT__auto_anon_in_arready,0,0);
        VL_IN8(__PVT__auto_anon_in_arvalid,0,0);
        VL_IN8(__PVT__auto_anon_in_arid,3,0);
        VL_IN8(__PVT__auto_anon_in_arsize,2,0);
        VL_IN8(__PVT__auto_anon_in_rready,0,0);
        VL_OUT8(__PVT__auto_anon_in_rvalid,0,0);
        VL_OUT8(__PVT__auto_anon_in_rid,3,0);
        VL_OUT8(__PVT__auto_anon_in_rresp,1,0);
        VL_OUT8(__PVT__auto_anon_in_rlast,0,0);
        VL_IN8(__PVT__auto_anon_out_2_awready,0,0);
        VL_OUT8(__PVT__auto_anon_out_2_awvalid,0,0);
        VL_OUT8(__PVT__auto_anon_out_2_awid,3,0);
        VL_IN8(__PVT__auto_anon_out_2_wready,0,0);
        VL_OUT8(__PVT__auto_anon_out_2_wvalid,0,0);
        VL_OUT8(__PVT__auto_anon_out_2_wstrb,3,0);
        VL_OUT8(__PVT__auto_anon_out_2_bready,0,0);
        VL_IN8(__PVT__auto_anon_out_2_bvalid,0,0);
        VL_IN8(__PVT__auto_anon_out_2_bid,3,0);
        VL_IN8(__PVT__auto_anon_out_2_bresp,1,0);
        VL_IN8(__PVT__auto_anon_out_2_arready,0,0);
        VL_OUT8(__PVT__auto_anon_out_2_arvalid,0,0);
        VL_OUT8(__PVT__auto_anon_out_2_arid,3,0);
        VL_OUT8(__PVT__auto_anon_out_2_rready,0,0);
        VL_IN8(__PVT__auto_anon_out_2_rvalid,0,0);
        VL_IN8(__PVT__auto_anon_out_2_rid,3,0);
        VL_IN8(__PVT__auto_anon_out_2_rresp,1,0);
        VL_OUT8(__PVT__auto_anon_out_1_awvalid,0,0);
        VL_OUT8(__PVT__auto_anon_out_1_wvalid,0,0);
        VL_IN8(__PVT__auto_anon_out_1_arready,0,0);
        VL_OUT8(__PVT__auto_anon_out_1_arvalid,0,0);
        VL_OUT8(__PVT__auto_anon_out_1_arid,3,0);
        VL_OUT8(__PVT__auto_anon_out_1_rready,0,0);
        VL_IN8(__PVT__auto_anon_out_1_rvalid,0,0);
        VL_IN8(__PVT__auto_anon_out_1_rid,3,0);
        VL_IN8(__PVT__auto_anon_out_0_awready,0,0);
        VL_OUT8(__PVT__auto_anon_out_0_awvalid,0,0);
        VL_OUT8(__PVT__auto_anon_out_0_awid,3,0);
        VL_OUT8(__PVT__auto_anon_out_0_awsize,2,0);
        VL_IN8(__PVT__auto_anon_out_0_wready,0,0);
        VL_OUT8(__PVT__auto_anon_out_0_wvalid,0,0);
        VL_OUT8(__PVT__auto_anon_out_0_wstrb,3,0);
        VL_OUT8(__PVT__auto_anon_out_0_bready,0,0);
        VL_IN8(__PVT__auto_anon_out_0_bvalid,0,0);
        VL_IN8(__PVT__auto_anon_out_0_bid,3,0);
        VL_IN8(__PVT__auto_anon_out_0_bresp,1,0);
        VL_IN8(__PVT__auto_anon_out_0_arready,0,0);
        VL_OUT8(__PVT__auto_anon_out_0_arvalid,0,0);
        VL_OUT8(__PVT__auto_anon_out_0_arid,3,0);
        VL_OUT8(__PVT__auto_anon_out_0_arsize,2,0);
        VL_OUT8(__PVT__auto_anon_out_0_rready,0,0);
    };
    struct {
        VL_IN8(__PVT__auto_anon_out_0_rvalid,0,0);
        VL_IN8(__PVT__auto_anon_out_0_rid,3,0);
        VL_IN8(__PVT__auto_anon_out_0_rresp,1,0);
        CData/*0:0*/ __PVT___portsAWOI_in_0_awready_T_4;
        CData/*0:0*/ __PVT__requestARIO_0_0;
        CData/*0:0*/ __PVT__requestARIO_0_1;
        CData/*0:0*/ __PVT__requestARIO_0_2;
        CData/*0:0*/ __PVT__requestAWIO_0_0;
        CData/*0:0*/ __PVT__requestAWIO_0_2;
        CData/*0:0*/ __PVT___arFIFOMap_15_T_1;
        CData/*0:0*/ __PVT__arFIFOMap_0_count;
        CData/*0:0*/ __PVT___awFIFOMap_15_T_1;
        CData/*0:0*/ __PVT___awFIFOMap_15_T_4;
        CData/*0:0*/ __PVT__awFIFOMap_0_count;
        CData/*0:0*/ __PVT__arFIFOMap_1_count;
        CData/*0:0*/ __PVT__awFIFOMap_1_count;
        CData/*0:0*/ __PVT__arFIFOMap_2_count;
        CData/*0:0*/ __PVT__awFIFOMap_2_count;
        CData/*0:0*/ __PVT__arFIFOMap_3_count;
        CData/*0:0*/ __PVT__awFIFOMap_3_count;
        CData/*0:0*/ __PVT__arFIFOMap_4_count;
        CData/*0:0*/ __PVT__awFIFOMap_4_count;
        CData/*0:0*/ __PVT__arFIFOMap_5_count;
        CData/*0:0*/ __PVT__awFIFOMap_5_count;
        CData/*0:0*/ __PVT__arFIFOMap_6_count;
        CData/*0:0*/ __PVT__awFIFOMap_6_count;
        CData/*0:0*/ __PVT__arFIFOMap_7_count;
        CData/*0:0*/ __PVT__awFIFOMap_7_count;
        CData/*0:0*/ __PVT__arFIFOMap_8_count;
        CData/*0:0*/ __PVT__awFIFOMap_8_count;
        CData/*0:0*/ __PVT__arFIFOMap_9_count;
        CData/*0:0*/ __PVT__awFIFOMap_9_count;
        CData/*0:0*/ __PVT__arFIFOMap_10_count;
        CData/*0:0*/ __PVT__awFIFOMap_10_count;
        CData/*0:0*/ __PVT__arFIFOMap_11_count;
        CData/*0:0*/ __PVT__awFIFOMap_11_count;
        CData/*0:0*/ __PVT__arFIFOMap_12_count;
        CData/*0:0*/ __PVT__awFIFOMap_12_count;
        CData/*0:0*/ __PVT__arFIFOMap_13_count;
        CData/*0:0*/ __PVT__awFIFOMap_13_count;
        CData/*0:0*/ __PVT__arFIFOMap_14_count;
        CData/*0:0*/ __PVT__awFIFOMap_14_count;
        CData/*0:0*/ __PVT__arFIFOMap_15_count;
        CData/*0:0*/ __PVT__awFIFOMap_15_count;
        CData/*0:0*/ __PVT__latched;
        CData/*0:0*/ __PVT___anonIn_awready_T;
        CData/*0:0*/ __PVT__in_0_awvalid;
        CData/*0:0*/ __PVT__awIn_0_io_enq_valid;
        CData/*0:0*/ __PVT__in_0_wvalid;
        CData/*0:0*/ __PVT__idle_3;
        CData/*0:0*/ __PVT__anyValid;
        CData/*2:0*/ __PVT__readys_valid;
        CData/*2:0*/ __PVT__readys_mask;
        CData/*2:0*/ __PVT__readys_readys;
        CData/*0:0*/ __PVT__prefixOR_1;
        CData/*0:0*/ __PVT__winner_3_1;
        CData/*0:0*/ __PVT__winner_3_2;
        CData/*0:0*/ __PVT__state_3_0;
        CData/*0:0*/ __PVT__state_3_1;
        CData/*0:0*/ __PVT__state_3_2;
        CData/*0:0*/ __PVT__muxState_3_0;
        CData/*0:0*/ __PVT__muxState_3_1;
        CData/*0:0*/ __PVT__muxState_3_2;
        CData/*0:0*/ __PVT__idle_4;
    };
    struct {
        CData/*0:0*/ __PVT__anyValid_1;
        CData/*2:0*/ __PVT__readys_valid_1;
        CData/*2:0*/ __PVT__readys_mask_1;
        CData/*2:0*/ __PVT__readys_readys_1;
        CData/*0:0*/ __PVT__winner_4_0;
        CData/*0:0*/ __PVT__winner_4_2;
        CData/*0:0*/ __PVT__state_4_0;
        CData/*0:0*/ __PVT__state_4_2;
        CData/*0:0*/ __PVT__muxState_4_0;
        CData/*0:0*/ __PVT__muxState_4_2;
        CData/*0:0*/ __Vcellinp__awIn_0__io_deq_ready;
        CData/*2:0*/ __Vcellinp__awIn_0__io_enq_bits;
        CData/*2:0*/ __PVT__unnamedblk1__DOT___readys_mask_T;
        CData/*2:0*/ __PVT__unnamedblk1__DOT___readys_mask_T_3;
        CData/*2:0*/ __PVT__unnamedblk2__DOT___readys_mask_T_8;
        CData/*2:0*/ __PVT__unnamedblk2__DOT___readys_mask_T_11;
        CData/*0:0*/ __VdfgTmp_h19d4c667__0;
        CData/*0:0*/ __Vdly__idle_3;
        CData/*0:0*/ __Vdly__idle_4;
        VL_IN(__PVT__auto_anon_in_awaddr,31,0);
        VL_IN(__PVT__auto_anon_in_wdata,31,0);
        VL_IN(__PVT__auto_anon_in_araddr,31,0);
        VL_OUT(__PVT__auto_anon_in_rdata,31,0);
        VL_OUT(__PVT__auto_anon_out_2_awaddr,27,0);
        VL_OUT(__PVT__auto_anon_out_2_wdata,31,0);
        VL_OUT(__PVT__auto_anon_out_2_araddr,27,0);
        VL_IN(__PVT__auto_anon_out_2_rdata,31,0);
        VL_OUT(__PVT__auto_anon_out_1_araddr,29,0);
        VL_IN(__PVT__auto_anon_out_1_rdata,31,0);
        VL_OUT(__PVT__auto_anon_out_0_awaddr,31,0);
        VL_OUT(__PVT__auto_anon_out_0_wdata,31,0);
        VL_OUT(__PVT__auto_anon_out_0_araddr,31,0);
        VL_IN(__PVT__auto_anon_out_0_rdata,31,0);
    };

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_AXI4Xbar_1(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_AXI4Xbar_1();
    VL_UNCOPYABLE(VysyxSoCFull_AXI4Xbar_1);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
