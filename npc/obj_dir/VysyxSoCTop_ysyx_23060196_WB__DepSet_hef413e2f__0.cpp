// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_WB.h"

void VysyxSoCTop___024unit____Vdpiimwrap_dpic_is_difftest_time_TOP____024unit();

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__1(VysyxSoCTop_ysyx_23060196_WB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module__1\n"); );
    // Body
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__Vdly__state = 0U;
        vlSelf->__PVT__wb_to_lsu_ready = 1U;
    } else if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            VysyxSoCTop___024unit____Vdpiimwrap_dpic_is_difftest_time_TOP____024unit();
            vlSelf->__PVT__wb_to_lsu_ready = 1U;
            vlSelf->__Vdly__state = 0U;
        } else {
            vlSelf->__Vdly__state = 0U;
        }
    } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_valid) {
        vlSelf->__PVT__wb_data_reg = ((0U == (IData)(vlSelf->__PVT__WBSel))
                                       ? vlSelf->__PVT__alu_result
                                       : ((1U == (IData)(vlSelf->__PVT__WBSel))
                                           ? ((IData)(4U) 
                                              + vlSelf->__PVT__pc)
                                           : vlSelf->__PVT__memrdata));
        vlSelf->__PVT__rd_output_reg = vlSelf->__PVT__rd_input;
        vlSelf->__PVT__wb_to_lsu_ready = 0U;
        vlSelf->__PVT__update_pcdata = ((0U == (IData)(vlSelf->__PVT__pc_jmp))
                                         ? ((IData)(4U) 
                                            + vlSelf->__PVT__pc)
                                         : ((1U == (IData)(vlSelf->__PVT__pc_jmp))
                                             ? vlSelf->__PVT__alu_result
                                             : 0U));
        vlSelf->__PVT__pc_out = vlSelf->__PVT__pc;
        vlSelf->__Vdly__state = 1U;
        vlSelf->__PVT__ctrl_for_handshark[0U] = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_ctrl[0U];
        vlSelf->__PVT__ctrl_for_handshark[1U] = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_ctrl[1U];
        vlSelf->__PVT__ctrl_for_handshark[2U] = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_ctrl[2U];
        vlSelf->__PVT__ctrl_for_handshark[3U] = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_wb_ctrl[3U];
    }
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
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
