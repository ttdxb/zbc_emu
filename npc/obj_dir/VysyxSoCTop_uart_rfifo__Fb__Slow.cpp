// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_uart_rfifo__Fb.h"

void VysyxSoCTop_uart_rfifo__Fb___ctor_var_reset(VysyxSoCTop_uart_rfifo__Fb* vlSelf);

VysyxSoCTop_uart_rfifo__Fb::VysyxSoCTop_uart_rfifo__Fb(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_uart_rfifo__Fb___ctor_var_reset(this);
}

void VysyxSoCTop_uart_rfifo__Fb::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_uart_rfifo__Fb::~VysyxSoCTop_uart_rfifo__Fb() {
}
