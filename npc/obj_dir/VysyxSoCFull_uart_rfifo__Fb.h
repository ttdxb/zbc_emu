// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_UART_RFIFO__FB_H_
#define VERILATED_VYSYXSOCFULL_UART_RFIFO__FB_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_raminfr;


class VysyxSoCFull_uart_rfifo__Fb final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_raminfr* __PVT__rfifo;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__wb_rst_i,0,0);
    VL_IN8(__PVT__push,0,0);
    VL_IN8(__PVT__pop,0,0);
    VL_OUT8(__PVT__overrun,0,0);
    VL_OUT8(__PVT__count,4,0);
    VL_OUT8(__PVT__error_bit,0,0);
    VL_IN8(__PVT__fifo_reset,0,0);
    VL_IN8(__PVT__reset_status,0,0);
    CData/*3:0*/ __PVT__top;
    CData/*3:0*/ __PVT__bottom;
    CData/*3:0*/ __PVT__top_plus_1;
    VL_IN16(__PVT__data_in,10,0);
    VL_OUT16(__PVT__data_out,10,0);
    VlUnpacked<CData/*2:0*/, 16> __PVT__fifo;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_uart_rfifo__Fb(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_uart_rfifo__Fb();
    VL_UNCOPYABLE(VysyxSoCFull_uart_rfifo__Fb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
