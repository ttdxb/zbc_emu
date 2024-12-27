// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_CSR.h"

void VysyxSoCTop___024unit____Vdpiimwrap_update_csr_TOP____024unit(IData/*31:0*/ index, IData/*31:0*/ data);

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__0(VysyxSoCTop_ysyx_23060196_CSR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__0\n"); );
    // Body
    VysyxSoCTop___024unit____Vdpiimwrap_update_csr_TOP____024unit(0U, vlSelf->__PVT__mstatus);
    VysyxSoCTop___024unit____Vdpiimwrap_update_csr_TOP____024unit(1U, vlSelf->__PVT__mcause);
    VysyxSoCTop___024unit____Vdpiimwrap_update_csr_TOP____024unit(2U, vlSelf->__PVT__mepc);
    VysyxSoCTop___024unit____Vdpiimwrap_update_csr_TOP____024unit(3U, vlSelf->__PVT__mtvec);
    vlSelf->__Vdly__mtvec = vlSelf->__PVT__mtvec;
    vlSelf->__Vdly__mstatus = vlSelf->__PVT__mstatus;
    vlSelf->__Vdly__mepc = vlSelf->__PVT__mepc;
    vlSelf->__Vdly__mcause = vlSelf->__PVT__mcause;
    if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)))) {
        if (vlSelf->__PVT__current_state) {
            if (vlSelf->__PVT__current_state) {
                vlSelf->__Vdly__mtvec = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csrw) 
                                          & (0x305U 
                                             == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                 >> 0x14U)))
                                          ? ((0U == 
                                              ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                                ? 0U
                                                : 1U))
                                              ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_need_data) 
                                                 | vlSelf->__PVT__mtvec)
                                              : ((1U 
                                                  == 
                                                  ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                                    ? 0U
                                                    : 1U))
                                                  ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_need_data)
                                                  : 
                                                 ((2U 
                                                   == 
                                                   ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                                     ? 0U
                                                     : 1U))
                                                   ? 0x11U
                                                   : (IData)(
                                                             (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_need_data 
                                                              >> 0x20U)))))
                                          : vlSelf->__PVT__mtvec);
                vlSelf->__Vdly__mepc = ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csrw) 
                                          & (0x341U 
                                             == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                 >> 0x14U))) 
                                         | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__ecall))
                                         ? ((0U == 
                                             ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                               ? 0U
                                               : ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                                   ? 1U
                                                   : 3U)))
                                             ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_need_data) 
                                                | vlSelf->__PVT__mepc)
                                             : ((1U 
                                                 == 
                                                 ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                                   ? 0U
                                                   : 
                                                  ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                                    ? 1U
                                                    : 3U)))
                                                 ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_need_data)
                                                 : 
                                                ((2U 
                                                  == 
                                                  ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                                    ? 0U
                                                    : 
                                                   ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                                     ? 1U
                                                     : 3U)))
                                                  ? 0x11U
                                                  : (IData)(
                                                            (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_need_data 
                                                             >> 0x20U)))))
                                         : vlSelf->__PVT__mepc);
                vlSelf->__Vdly__mcause = ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csrw) 
                                            & (0x342U 
                                               == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                                   >> 0x14U))) 
                                           | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__ecall))
                                           ? ((0U == 
                                               ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                                 ? 0U
                                                 : 
                                                ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                                  ? 1U
                                                  : 2U)))
                                               ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_need_data) 
                                                  | vlSelf->__PVT__mcause)
                                               : ((1U 
                                                   == 
                                                   ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                                     ? 0U
                                                     : 
                                                    ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                                      ? 1U
                                                      : 2U)))
                                                   ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_need_data)
                                                   : 
                                                  ((2U 
                                                    == 
                                                    ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                                      ? 0U
                                                      : 
                                                     ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_hfa1de16c__0)
                                                       ? 1U
                                                       : 2U)))
                                                    ? 0x11U
                                                    : (IData)(
                                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_need_data 
                                                               >> 0x20U)))))
                                           : vlSelf->__PVT__mcause);
            }
        }
    }
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset) {
        vlSelf->__Vdly__mstatus = 0x1800U;
        vlSelf->__PVT__csr_to_idu_ready = 1U;
    } else if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            vlSelf->__Vdly__mstatus = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csrw) 
                                        & (0x300U == 
                                           (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu.__PVT__out_rdata 
                                            >> 0x14U)))
                                        ? ((0U == ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                                    ? 0U
                                                    : 1U))
                                            ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_need_data) 
                                               | vlSelf->__PVT__mstatus)
                                            : ((1U 
                                                == 
                                                ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                                  ? 0U
                                                  : 1U))
                                                ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_need_data)
                                                : (
                                                   (2U 
                                                    == 
                                                    ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__VdfgTmp_he5e1c2b7__0)
                                                      ? 0U
                                                      : 1U))
                                                    ? 0x11U
                                                    : (IData)(
                                                              (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__csr_need_data 
                                                               >> 0x20U)))))
                                        : vlSelf->__PVT__mstatus);
            vlSelf->__PVT__csr_to_idu_ready = 0U;
        }
    } else {
        vlSelf->__PVT__csr_to_idu_ready = 1U;
    }
    vlSelf->__PVT__csr_to_exu_vaild = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)) 
                                       & (IData)(vlSelf->__PVT__current_state));
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__1(VysyxSoCTop_ysyx_23060196_CSR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr__1\n"); );
    // Body
    if ((1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)))) {
        if (vlSelf->__PVT__current_state) {
            if (vlSelf->__PVT__current_state) {
                vlSelf->__PVT__csr_rdata[0U] = vlSelf->__PVT__mtvec;
                vlSelf->__PVT__csr_rdata[1U] = vlSelf->__PVT__mepc;
                vlSelf->__PVT__csr_rdata[2U] = (IData)(
                                                       (((QData)((IData)(vlSelf->__PVT__mstatus)) 
                                                         << 0x20U) 
                                                        | (QData)((IData)(vlSelf->__PVT__mcause))));
                vlSelf->__PVT__csr_rdata[3U] = (IData)(
                                                       ((((QData)((IData)(vlSelf->__PVT__mstatus)) 
                                                          << 0x20U) 
                                                         | (QData)((IData)(vlSelf->__PVT__mcause))) 
                                                        >> 0x20U));
            }
        }
    }
    vlSelf->__PVT__mstatus = vlSelf->__Vdly__mstatus;
    vlSelf->__PVT__mcause = vlSelf->__Vdly__mcause;
    vlSelf->__PVT__mepc = vlSelf->__Vdly__mepc;
    vlSelf->__PVT__mtvec = vlSelf->__Vdly__mtvec;
    vlSelf->__PVT__current_state = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)) 
                                    & (IData)(vlSelf->__PVT__next_state));
    if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu.__PVT__exu_to_csr_ready) {
                vlSelf->__PVT__next_state = 0U;
            }
        } else {
            vlSelf->__PVT__next_state = 0U;
        }
    } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_csr_vaild) {
        vlSelf->__PVT__next_state = 1U;
    }
}
