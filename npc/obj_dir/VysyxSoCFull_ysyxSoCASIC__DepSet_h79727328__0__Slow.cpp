// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyxSoCASIC.h"

VL_ATTR_COLD void VysyxSoCFull_ysyxSoCASIC___ctor_var_reset(VysyxSoCFull_ysyxSoCASIC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_ysyxSoCASIC___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spi_sck = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spi_ss = VL_RAND_RESET_I(8);
    vlSelf->__PVT__spi_mosi = VL_RAND_RESET_I(1);
    vlSelf->__PVT__spi_miso = VL_RAND_RESET_I(1);
    vlSelf->__PVT__uart_rx = VL_RAND_RESET_I(1);
    vlSelf->__PVT__uart_tx = VL_RAND_RESET_I(1);
    vlSelf->__PVT__psram_sck = VL_RAND_RESET_I(1);
    vlSelf->__PVT__psram_ce_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__psram_dio = VL_RAND_RESET_I(4);
    vlSelf->__PVT__sdram_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cke = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cs = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_ras = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cas = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_a = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_ba = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_dqm = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_dq = VL_RAND_RESET_I(16);
    vlSelf->__PVT__gpio_out = VL_RAND_RESET_I(16);
    vlSelf->__PVT__gpio_in = VL_RAND_RESET_I(16);
    vlSelf->__PVT__gpio_seg_0 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_seg_1 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_seg_2 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_seg_3 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_seg_4 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_seg_5 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_seg_6 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_seg_7 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__ps2_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ps2_data = VL_RAND_RESET_I(1);
    vlSelf->__PVT__vga_r = VL_RAND_RESET_I(8);
    vlSelf->__PVT__vga_g = VL_RAND_RESET_I(8);
    vlSelf->__PVT__vga_b = VL_RAND_RESET_I(8);
    vlSelf->__PVT__vga_hsync = VL_RAND_RESET_I(1);
    vlSelf->__PVT__vga_vsync = VL_RAND_RESET_I(1);
    vlSelf->__PVT__vga_valid = VL_RAND_RESET_I(1);
    vlSelf->__Vcellinp__cpu__reset = VL_RAND_RESET_I(1);
    vlSelf->sdram_dq__out = VL_RAND_RESET_I(16);
    vlSelf->sdram_dq__en = VL_RAND_RESET_I(16);
    vlSelf->psram_dio__out = VL_RAND_RESET_I(4);
    vlSelf->psram_dio__en = VL_RAND_RESET_I(4);
}
