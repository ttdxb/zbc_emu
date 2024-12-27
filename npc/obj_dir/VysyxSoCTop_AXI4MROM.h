// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_AXI4MROM_H_
#define VERILATED_VYSYXSOCTOP_AXI4MROM_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_MROMHelper;


class VysyxSoCTop_AXI4MROM final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_MROMHelper* __PVT__mrom;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_IN8(__PVT__auto_in_awvalid,0,0);
    VL_IN8(__PVT__auto_in_wvalid,0,0);
    VL_OUT8(__PVT__auto_in_arready,0,0);
    VL_IN8(__PVT__auto_in_arvalid,0,0);
    VL_IN8(__PVT__auto_in_arid,3,0);
    VL_IN8(__PVT__auto_in_rready,0,0);
    VL_OUT8(__PVT__auto_in_rvalid,0,0);
    VL_OUT8(__PVT__auto_in_rid,3,0);
    CData/*0:0*/ __PVT__state;
    CData/*0:0*/ __PVT___nodeIn_rid_T;
    CData/*3:0*/ __PVT__nodeIn_rid_r;
    VL_IN(__PVT__auto_in_araddr,29,0);
    VL_OUT(__PVT__auto_in_rdata,31,0);
    IData/*31:0*/ __PVT__nodeIn_rdata_r;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_AXI4MROM(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_AXI4MROM();
    VL_UNCOPYABLE(VysyxSoCTop_AXI4MROM);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
