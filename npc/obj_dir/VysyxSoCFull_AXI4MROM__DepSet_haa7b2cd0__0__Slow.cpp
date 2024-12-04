// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4MROM.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4MROM___ctor_var_reset(VysyxSoCFull_AXI4MROM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4MROM___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_arid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_in_araddr = VL_RAND_RESET_I(30);
    vlSelf->__PVT__auto_in_rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_rid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_in_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__state = VL_RAND_RESET_I(1);
    vlSelf->__PVT___nodeIn_rid_T = VL_RAND_RESET_I(1);
    vlSelf->__PVT__nodeIn_rdata_r = VL_RAND_RESET_I(32);
    vlSelf->__PVT__nodeIn_rid_r = VL_RAND_RESET_I(4);
}
