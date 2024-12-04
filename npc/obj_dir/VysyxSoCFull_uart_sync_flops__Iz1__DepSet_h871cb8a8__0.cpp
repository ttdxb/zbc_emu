// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_sync_flops__Iz1.h"

VL_INLINE_OPT void VysyxSoCFull_uart_sync_flops__Iz1___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0(VysyxSoCFull_uart_sync_flops__Iz1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_sync_flops__Iz1___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0\n"); );
    // Body
    vlSelf->__PVT__sync_dat_o = ((IData)(vlSymsp->TOP.reset) 
                                 | (IData)(vlSelf->__PVT__flop_0));
    vlSelf->__PVT__flop_0 = ((IData)(vlSymsp->TOP.reset) 
                             | (IData)(vlSymsp->TOP.externalPins_uart_rx));
}
