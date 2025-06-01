// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_EXU.h"

void VysyxSoCTop___024unit____Vdpiimwrap_breakend_TOP____024unit();

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0\n"); );
    // Body
    VysyxSoCTop___024unit____Vdpiimwrap_breakend_TOP____024unit();
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__2(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__2\n"); );
    // Body
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__PVT__ctrl_for_handshark[0U] = 0U;
        vlSelf->__PVT__ctrl_for_handshark[1U] = 0U;
        vlSelf->__PVT__ctrl_for_handshark[2U] = 0U;
        vlSelf->__PVT__ctrl_for_handshark[3U] = 0U;
        vlSelf->__PVT__ctrl_for_handshark[4U] = 0U;
        vlSelf->__Vdly__state = 0U;
        vlSelf->__Vdly__exu_to_idu_ready = 1U;
        vlSelf->__PVT__exu_to_lsu_valid = 0U;
    } else if (vlSelf->__PVT__state) {
        if (vlSelf->__PVT__state) {
            vlSelf->__PVT__exu_to_lsu_ctrl[0U] = (IData)(
                                                         (((QData)((IData)(vlSelf->__PVT__WBSel)) 
                                                           << 0x27U) 
                                                          | (((QData)((IData)(vlSelf->__PVT__ifu_to_idu_pc)) 
                                                              << 7U) 
                                                             | (QData)((IData)(
                                                                               (((IData)(vlSelf->__PVT__pc_jmp) 
                                                                                << 5U) 
                                                                                | (IData)(vlSelf->__PVT__rd)))))));
            vlSelf->__PVT__exu_to_lsu_ctrl[1U] = (((IData)(
                                                           (((QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu.__PVT__result)) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)))) 
                                                   << 9U) 
                                                  | (IData)(
                                                            ((((QData)((IData)(vlSelf->__PVT__WBSel)) 
                                                               << 0x27U) 
                                                              | (((QData)((IData)(vlSelf->__PVT__ifu_to_idu_pc)) 
                                                                  << 7U) 
                                                                 | (QData)((IData)(
                                                                                (((IData)(vlSelf->__PVT__pc_jmp) 
                                                                                << 5U) 
                                                                                | (IData)(vlSelf->__PVT__rd)))))) 
                                                             >> 0x20U)));
            vlSelf->__PVT__exu_to_lsu_ctrl[2U] = (((IData)(
                                                           (((QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu.__PVT__result)) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)))) 
                                                   >> 0x17U) 
                                                  | ((IData)(
                                                             ((((QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu.__PVT__result)) 
                                                                << 0x20U) 
                                                               | (QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2))) 
                                                              >> 0x20U)) 
                                                     << 9U));
            vlSelf->__PVT__exu_to_lsu_ctrl[3U] = ((vlSelf->__PVT__MemMask 
                                                   << 0xdU) 
                                                  | (((IData)(vlSelf->__PVT__Memload_Extend) 
                                                      << 0xbU) 
                                                     | (((IData)(vlSelf->__PVT__load_signextern) 
                                                         << 9U) 
                                                        | ((IData)(
                                                                   ((((QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu.__PVT__result)) 
                                                                      << 0x20U) 
                                                                     | (QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2))) 
                                                                    >> 0x20U)) 
                                                           >> 0x17U))));
            vlSelf->__PVT__exu_to_lsu_ctrl[4U] = (((IData)(vlSelf->__PVT__MemRW) 
                                                   << 0xdU) 
                                                  | (vlSelf->__PVT__MemMask 
                                                     >> 0x13U));
            if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_exu_ready) {
                vlSelf->__PVT__exu_to_lsu_valid = 1U;
                vlSelf->__Vdly__exu_to_idu_ready = 0U;
                vlSelf->__Vdly__state = 0U;
            }
        } else {
            vlSelf->__Vdly__state = 0U;
        }
    } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_exu_vaild) {
        if (vlSelf->__PVT__exu_jump_control_risk) {
            vlSelf->__Vdly__exu_to_idu_ready = 1U;
            vlSelf->__PVT__exu_to_lsu_valid = 0U;
            vlSelf->__Vdly__state = 0U;
        } else {
            vlSelf->__PVT__ctrl_for_handshark[0U] = 
                vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[0U];
            vlSelf->__PVT__ctrl_for_handshark[1U] = 
                vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[1U];
            vlSelf->__PVT__ctrl_for_handshark[2U] = 
                vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[2U];
            vlSelf->__PVT__ctrl_for_handshark[3U] = 
                vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[3U];
            vlSelf->__PVT__ctrl_for_handshark[4U] = 
                vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl[4U];
            vlSelf->__Vdly__state = 1U;
        }
    } else {
        vlSelf->__PVT__exu_to_lsu_valid = 0U;
        vlSelf->__Vdly__exu_to_idu_ready = 1U;
    }
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
    vlSelf->__PVT__rd = (0x1fU & (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                  >> 0xaU));
    vlSelf->__PVT__MemRW = (3U & (vlSelf->__PVT__ctrl_for_handshark[1U] 
                                  >> 0x16U));
    vlSelf->__PVT__MemMask = ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                               << 0xaU) | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                           >> 0x16U));
    vlSelf->__PVT__Memload_Extend = (3U & (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                           >> 0x12U));
    vlSelf->__PVT__load_signextern = (3U & (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                            >> 0x10U));
    vlSelf->__PVT__WBSel = (3U & (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                  >> 0x14U));
    vlSelf->__PVT__ifu_to_idu_pc = ((vlSelf->__PVT__ctrl_for_handshark[2U] 
                                     << 8U) | (vlSelf->__PVT__ctrl_for_handshark[1U] 
                                               >> 0x18U));
    vlSelf->__PVT__ebreak = (1U & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                   >> 0x19U));
    vlSelf->__PVT__exu_jump_control_risk = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)) 
                                            & (IData)(vlSelf->__PVT__b_true));
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__3(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__3\n"); );
    // Body
    vlSelf->__PVT__exu_to_idu_ready = vlSelf->__Vdly__exu_to_idu_ready;
    vlSelf->__PVT__alu_input1 = ((1U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                               >> 6U)))
                                  ? vlSelf->__PVT__idu_to_exu_pc
                                  : ((0U == (3U & (
                                                   vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                   >> 6U)))
                                      ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1
                                      : 0U));
    vlSelf->__PVT__b_true = (1U & ((vlSelf->__PVT__ctrl_for_handshark[2U] 
                                    >> 0x18U) & ((0U 
                                                  == 
                                                  (7U 
                                                   & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                      >> 0x1aU)))
                                                  ? 
                                                 (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                  == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                  : 
                                                 ((1U 
                                                   == 
                                                   (7U 
                                                    & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                       >> 0x1aU)))
                                                   ? 
                                                  (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                   != vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                   : 
                                                  ((2U 
                                                    == 
                                                    (7U 
                                                     & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                        >> 0x1aU)))
                                                    ? 
                                                   VL_LTS_III(32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                    : 
                                                   ((3U 
                                                     == 
                                                     (7U 
                                                      & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                         >> 0x1aU)))
                                                     ? 
                                                    VL_GTES_III(32, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1, vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                     : 
                                                    ((4U 
                                                      == 
                                                      (7U 
                                                       & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                          >> 0x1aU)))
                                                      ? 
                                                     (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                      < vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                      : 
                                                     ((5U 
                                                       == 
                                                       (7U 
                                                        & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                                           >> 0x1aU)))
                                                       ? 
                                                      (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1 
                                                       >= vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2)
                                                       : 0U))))))));
    vlSelf->__PVT__alu_input2 = ((0U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                               >> 4U)))
                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2
                                  : ((1U == (3U & (
                                                   vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                   >> 4U)))
                                      ? ((vlSelf->__PVT__ctrl_for_handshark[4U] 
                                          << 0x18U) 
                                         | (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                            >> 8U))
                                      : ((0x300U == 
                                          (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                           >> 0x14U))
                                          ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mstatus
                                          : ((0x342U 
                                              == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                  >> 0x14U))
                                              ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mcause
                                              : ((0x341U 
                                                  == 
                                                  (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                   >> 0x14U))
                                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mepc
                                                  : 
                                                 ((0x305U 
                                                   == 
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                    >> 0x14U))
                                                   ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mtvec
                                                   : 0U))))));
    vlSelf->__PVT__pc_jmp = ((0U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                           >> 2U)))
                              ? (IData)(vlSelf->__PVT__b_true)
                              : ((1U == (3U & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                               >> 2U)))
                                  ? 1U : ((2U == (3U 
                                                  & (vlSelf->__PVT__ctrl_for_handshark[3U] 
                                                     >> 2U)))
                                           ? 2U : 3U)));
}
