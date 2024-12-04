// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_spi_top.h"

VL_ATTR_COLD void VysyxSoCFull_spi_top___ctor_var_reset(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__wb_clk_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_rst_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_adr_i = VL_RAND_RESET_I(5);
    vlSelf->__PVT__wb_dat_i = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wb_dat_o = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wb_sel_i = VL_RAND_RESET_I(4);
    vlSelf->__PVT__wb_we_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_stb_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_cyc_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_ack_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_err_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_int_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ss_pad_o = VL_RAND_RESET_I(8);
    vlSelf->__PVT__sclk_pad_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mosi_pad_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__miso_pad_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__divider = VL_RAND_RESET_I(16);
    vlSelf->__PVT__ctrl = VL_RAND_RESET_I(14);
    vlSelf->__PVT__ss = VL_RAND_RESET_I(8);
    vlSelf->__PVT__wb_dat = VL_RAND_RESET_I(32);
    vlSelf->__VdfgTmp_h6152756d__0 = 0;
    vlSelf->__Vdly__ctrl = VL_RAND_RESET_I(14);
}
