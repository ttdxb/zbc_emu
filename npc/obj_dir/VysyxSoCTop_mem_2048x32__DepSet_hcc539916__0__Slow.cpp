// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_mem_2048x32.h"

VL_ATTR_COLD void VysyxSoCTop_mem_2048x32___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext__0(VysyxSoCTop_mem_2048x32* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_mem_2048x32___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext__0\n"); );
    // Body
    vlSelf->__PVT__R0_data = ((IData)(vlSelf->__PVT___R0_en_d0)
                               ? vlSelf->__PVT__Memory
                              [vlSelf->__PVT___R0_addr_d0]
                               : 0U);
}

VL_ATTR_COLD void VysyxSoCTop_mem_2048x32___ctor_var_reset(VysyxSoCTop_mem_2048x32* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_mem_2048x32___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__R0_addr = VL_RAND_RESET_I(11);
    vlSelf->__PVT__R0_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__R0_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__R0_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__W0_addr = VL_RAND_RESET_I(11);
    vlSelf->__PVT__W0_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__W0_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__W0_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__W0_mask = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 2048; ++__Vi0) {
        vlSelf->__PVT__Memory[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT___R0_en_d0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT___R0_addr_d0 = VL_RAND_RESET_I(11);
}
