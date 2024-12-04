// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBGPIO.h"

VL_ATTR_COLD void VysyxSoCFull_APBGPIO___ctor_var_reset(VysyxSoCFull_APBGPIO* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBGPIO___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_psel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_penable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_pwrite = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_paddr = VL_RAND_RESET_I(29);
    vlSelf->__PVT__auto_in_pprot = VL_RAND_RESET_I(3);
    vlSelf->__PVT__auto_in_pwdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__auto_in_pstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_in_pready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_pslverr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_prdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__gpio_bundle_out = VL_RAND_RESET_I(16);
    vlSelf->__PVT__gpio_bundle_in = VL_RAND_RESET_I(16);
    vlSelf->__PVT__gpio_bundle_seg_0 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_bundle_seg_1 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_bundle_seg_2 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_bundle_seg_3 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_bundle_seg_4 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_bundle_seg_5 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_bundle_seg_6 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__gpio_bundle_seg_7 = VL_RAND_RESET_I(8);
}
