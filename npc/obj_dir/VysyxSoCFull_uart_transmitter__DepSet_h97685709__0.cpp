// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_transmitter.h"

VL_INLINE_OPT void VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0\n"); );
    // Body
    vlSelf->__Vdly__bit_counter = vlSelf->__PVT__bit_counter;
    vlSelf->__Vdly__parity_xor = vlSelf->__PVT__parity_xor;
    vlSelf->__Vdly__bit_out = vlSelf->__PVT__bit_out;
    vlSelf->__Vdly__shift_out = vlSelf->__PVT__shift_out;
    vlSelf->__Vdly__counter = vlSelf->__PVT__counter;
    vlSelf->__Vdly__tstate = vlSelf->__PVT__tstate;
}
