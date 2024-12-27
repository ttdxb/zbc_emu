// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_spi_clgen.h"

VL_ATTR_COLD void VysyxSoCTop_spi_clgen___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCTop_spi_clgen* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_spi_clgen___stl_sequent__TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen__0\n"); );
    // Body
    vlSelf->__PVT__cnt_zero = (0U == (IData)(vlSelf->__PVT__cnt));
}

VL_ATTR_COLD void VysyxSoCTop_spi_clgen___ctor_var_reset(VysyxSoCTop_spi_clgen* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_spi_clgen___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk_in = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__go = VL_RAND_RESET_I(1);
    vlSelf->__PVT__enable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__last_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__divider = VL_RAND_RESET_I(16);
    vlSelf->__PVT__clk_out = VL_RAND_RESET_I(1);
    vlSelf->__PVT__pos_edge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__neg_edge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cnt = VL_RAND_RESET_I(16);
    vlSelf->__PVT__cnt_zero = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__cnt = VL_RAND_RESET_I(16);
    vlSelf->__Vdly__clk_out = VL_RAND_RESET_I(1);
}
