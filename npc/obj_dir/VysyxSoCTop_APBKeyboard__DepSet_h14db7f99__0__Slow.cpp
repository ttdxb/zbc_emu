// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_APBKeyboard.h"

VL_ATTR_COLD void VysyxSoCTop_APBKeyboard___ctor_var_reset(VysyxSoCTop_APBKeyboard* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_APBKeyboard___ctor_var_reset\n"); );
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
    vlSelf->__PVT__ps2_bundle_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ps2_bundle_data = VL_RAND_RESET_I(1);
}
