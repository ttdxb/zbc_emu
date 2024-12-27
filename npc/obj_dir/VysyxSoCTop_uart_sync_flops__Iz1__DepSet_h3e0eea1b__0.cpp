// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_uart_sync_flops__Iz1.h"

VL_INLINE_OPT void VysyxSoCTop_uart_sync_flops__Iz1___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops__0(VysyxSoCTop_uart_sync_flops__Iz1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_uart_sync_flops__Iz1___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops__0\n"); );
    // Body
    vlSelf->__PVT__sync_dat_o = ((IData)(vlSymsp->TOP.reset) 
                                 | (IData)(vlSelf->__PVT__flop_0));
    vlSelf->__PVT__flop_0 = ((IData)(vlSymsp->TOP.reset) 
                             | (IData)(vlSymsp->TOP.externalPins_uart_rx_in));
}
