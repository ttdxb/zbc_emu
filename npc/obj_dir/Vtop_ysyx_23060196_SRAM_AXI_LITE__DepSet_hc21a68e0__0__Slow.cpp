// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_SRAM_AXI_LITE.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_SRAM_AXI_LITE___stl_sequent__TOP__top__inst_sram__0(Vtop_ysyx_23060196_SRAM_AXI_LITE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_SRAM_AXI_LITE___stl_sequent__TOP__top__inst_sram__0\n"); );
    // Body
    vlSelf->__PVT__bvalid = vlSelf->__PVT__bvalid_reg;
    vlSelf->__PVT__rvalid = vlSelf->__PVT__rvalid_reg;
}

VL_ATTR_COLD void Vtop_ysyx_23060196_SRAM_AXI_LITE___ctor_var_reset(Vtop_ysyx_23060196_SRAM_AXI_LITE* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_SRAM_AXI_LITE___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__awaddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__bvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__araddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__awready_reg = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wready_reg = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bvalid_reg = VL_RAND_RESET_I(1);
    vlSelf->__PVT__arready_reg = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rvalid_reg = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rdata_reg = VL_RAND_RESET_I(32);
    vlSelf->__PVT__bresp_reg = VL_RAND_RESET_I(2);
    vlSelf->__PVT__delay_counter = VL_RAND_RESET_I(4);
    vlSelf->__PVT__delay_active = VL_RAND_RESET_I(1);
    vlSelf->__PVT__write_watting = VL_RAND_RESET_I(1);
    vlSelf->__PVT__read_watting = VL_RAND_RESET_I(1);
    vlSelf->__PVT__awaddr_reg = VL_RAND_RESET_I(32);
    vlSelf->__PVT__write_active = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__bvalid_reg = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__delay_active = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__delay_counter = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__arready_reg = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__read_watting = VL_RAND_RESET_I(1);
}
