// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_APBVGA.h"

VL_ATTR_COLD void VysyxSoCTop_APBVGA___ctor_var_reset(VysyxSoCTop_APBVGA* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_APBVGA___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_psel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_penable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_pwrite = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_paddr = VL_RAND_RESET_I(30);
    vlSelf->__PVT__auto_in_pprot = VL_RAND_RESET_I(3);
    vlSelf->__PVT__auto_in_pwdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__auto_in_pstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_in_pready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_pslverr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_prdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__vga_bundle_r = VL_RAND_RESET_I(8);
    vlSelf->__PVT__vga_bundle_g = VL_RAND_RESET_I(8);
    vlSelf->__PVT__vga_bundle_b = VL_RAND_RESET_I(8);
    vlSelf->__PVT__vga_bundle_hsync = VL_RAND_RESET_I(1);
    vlSelf->__PVT__vga_bundle_vsync = VL_RAND_RESET_I(1);
    vlSelf->__PVT__vga_bundle_valid = VL_RAND_RESET_I(1);
}
