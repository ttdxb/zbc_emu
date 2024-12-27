// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCTop.h for the primary calling header

#ifndef VERILATED_VYSYXSOCTOP_UART_SYNC_FLOPS__IZ1_H_
#define VERILATED_VYSYXSOCTOP_UART_SYNC_FLOPS__IZ1_H_  // guard

#include "verilated.h"

class VysyxSoCTop__Syms;

class VysyxSoCTop_uart_sync_flops__Iz1 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__rst_i,0,0);
    VL_IN8(__PVT__clk_i,0,0);
    VL_IN8(__PVT__stage1_rst_i,0,0);
    VL_IN8(__PVT__stage1_clk_en_i,0,0);
    VL_IN8(__PVT__async_dat_i,0,0);
    VL_OUT8(__PVT__sync_dat_o,0,0);
    CData/*0:0*/ __PVT__flop_0;

    // INTERNAL VARIABLES
    VysyxSoCTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCTop_uart_sync_flops__Iz1(VysyxSoCTop__Syms* symsp, const char* v__name);
    ~VysyxSoCTop_uart_sync_flops__Iz1();
    VL_UNCOPYABLE(VysyxSoCTop_uart_sync_flops__Iz1);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
