// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_UART_RFIFO__FB_H_
#define VERILATED_VYSYXSOCTOP_UART_RFIFO__FB_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;
class VysyxSoCTop_raminfr;


class VysyxSoCTop_uart_rfifo__Fb final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCTop_raminfr* __PVT__rfifo;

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
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_uart_rfifo__Fb(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_uart_rfifo__Fb();
    VL_UNCOPYABLE(VysyxSoCTop_uart_rfifo__Fb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
