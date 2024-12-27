// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_bitrev.h"

VL_ATTR_COLD void VysyxSoCTop_bitrev___eval_initial__TOP__ysyxSoCTop__dut__bitrev(VysyxSoCTop_bitrev* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_bitrev___eval_initial__TOP__ysyxSoCTop__dut__bitrev\n"); );
    // Body
    vlSelf->__PVT__miso = 1U;
    vlSelf->__PVT__shift_reg = 0U;
    vlSelf->__PVT__bit_count = 0U;
    vlSelf->__PVT__ready = 0U;
    vlSelf->__PVT__reversed = 0U;
}

VL_ATTR_COLD void VysyxSoCTop_bitrev___ctor_var_reset(VysyxSoCTop_bitrev* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_bitrev___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__sck = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ss = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mosi = VL_RAND_RESET_I(1);
    vlSelf->__PVT__miso = VL_RAND_RESET_I(1);
    vlSelf->__PVT__shift_reg = VL_RAND_RESET_I(8);
    vlSelf->__PVT__bit_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reversed = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__bit_count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__shift_reg = VL_RAND_RESET_I(8);
}
