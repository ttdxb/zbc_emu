// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_AXI4USERYANKER_H_
#define VERILATED_VYSYXSOCTOP_AXI4USERYANKER_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_Queue1_BundleMap;


class VysyxSoCTop_AXI4UserYanker final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_1;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_2;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_3;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_4;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_5;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_6;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_7;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_8;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_9;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_10;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_11;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_12;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_13;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_14;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_15;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_16;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_17;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_18;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_19;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_20;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_21;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_22;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_23;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_24;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_25;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_26;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_27;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_28;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_29;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_30;
    VysyxSoCTop_Queue1_BundleMap* __PVT__Queue1_BundleMap_31;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__auto_in_awready,0,0);
    VL_IN8(__PVT__auto_in_awvalid,0,0);
    VL_IN8(__PVT__auto_in_awid,3,0);
    VL_IN8(__PVT__auto_in_awsize,2,0);
    VL_IN8(__PVT__auto_in_awecho_real_last,0,0);
    VL_OUT8(__PVT__auto_in_wready,0,0);
    VL_IN8(__PVT__auto_in_wvalid,0,0);
    VL_IN8(__PVT__auto_in_wstrb,3,0);
    VL_IN8(__PVT__auto_in_wlast,0,0);
    VL_IN8(__PVT__auto_in_bready,0,0);
    VL_OUT8(__PVT__auto_in_bvalid,0,0);
    VL_OUT8(__PVT__auto_in_bid,3,0);
    VL_OUT8(__PVT__auto_in_bresp,1,0);
    VL_OUT8(__PVT__auto_in_becho_real_last,0,0);
    VL_OUT8(__PVT__auto_in_arready,0,0);
    VL_IN8(__PVT__auto_in_arvalid,0,0);
    VL_IN8(__PVT__auto_in_arid,3,0);
    VL_IN8(__PVT__auto_in_arsize,2,0);
    VL_IN8(__PVT__auto_in_arecho_real_last,0,0);
    VL_IN8(__PVT__auto_in_rready,0,0);
    VL_OUT8(__PVT__auto_in_rvalid,0,0);
    VL_OUT8(__PVT__auto_in_rid,3,0);
    VL_OUT8(__PVT__auto_in_rresp,1,0);
    VL_OUT8(__PVT__auto_in_recho_real_last,0,0);
    VL_OUT8(__PVT__auto_in_rlast,0,0);
    VL_IN8(__PVT__auto_out_awready,0,0);
    VL_OUT8(__PVT__auto_out_awvalid,0,0);
    VL_OUT8(__PVT__auto_out_awid,3,0);
    VL_OUT8(__PVT__auto_out_awsize,2,0);
    VL_IN8(__PVT__auto_out_wready,0,0);
    VL_OUT8(__PVT__auto_out_wvalid,0,0);
    VL_OUT8(__PVT__auto_out_wstrb,3,0);
    VL_OUT8(__PVT__auto_out_wlast,0,0);
    VL_OUT8(__PVT__auto_out_bready,0,0);
    VL_IN8(__PVT__auto_out_bvalid,0,0);
    VL_IN8(__PVT__auto_out_bid,3,0);
    VL_IN8(__PVT__auto_out_bresp,1,0);
    VL_IN8(__PVT__auto_out_arready,0,0);
    VL_OUT8(__PVT__auto_out_arvalid,0,0);
    VL_OUT8(__PVT__auto_out_arid,3,0);
    VL_OUT8(__PVT__auto_out_arsize,2,0);
    VL_OUT8(__PVT__auto_out_rready,0,0);
    VL_IN8(__PVT__auto_out_rvalid,0,0);
    VL_IN8(__PVT__auto_out_rid,3,0);
    VL_IN8(__PVT__auto_out_rresp,1,0);
    VL_IN8(__PVT__auto_out_rlast,0,0);
    CData/*0:0*/ __PVT___GEN_1;
    CData/*0:0*/ __PVT___GEN_2;
    CData/*0:0*/ __PVT___GEN_7;
    CData/*0:0*/ __PVT___GEN_8;
    CData/*0:0*/ __VdfgTmp_he7a0eac8__0;
    CData/*0:0*/ __VdfgTmp_h73aa1639__0;
    VL_IN(__PVT__auto_in_awaddr,31,0);
    VL_IN(__PVT__auto_in_wdata,31,0);
    VL_IN(__PVT__auto_in_araddr,31,0);
    VL_OUT(__PVT__auto_in_rdata,31,0);
    VL_OUT(__PVT__auto_out_awaddr,31,0);
    VL_OUT(__PVT__auto_out_wdata,31,0);
    VL_OUT(__PVT__auto_out_araddr,31,0);
    VL_IN(__PVT__auto_out_rdata,31,0);

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_AXI4UserYanker(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_AXI4UserYanker();
    VL_UNCOPYABLE(VysyxSoCTop_AXI4UserYanker);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
