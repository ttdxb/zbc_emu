// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_uart_transmitter.h"

VL_INLINE_OPT void VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__0(VysyxSoCTop_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_uart_transmitter___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__0\n"); );
    // Body
    vlSelf->__Vdly__bit_counter = vlSelf->__PVT__bit_counter;
    vlSelf->__Vdly__parity_xor = vlSelf->__PVT__parity_xor;
    vlSelf->__Vdly__bit_out = vlSelf->__PVT__bit_out;
    vlSelf->__Vdly__shift_out = vlSelf->__PVT__shift_out;
    vlSelf->__Vdly__counter = vlSelf->__PVT__counter;
    vlSelf->__Vdly__tstate = vlSelf->__PVT__tstate;
}
