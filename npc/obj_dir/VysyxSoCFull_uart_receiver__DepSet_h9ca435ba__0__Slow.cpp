// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_receiver.h"

VL_ATTR_COLD void VysyxSoCFull_uart_receiver___ctor_var_reset(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_rst_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lcr = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rf_pop = VL_RAND_RESET_I(1);
    vlSelf->__PVT__srx_pad_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__enable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__counter_t = VL_RAND_RESET_I(10);
    vlSelf->__PVT__rf_count = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rf_data_out = VL_RAND_RESET_I(11);
    vlSelf->__PVT__rf_error_bit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rf_overrun = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rx_reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lsr_mask = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rstate = VL_RAND_RESET_I(4);
    vlSelf->__PVT__rf_push_pulse = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rcounter16 = VL_RAND_RESET_I(4);
    vlSelf->__PVT__rbit_counter = VL_RAND_RESET_I(3);
    vlSelf->__PVT__rshift = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rparity = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rparity_error = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rframing_error = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rbit_in = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rparity_xor = VL_RAND_RESET_I(1);
    vlSelf->__PVT__counter_b = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rf_push_q = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rf_data_in = VL_RAND_RESET_I(11);
    vlSelf->__PVT__rf_push = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rcounter16_eq_7 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rcounter16_eq_0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rcounter16_minus_1 = VL_RAND_RESET_I(4);
    vlSelf->__PVT__toc_value = VL_RAND_RESET_I(10);
    vlSelf->__Vdly__rstate = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__rbit_counter = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__rparity_xor = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__rframing_error = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__rparity_error = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__rparity = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__rshift = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__counter_b = VL_RAND_RESET_I(8);
}
