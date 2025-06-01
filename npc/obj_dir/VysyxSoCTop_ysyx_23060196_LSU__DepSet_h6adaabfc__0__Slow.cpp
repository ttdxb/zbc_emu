// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyx_23060196_LSU.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_LSU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0(VysyxSoCTop_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_LSU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu__0\n"); );
    // Body
    vlSelf->__PVT__sram_ren = (0U == (3U & (vlSelf->__PVT__ctrl_for_handshark[4U] 
                                            >> 0xdU)));
    if ((1U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                      >> 0xbU)))) {
        vlSelf->__PVT__arsize = 0U;
        vlSelf->__PVT__load_mask = 0xffU;
    } else if ((2U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                             >> 0xbU)))) {
        vlSelf->__PVT__arsize = 1U;
        vlSelf->__PVT__load_mask = 0xffffU;
    } else {
        vlSelf->__PVT__arsize = 2U;
        vlSelf->__PVT__load_mask = 0xffffffffU;
    }
    vlSelf->__PVT__addr = ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                            << 0x17U) | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                         >> 9U));
    vlSelf->__PVT__sram_wen = (1U == (3U & (vlSelf->__PVT__ctrl_for_handshark[4U] 
                                            >> 0xdU)));
    vlSelf->__PVT__awsize = ((0U == (0xffU & (vlSelf->__PVT__ctrl_for_handshark[4U] 
                                              >> 5U)))
                              ? ((0U == (0xffU & ((
                                                   vlSelf->__PVT__ctrl_for_handshark[4U] 
                                                   << 3U) 
                                                  | (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                     >> 0x1dU))))
                                  ? 0U : 1U) : 2U);
    if ((0U == (3U & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                      >> 9U)))) {
        vlSelf->__PVT__mask_true = ((vlSelf->__PVT__ctrl_for_handshark[4U] 
                                     << 0x13U) | (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                  >> 0xdU));
        vlSelf->__PVT__data_shift = 0U;
    } else if ((1U == (3U & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                             >> 9U)))) {
        vlSelf->__PVT__mask_true = ((vlSelf->__PVT__ctrl_for_handshark[4U] 
                                     << 0x1bU) | (0x7ffff00U 
                                                  & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                     >> 5U)));
        vlSelf->__PVT__data_shift = 8U;
    } else if ((2U == (3U & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                             >> 9U)))) {
        vlSelf->__PVT__mask_true = (0xffff0000U & (
                                                   vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                   << 3U));
        vlSelf->__PVT__data_shift = 0x10U;
    } else {
        vlSelf->__PVT__mask_true = (0xff000000U & (
                                                   vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                   << 0xbU));
        vlSelf->__PVT__data_shift = 0x18U;
    }
}

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_LSU___ctor_var_reset(VysyxSoCTop_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_LSU___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(143, vlSelf->__PVT__exu_to_lsu_ctrl);
    VL_RAND_RESET_W(105, vlSelf->__PVT__lsu_to_wb_ctrl);
    vlSelf->__PVT__exu_to_lsu_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lsu_to_exu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_to_lsu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lsu_to_wb_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_awaddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_master_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_awid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_master_awlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__io_master_awsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__io_master_awburst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_master_wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_wready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_master_wstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_master_wlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_bvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_bresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_master_bid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_master_araddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_master_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_arid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__io_master_arlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__io_master_arsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__io_master_arburst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_master_rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__io_master_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__io_master_rlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__io_master_rid = VL_RAND_RESET_I(4);
    VL_RAND_RESET_W(143, vlSelf->__PVT__ctrl_for_handshark);
    vlSelf->__PVT__lsu_failed_control_risk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__awid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__arid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__ar_state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__r_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__aw_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__need_write_data = VL_RAND_RESET_I(1);
    vlSelf->__PVT__w_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__b_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__skip_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__out_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__load_mask = VL_RAND_RESET_I(32);
    vlSelf->__PVT__data_shift = VL_RAND_RESET_I(5);
    vlSelf->__PVT__read_loaded = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mask_true = VL_RAND_RESET_I(32);
    vlSelf->__PVT__arsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__awsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sram_wen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sram_ren = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__ar_state = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__r_state = VL_RAND_RESET_I(3);
    VL_RAND_RESET_W(105, vlSelf->__Vdly__lsu_to_wb_ctrl);
    vlSelf->__Vdly__lsu_to_wb_valid = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__lsu_to_exu_ready = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__aw_state = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__w_state = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__skip_state = VL_RAND_RESET_I(3);
}
