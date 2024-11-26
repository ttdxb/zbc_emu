// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_XBAR.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_XBAR___ctor_var_reset(Vtop_ysyx_23060196_XBAR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_XBAR___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s0_awaddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__s0_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s0_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s0_wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__s0_wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s0_wready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s0_wstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__s0_bresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__s0_bvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s0_bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s0_araddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__s0_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s0_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s0_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__s0_rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__s0_rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s0_rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s1_awaddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__s1_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s1_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s1_wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__s1_wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s1_wready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s1_wstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__s1_bresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__s1_bvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s1_bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s1_araddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__s1_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s1_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s1_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__s1_rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__s1_rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__s1_rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arb_awaddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__arb_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arb_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arb_wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__arb_wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arb_wready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arb_wstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__arb_bresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__arb_bvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arb_bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arb_araddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__arb_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arb_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arb_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__arb_rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__arb_rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arb_rready = VL_RAND_RESET_I(1);
}
