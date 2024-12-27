// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyxSoCFull.h"

VL_ATTR_COLD void VysyxSoCTop_ysyxSoCFull___ctor_var_reset(VysyxSoCTop_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop_ysyxSoCFull___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__externalPins_gpio_out = VL_RAND_RESET_I(16);
    vlSelf->__PVT__externalPins_gpio_in = VL_RAND_RESET_I(16);
    vlSelf->__PVT__externalPins_gpio_seg_0 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__externalPins_gpio_seg_1 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__externalPins_gpio_seg_2 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__externalPins_gpio_seg_3 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__externalPins_gpio_seg_4 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__externalPins_gpio_seg_5 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__externalPins_gpio_seg_6 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__externalPins_gpio_seg_7 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__externalPins_ps2_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__externalPins_ps2_data = VL_RAND_RESET_I(1);
    vlSelf->__PVT__externalPins_vga_r = VL_RAND_RESET_I(8);
    vlSelf->__PVT__externalPins_vga_g = VL_RAND_RESET_I(8);
    vlSelf->__PVT__externalPins_vga_b = VL_RAND_RESET_I(8);
    vlSelf->__PVT__externalPins_vga_hsync = VL_RAND_RESET_I(1);
    vlSelf->__PVT__externalPins_vga_vsync = VL_RAND_RESET_I(1);
    vlSelf->__PVT__externalPins_vga_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__externalPins_uart_rx = VL_RAND_RESET_I(1);
    vlSelf->__PVT__externalPins_uart_tx = VL_RAND_RESET_I(1);
    vlSelf->__PVT___dio_wire = VL_RAND_RESET_I(4);
    vlSelf->__PVT___dq_wire = VL_RAND_RESET_I(16);
    vlSelf->__Vcellinp__asic__spi_miso = VL_RAND_RESET_I(1);
    vlSelf->__Vcellinp__flash__ss = VL_RAND_RESET_I(1);
    vlSelf->__Vcellinp__bitrev__ss = VL_RAND_RESET_I(1);
}
