// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_Queue1_AXI4BundleW.h"

VL_ATTR_COLD void VysyxSoCTop_Queue1_AXI4BundleW___ctor_var_reset(VysyxSoCTop_Queue1_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_AXI4BundleW___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_enq_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_enq_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_enq_bits_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_enq_bits_strb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_enq_bits_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_deq_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_deq_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_deq_bits_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_deq_bits_strb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_deq_bits_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ram = VL_RAND_RESET_Q(37);
    vlSelf->__PVT__full = VL_RAND_RESET_I(1);
    vlSelf->__PVT__do_enq = VL_RAND_RESET_I(1);
}
