// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_Queue1_AXI4BundleAR.h"

VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleAR___ctor_var_reset(VysyxSoCFull_Queue1_AXI4BundleAR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleAR___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_enq_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_enq_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_enq_bits_id = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_enq_bits_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_enq_bits_len = VL_RAND_RESET_I(8);
    vlSelf->__PVT__io_enq_bits_size = VL_RAND_RESET_I(3);
    vlSelf->__PVT__io_enq_bits_burst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_deq_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_deq_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_deq_bits_id = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_deq_bits_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_deq_bits_len = VL_RAND_RESET_I(8);
    vlSelf->__PVT__io_deq_bits_size = VL_RAND_RESET_I(3);
    vlSelf->__PVT__io_deq_bits_burst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__ram = VL_RAND_RESET_Q(49);
    vlSelf->__PVT__full = VL_RAND_RESET_I(1);
    vlSelf->__PVT__do_enq = VL_RAND_RESET_I(1);
}
