// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyxSoCTop.h"

VL_ATTR_COLD void VysyxSoCTop_ysyxSoCTop___ctor_var_reset(VysyxSoCTop_ysyxSoCTop* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VysyxSoCTop_ysyxSoCTop___ctor_var_reset\n"); );
    // Body
    vlSelf->clock = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->externalPins_gpio_seg0_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg1_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg2_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg3_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg4_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg5_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg6_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_seg7_out = VL_RAND_RESET_I(8);
    vlSelf->externalPins_gpio_button = VL_RAND_RESET_I(16);
    vlSelf->externalPins_gpio_led = VL_RAND_RESET_I(16);
    vlSelf->externalPins_uart_rx_in = VL_RAND_RESET_I(1);
    vlSelf->externalPins_uart_tx_out = VL_RAND_RESET_I(1);
    vlSelf->vga_r = VL_RAND_RESET_I(8);
    vlSelf->vga_g = VL_RAND_RESET_I(8);
    vlSelf->vga_b = VL_RAND_RESET_I(8);
    vlSelf->vga_hsync = VL_RAND_RESET_I(1);
    vlSelf->vga_vsync = VL_RAND_RESET_I(1);
    vlSelf->vga_valid = VL_RAND_RESET_I(1);
}
