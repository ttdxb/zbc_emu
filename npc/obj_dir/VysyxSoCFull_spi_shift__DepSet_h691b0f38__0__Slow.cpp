// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_spi_shift.h"

VL_ATTR_COLD void VysyxSoCFull_spi_shift___ctor_var_reset(VysyxSoCFull_spi_shift* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_spi_shift___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__latch = VL_RAND_RESET_I(4);
    vlSelf->__PVT__byte_sel = VL_RAND_RESET_I(4);
    vlSelf->__PVT__len = VL_RAND_RESET_I(7);
    vlSelf->__PVT__lsb = VL_RAND_RESET_I(1);
    vlSelf->__PVT__go = VL_RAND_RESET_I(1);
    vlSelf->__PVT__pos_edge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__neg_edge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rx_negedge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tx_negedge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tip = VL_RAND_RESET_I(1);
    vlSelf->__PVT__last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__p_in = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__PVT__p_out);
    vlSelf->__PVT__s_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_in = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s_out = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cnt = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(128, vlSelf->__PVT__data);
    vlSelf->__PVT__rx_bit_pos = VL_RAND_RESET_I(8);
    vlSelf->__PVT__rx_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tx_clk = VL_RAND_RESET_I(1);
    vlSelf->__VdfgTmp_h72d11e0c__0 = 0;
    vlSelf->__Vdly__cnt = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__tip = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__s_out = VL_RAND_RESET_I(1);
}
