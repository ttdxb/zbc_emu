// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_flash.h"

VL_ATTR_COLD void VysyxSoCFull_flash___ctor_var_reset(VysyxSoCFull_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_flash___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__sck = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ss = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mosi = VL_RAND_RESET_I(1);
    vlSelf->__PVT__miso = VL_RAND_RESET_I(1);
    vlSelf->__PVT__state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__counter = VL_RAND_RESET_I(8);
    vlSelf->__PVT__cmd = VL_RAND_RESET_I(8);
    vlSelf->__PVT__addr = VL_RAND_RESET_I(24);
    vlSelf->__PVT__data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__data_bswap = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__state = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__counter = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__cmd = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__addr = VL_RAND_RESET_I(24);
}
