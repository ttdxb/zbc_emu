// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_Queue1_BundleMap.h"

VL_ATTR_COLD void VysyxSoCTop_Queue1_BundleMap___ctor_var_reset(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_enq_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_enq_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_enq_bits_real_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_deq_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_deq_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_deq_bits_real_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ram_real_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__full = VL_RAND_RESET_I(1);
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__full = VL_RAND_RESET_I(1);
}
