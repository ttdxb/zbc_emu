// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_uart_sync_flops__Iz1.h"

VL_ATTR_COLD void VysyxSoCTop_uart_sync_flops__Iz1___ctor_var_reset(VysyxSoCTop_uart_sync_flops__Iz1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_uart_sync_flops__Iz1___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__rst_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__clk_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__stage1_rst_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__stage1_clk_en_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__async_dat_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sync_dat_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__flop_0 = VL_RAND_RESET_I(1);
}
