// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_EF_PSRAM_CTRL_wb.h"

VL_ATTR_COLD void VysyxSoCFull_EF_PSRAM_CTRL_wb___ctor_var_reset(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__adr_i = VL_RAND_RESET_I(32);
    vlSelf->__PVT__dat_i = VL_RAND_RESET_I(32);
    vlSelf->__PVT__dat_o = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sel_i = VL_RAND_RESET_I(4);
    vlSelf->__PVT__cyc_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__stb_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ack_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__we_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sck = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ce_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__din = VL_RAND_RESET_I(4);
    vlSelf->__PVT__dout = VL_RAND_RESET_I(4);
    vlSelf->__PVT__douten = VL_RAND_RESET_I(4);
    vlSelf->__PVT__mc_din = VL_RAND_RESET_I(4);
    vlSelf->__PVT__mr_rd = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mw_wr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__nstate = VL_RAND_RESET_I(1);
    vlSelf->__PVT__size = VL_RAND_RESET_I(3);
    vlSelf->__PVT__is_send = VL_RAND_RESET_I(1);
}
