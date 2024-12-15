// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_PSRAM_H_
#define VERILATED_VYSYXSOCFULL_PSRAM_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_psram_cmd;


class VysyxSoCFull_psram final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_psram_cmd* __PVT__psram_cmd_i;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__sck,0,0);
    VL_IN8(__PVT__ce_n,0,0);
    VL_IN8(__PVT__dio,3,0);
    CData/*2:0*/ __PVT__state;
    CData/*7:0*/ __PVT__counter;
    CData/*7:0*/ __PVT__cmd;
    CData/*7:0*/ __PVT__write_counter;
    CData/*0:0*/ __PVT__qpi;
    CData/*0:0*/ __PVT__is_write;
    VL_OUT8(dio__out,3,0);
    VL_OUT8(dio__en,3,0);
    CData/*3:0*/ dio__out__strong__out1;
    CData/*3:0*/ dio__out__strong__out2;
    CData/*3:0*/ dio__out__strong__out3;
    CData/*3:0*/ dio__out__strong__out4;
    CData/*0:0*/ __VdfgTmp_hd0f5c28c__0;
    CData/*2:0*/ __Vdly__state;
    CData/*7:0*/ __Vdly__counter;
    CData/*7:0*/ __Vdly__cmd;
    IData/*23:0*/ __PVT__addr;
    IData/*31:0*/ __PVT__wdata;
    IData/*31:0*/ __PVT__data;
    IData/*31:0*/ __PVT__raddr;
    IData/*31:0*/ __PVT__data_bswap;
    IData/*31:0*/ __VdfgTmp_h89c3da6d__0;
    IData/*31:0*/ __Vdly__raddr;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_psram(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_psram();
    VL_UNCOPYABLE(VysyxSoCFull_psram);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
