// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_EF_PSRAM_CTRL_WB_H_
#define VERILATED_VYSYXSOCTOP_EF_PSRAM_CTRL_WB_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_PSRAM_READER;
class VysyxSoCTop_PSRAM_WRITER;
class VysyxSoCTop_PSRAM_QPI;


class VysyxSoCTop_EF_PSRAM_CTRL_wb final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_PSRAM_READER* __PVT__MR;
    VysyxSoCTop_PSRAM_WRITER* __PVT__MW;
    VysyxSoCTop_PSRAM_QPI* __PVT__QPI;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk_i,0,0);
    VL_IN8(__PVT__rst_i,0,0);
    VL_OUT8(__PVT__sck,0,0);
    VL_OUT8(__PVT__ce_n,0,0);
    VL_IN8(__PVT__sel_i,3,0);
    VL_IN8(__PVT__cyc_i,0,0);
    VL_IN8(__PVT__stb_i,0,0);
    VL_OUT8(__PVT__ack_o,0,0);
    VL_IN8(__PVT__we_i,0,0);
    VL_IN8(__PVT__din,3,0);
    VL_OUT8(__PVT__dout,3,0);
    VL_OUT8(__PVT__douten,3,0);
    CData/*3:0*/ __PVT__mc_din;
    CData/*0:0*/ __PVT__mr_rd;
    CData/*0:0*/ __PVT__mw_wr;
    CData/*0:0*/ __PVT__wb_we;
    CData/*0:0*/ __PVT__wb_re;
    CData/*0:0*/ __PVT__state;
    CData/*0:0*/ __PVT__nstate;
    CData/*2:0*/ __PVT__size;
    CData/*0:0*/ __PVT__is_send;
    VL_IN(__PVT__adr_i,31,0);
    VL_IN(__PVT__dat_i,31,0);
    VL_OUT(__PVT__dat_o,31,0);

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_EF_PSRAM_CTRL_wb(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_EF_PSRAM_CTRL_wb();
    VL_UNCOPYABLE(VysyxSoCTop_EF_PSRAM_CTRL_wb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
