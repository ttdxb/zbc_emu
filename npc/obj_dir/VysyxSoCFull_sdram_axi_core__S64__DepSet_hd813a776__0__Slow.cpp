// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_sdram_axi_core__S64.h"

extern const VlUnpacked<VlWide<3>/*79:0*/, 16> VysyxSoCFull__ConstPool__TABLE_h142cc7a0_0;

VL_ATTR_COLD void VysyxSoCFull_sdram_axi_core__S64___stl_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_sdram_axi_core__S64___stl_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0\n"); );
    // Init
    CData/*3:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = vlSelf->__PVT__state_q;
    vlSelf->__PVT__dbg_state[0U] = VysyxSoCFull__ConstPool__TABLE_h142cc7a0_0
        [__Vtableidx1][0U];
    vlSelf->__PVT__dbg_state[1U] = VysyxSoCFull__ConstPool__TABLE_h142cc7a0_0
        [__Vtableidx1][1U];
    vlSelf->__PVT__dbg_state[2U] = VysyxSoCFull__ConstPool__TABLE_h142cc7a0_0
        [__Vtableidx1][2U];
}

VL_ATTR_COLD void VysyxSoCFull_sdram_axi_core__S64___ctor_var_reset(VysyxSoCFull_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_sdram_axi_core__S64___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inport_wr_i = VL_RAND_RESET_I(4);
    vlSelf->__PVT__inport_rd_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inport_len_i = VL_RAND_RESET_I(8);
    vlSelf->__PVT__inport_addr_i = VL_RAND_RESET_I(32);
    vlSelf->__PVT__inport_write_data_i = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sdram_data_input_i = VL_RAND_RESET_I(16);
    vlSelf->__PVT__inport_accept_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inport_ack_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inport_error_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inport_read_data_o = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sdram_clk_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cke_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cs_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_ras_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cas_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_we_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_dqm_o = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_addr_o = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_ba_o = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_data_output_o = VL_RAND_RESET_I(16);
    vlSelf->__PVT__sdram_data_out_en_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ram_req_w = VL_RAND_RESET_I(1);
    vlSelf->__PVT__command_q = VL_RAND_RESET_I(4);
    vlSelf->__PVT__addr_q = VL_RAND_RESET_I(13);
    vlSelf->__PVT__data_q = VL_RAND_RESET_I(16);
    vlSelf->__PVT__data_rd_en_q = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dqm_q = VL_RAND_RESET_I(2);
    vlSelf->__PVT__cke_q = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bank_q = VL_RAND_RESET_I(2);
    vlSelf->__PVT__data_buffer_q = VL_RAND_RESET_I(16);
    vlSelf->__PVT__dqm_buffer_q = VL_RAND_RESET_I(2);
    vlSelf->__PVT__refresh_q = VL_RAND_RESET_I(1);
    vlSelf->__PVT__row_open_q = VL_RAND_RESET_I(4);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__active_row_q[__Vi0] = VL_RAND_RESET_I(13);
    }
    vlSelf->__PVT__state_q = VL_RAND_RESET_I(4);
    vlSelf->__PVT__next_state_r = VL_RAND_RESET_I(4);
    vlSelf->__PVT__target_state_r = VL_RAND_RESET_I(4);
    vlSelf->__PVT__target_state_q = VL_RAND_RESET_I(4);
    vlSelf->__PVT__delay_state_q = VL_RAND_RESET_I(4);
    vlSelf->__PVT__delay_q = VL_RAND_RESET_I(4);
    vlSelf->__PVT__delay_r = VL_RAND_RESET_I(4);
    vlSelf->__PVT__refresh_timer_q = VL_RAND_RESET_I(17);
    vlSelf->__PVT__sample_data0_q = VL_RAND_RESET_I(16);
    vlSelf->__PVT__sample_data_q = VL_RAND_RESET_I(16);
    vlSelf->__PVT__idx = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rd_q = VL_RAND_RESET_I(4);
    vlSelf->__PVT__ack_q = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(80, vlSelf->__PVT__dbg_state);
    vlSelf->__Vdly__refresh_timer_q = VL_RAND_RESET_I(17);
}
