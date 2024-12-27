// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_gpio_top_apb.h"

VL_ATTR_COLD void VysyxSoCTop_gpio_top_apb___ctor_var_reset(VysyxSoCTop_gpio_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_gpio_top_apb___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_paddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__in_psel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_penable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_pprot = VL_RAND_RESET_I(3);
    vlSelf->__PVT__in_pwrite = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_pwdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__in_pstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__in_pready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_prdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__in_pslverr = VL_RAND_RESET_I(1);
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
    vlSelf->__PVT__gpio_seg_0_in = VL_RAND_RESET_I(4);
    vlSelf->__PVT__gpio_seg_1_in = VL_RAND_RESET_I(4);
    vlSelf->__PVT__gpio_seg_2_in = VL_RAND_RESET_I(4);
    vlSelf->__PVT__gpio_seg_3_in = VL_RAND_RESET_I(4);
    vlSelf->__PVT__gpio_seg_4_in = VL_RAND_RESET_I(4);
    vlSelf->__PVT__gpio_seg_5_in = VL_RAND_RESET_I(4);
    vlSelf->__PVT__gpio_seg_6_in = VL_RAND_RESET_I(4);
    vlSelf->__PVT__gpio_seg_7_in = VL_RAND_RESET_I(4);
    vlSelf->__PVT__state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__next = VL_RAND_RESET_I(2);
}
