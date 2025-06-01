// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyx_23060196_WB.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_WB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0(VysyxSoCTop_ysyx_23060196_WB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_WB___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__0\n"); );
    // Body
    vlSelf->__PVT__WBSel = (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                  >> 7U));
    vlSelf->__PVT__alu_result = ((vlSelf->__PVT__ctrl_for_handshark[3U] 
                                  << 0x19U) | (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                               >> 7U));
    vlSelf->__PVT__pc = ((vlSelf->__PVT__ctrl_for_handshark[2U] 
                          << 0x19U) | (vlSelf->__PVT__ctrl_for_handshark[1U] 
                                       >> 7U));
    vlSelf->__PVT__memrdata = ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                                << 0x19U) | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                             >> 7U));
    vlSelf->__PVT__rd_input = (0x1fU & vlSelf->__PVT__ctrl_for_handshark[0U]);
    vlSelf->__PVT__pc_jmp = (3U & (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                   >> 5U));
}

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_WB___ctor_var_reset(VysyxSoCTop_ysyx_23060196_WB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_WB___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mepc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mtvec = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(105, vlSelf->__PVT__lsu_to_wb_ctrl);
    vlSelf->__PVT__pc_out = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rd_output = VL_RAND_RESET_I(5);
    vlSelf->__PVT__wb_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc_need_update = VL_RAND_RESET_I(1);
    vlSelf->__PVT__update_pcdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__lsu_to_wb_vaild = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_to_lsu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_data_reg = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rd_output_reg = VL_RAND_RESET_I(5);
    VL_RAND_RESET_W(105, vlSelf->__PVT__ctrl_for_handshark);
    vlSelf->__PVT__state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__WBSel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__memrdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc_jmp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__rd_input = VL_RAND_RESET_I(5);
    vlSelf->__Vdly__state = VL_RAND_RESET_I(1);
}
