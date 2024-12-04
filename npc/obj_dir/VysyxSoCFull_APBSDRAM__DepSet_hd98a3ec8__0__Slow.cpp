// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBSDRAM.h"

VL_ATTR_COLD void VysyxSoCFull_APBSDRAM___ctor_var_reset(VysyxSoCFull_APBSDRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSDRAM___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_psel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_penable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_pwrite = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_paddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__auto_in_pprot = VL_RAND_RESET_I(3);
    vlSelf->__PVT__auto_in_pwdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__auto_in_pstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_in_pready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_pslverr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_prdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sdram_bundle_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bundle_cke = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bundle_cs = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bundle_ras = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bundle_cas = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bundle_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bundle_a = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_bundle_ba = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_bundle_dqm = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_bundle_dq = VL_RAND_RESET_I(16);
    vlSelf->sdram_bundle_dq__out = VL_RAND_RESET_I(16);
    vlSelf->sdram_bundle_dq__en = VL_RAND_RESET_I(16);
}
