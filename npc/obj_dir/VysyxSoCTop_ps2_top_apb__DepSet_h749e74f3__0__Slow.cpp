// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ps2_top_apb.h"

VL_ATTR_COLD void VysyxSoCTop_ps2_top_apb___ctor_var_reset(VysyxSoCTop_ps2_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_ps2_top_apb___ctor_var_reset\n"); );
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
    vlSelf->__PVT__ps2_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ps2_data = VL_RAND_RESET_I(1);
    vlSelf->__PVT__state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__next = VL_RAND_RESET_I(2);
    vlSelf->__PVT__keyready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__buffer = VL_RAND_RESET_I(10);
    vlSelf->__PVT__count = VL_RAND_RESET_I(4);
    vlSelf->__PVT__ps2_clk_sync = VL_RAND_RESET_I(3);
    vlSelf->__Vlvbound_h1a91ade8__0 = VL_RAND_RESET_I(1);
}
