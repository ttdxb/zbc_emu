// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_PSRAM_WRITER.h"

VL_ATTR_COLD void VysyxSoCFull_PSRAM_WRITER___ctor_var_reset(VysyxSoCFull_PSRAM_WRITER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_PSRAM_WRITER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addr = VL_RAND_RESET_I(24);
    vlSelf->__PVT__line = VL_RAND_RESET_I(32);
    vlSelf->__PVT__size = VL_RAND_RESET_I(3);
    vlSelf->__PVT__wr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sck = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ce_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__din = VL_RAND_RESET_I(4);
    vlSelf->__PVT__dout = VL_RAND_RESET_I(4);
    vlSelf->__PVT__douten = VL_RAND_RESET_I(1);
    vlSelf->__PVT__state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__nstate = VL_RAND_RESET_I(1);
    vlSelf->__PVT__counter = VL_RAND_RESET_I(8);
    vlSelf->__PVT__saddr = VL_RAND_RESET_I(24);
}
