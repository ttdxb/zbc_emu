// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_uart_tfifo.h"

void VysyxSoCTop_uart_tfifo___ctor_var_reset(VysyxSoCTop_uart_tfifo* vlSelf);

VysyxSoCTop_uart_tfifo::VysyxSoCTop_uart_tfifo(VysyxSoCTop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCTop_uart_tfifo___ctor_var_reset(this);
}

void VysyxSoCTop_uart_tfifo::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCTop_uart_tfifo::~VysyxSoCTop_uart_tfifo() {
}
