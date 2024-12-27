// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_AXI4Fragmenter.h"

VL_ATTR_COLD void VysyxSoCTop_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__0(VysyxSoCTop_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__0\n"); );
    // Body
    vlSelf->__PVT___in_awready_T = ((0U == (IData)(vlSelf->__PVT__w_counter)) 
                                    | (IData)(vlSelf->__PVT__wbeats_latched));
}

VL_ATTR_COLD void VysyxSoCTop_AXI4Fragmenter___ctor_var_reset(VysyxSoCTop_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4Fragmenter___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_awid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_in_awaddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__auto_in_awlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__auto_in_awsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__auto_in_awburst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__auto_in_wready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__auto_in_wstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_in_wlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_bvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_bid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_in_bresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__auto_in_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_arid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_in_araddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__auto_in_arlen = VL_RAND_RESET_I(8);
    vlSelf->__PVT__auto_in_arsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__auto_in_arburst = VL_RAND_RESET_I(2);
    vlSelf->__PVT__auto_in_rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_in_rid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_in_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__auto_in_rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__auto_in_rlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_awvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_awid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_out_awaddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__auto_out_awsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__auto_out_awecho_real_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_wready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_wvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__auto_out_wstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_out_wlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_bready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_bvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_bid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_out_bresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__auto_out_becho_real_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_arready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_arvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_arid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_out_araddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__auto_out_arsize = VL_RAND_RESET_I(3);
    vlSelf->__PVT__auto_out_arecho_real_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_rready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_rvalid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_rid = VL_RAND_RESET_I(4);
    vlSelf->__PVT__auto_out_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__auto_out_rresp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__auto_out_recho_real_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__auto_out_rlast = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_awready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__busy = VL_RAND_RESET_I(1);
    vlSelf->__PVT__r_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__r_len = VL_RAND_RESET_I(8);
    vlSelf->__PVT__len = VL_RAND_RESET_I(8);
    vlSelf->__PVT__addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__busy_1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__r_addr_1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__r_len_1 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__len_1 = VL_RAND_RESET_I(8);
    vlSelf->__PVT__addr_1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wbeats_latched = VL_RAND_RESET_I(1);
    vlSelf->__PVT___in_awready_T = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wbeats_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__w_counter = VL_RAND_RESET_I(9);
    vlSelf->__PVT__w_todo = VL_RAND_RESET_I(9);
    vlSelf->__PVT__error_0 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_1 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_2 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_3 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_4 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_5 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_6 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_7 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_8 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_9 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_10 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_11 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_12 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_13 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_14 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__error_15 = VL_RAND_RESET_I(2);
    vlSelf->__Vcellinp__deq_q__io_deq_ready = VL_RAND_RESET_I(1);
    vlSelf->__Vcellinp__deq_q_1__io_deq_ready = VL_RAND_RESET_I(1);
    vlSelf->__Vcellinp__in_wdeq_q__io_deq_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___inc_addr_T_1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT__unnamedblk4__DOT___wrapMask_T_1 = VL_RAND_RESET_I(23);
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT__unnamedblk4__DOT___mux_addr_T_1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk5__DOT___inc_addr_T_3 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk5__DOT__unnamedblk6__DOT___wrapMask_T_3 = VL_RAND_RESET_I(23);
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk5__DOT__unnamedblk6__DOT___mux_addr_T_6 = VL_RAND_RESET_I(32);
    vlSelf->__VdfgTmp_ha2215a43__0 = 0;
}
