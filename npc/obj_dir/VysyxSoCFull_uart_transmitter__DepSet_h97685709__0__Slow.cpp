// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_transmitter.h"

VL_ATTR_COLD void VysyxSoCFull_uart_transmitter___ctor_var_reset(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_rst_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lcr = VL_RAND_RESET_I(8);
    vlSelf->__PVT__tf_push = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_dat_i = VL_RAND_RESET_I(8);
    vlSelf->__PVT__enable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__stx_pad_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tstate = VL_RAND_RESET_I(3);
    vlSelf->__PVT__tf_count = VL_RAND_RESET_I(5);
    vlSelf->__PVT__tx_reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lsr_mask = VL_RAND_RESET_I(1);
    vlSelf->__PVT__counter = VL_RAND_RESET_I(5);
    vlSelf->__PVT__bit_counter = VL_RAND_RESET_I(3);
    vlSelf->__PVT__shift_out = VL_RAND_RESET_I(7);
    vlSelf->__PVT__stx_o_tmp = VL_RAND_RESET_I(1);
    vlSelf->__PVT__parity_xor = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tf_pop = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bit_out = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__tstate = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__counter = VL_RAND_RESET_I(5);
    vlSelf->__Vdly__shift_out = VL_RAND_RESET_I(7);
    vlSelf->__Vdly__bit_out = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__parity_xor = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__bit_counter = VL_RAND_RESET_I(3);
}
