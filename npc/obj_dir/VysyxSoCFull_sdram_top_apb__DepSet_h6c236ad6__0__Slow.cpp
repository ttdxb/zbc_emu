// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_sdram_top_apb.h"

VL_ATTR_COLD void VysyxSoCFull_sdram_top_apb___ctor_var_reset(VysyxSoCFull_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_sdram_top_apb___ctor_var_reset\n"); );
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
    vlSelf->__PVT__sdram_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cke = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cs = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_ras = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cas = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_a = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_ba = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_dqm = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_dq = VL_RAND_RESET_I(16);
    vlSelf->__PVT__state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__is_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__is_write = VL_RAND_RESET_I(1);
    vlSelf->__Vcellinp__u_sdram_ctrl__inport_wr_i = VL_RAND_RESET_I(4);
    vlSelf->sdram_dq__out = VL_RAND_RESET_I(16);
    vlSelf->sdram_dq__en = VL_RAND_RESET_I(16);
}
