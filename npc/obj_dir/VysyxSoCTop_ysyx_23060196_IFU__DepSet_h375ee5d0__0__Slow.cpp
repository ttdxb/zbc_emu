// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyx_23060196_IFU.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_IFU___ctor_var_reset(VysyxSoCTop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IFU___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__out_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ifu_to_idu_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__update_pcdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wb_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__idu_jump_comtrol_risk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__exu_jump_control_risk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__idu_to_ifu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ifu_to_idu_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_araddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_master_arid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_master_arlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__io_master_arsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__io_master_arburst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_master_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_master_rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_master_rlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_rid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_master_rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__current_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__next_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__burst_counter = VL_RAND_RESET_I(8);
    vlSelf->__PVT__addr_reg = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__pc = VL_RAND_RESET_I(32);
}
