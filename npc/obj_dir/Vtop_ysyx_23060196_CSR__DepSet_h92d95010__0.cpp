// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_CSR.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__0(Vtop_ysyx_23060196_CSR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__0\n"); );
    // Init
    IData/*31:0*/ __Vdly__mstatus;
    __Vdly__mstatus = 0;
    IData/*31:0*/ __Vdly__mcause;
    __Vdly__mcause = 0;
    IData/*31:0*/ __Vdly__mepc;
    __Vdly__mepc = 0;
    IData/*31:0*/ __Vdly__mtvec;
    __Vdly__mtvec = 0;
    // Body
    __Vdly__mtvec = vlSelf->__PVT__mtvec;
    __Vdly__mstatus = vlSelf->__PVT__mstatus;
    __Vdly__mepc = vlSelf->__PVT__mepc;
    __Vdly__mcause = vlSelf->__PVT__mcause;
    if ((1U & (~ (IData)(vlSymsp->TOP.rst)))) {
        if (vlSelf->__PVT__current_state) {
            if (vlSelf->__PVT__current_state) {
                __Vdly__mtvec = (((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                                  & (0x305U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                >> 0x14U)))
                                  ? ((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                              ? 0U : 1U))
                                      ? ((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data) 
                                         | vlSelf->__PVT__mtvec)
                                      : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                  ? 0U
                                                  : 1U))
                                          ? (IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)
                                          : ((2U == 
                                              ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                ? 0U
                                                : 1U))
                                              ? 0x11U
                                              : (IData)(
                                                        (vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                                         >> 0x20U)))))
                                  : vlSelf->__PVT__mtvec);
                __Vdly__mepc = ((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                                  & (0x341U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                >> 0x14U))) 
                                 | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))
                                 ? ((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                             ? 0U : 
                                            ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                              ? 1U : 3U)))
                                     ? ((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data) 
                                        | vlSelf->__PVT__mepc)
                                     : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                 ? 0U
                                                 : 
                                                ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                  ? 1U
                                                  : 3U)))
                                         ? (IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)
                                         : ((2U == 
                                             ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                               ? 0U
                                               : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                   ? 1U
                                                   : 3U)))
                                             ? 0x11U
                                             : (IData)(
                                                       (vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                                        >> 0x20U)))))
                                 : vlSelf->__PVT__mepc);
                __Vdly__mcause = ((((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                                    & (0x342U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                                  >> 0x14U))) 
                                   | (IData)(vlSymsp->TOP__top__idu.__PVT__ecall))
                                   ? ((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                               ? 0U
                                               : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                   ? 1U
                                                   : 2U)))
                                       ? ((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data) 
                                          | vlSelf->__PVT__mcause)
                                       : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                   ? 0U
                                                   : 
                                                  ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                    ? 1U
                                                    : 2U)))
                                           ? (IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)
                                           : ((2U == 
                                               ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                 ? 0U
                                                 : 
                                                ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                  ? 1U
                                                  : 2U)))
                                               ? 0x11U
                                               : (IData)(
                                                         (vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                                          >> 0x20U)))))
                                   : vlSelf->__PVT__mcause);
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
    if (vlSymsp->TOP.rst) {
        __Vdly__mstatus = 0x1800U;
        vlSelf->__PVT__csr_to_idu_ready = 1U;
    } else if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            __Vdly__mstatus = (((IData)(vlSymsp->TOP__top__idu.__PVT__csrw) 
                                & (0x300U == (vlSymsp->TOP__top__ifu.__PVT__out_rdata 
                                              >> 0x14U)))
                                ? ((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                            ? 0U : 1U))
                                    ? ((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data) 
                                       | vlSelf->__PVT__mstatus)
                                    : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                ? 0U
                                                : 1U))
                                        ? (IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)
                                        : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                    ? 0U
                                                    : 1U))
                                            ? 0x11U
                                            : (IData)(
                                                      (vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                                       >> 0x20U)))))
                                : vlSelf->__PVT__mstatus);
            vlSelf->__PVT__csr_to_idu_ready = 0U;
        }
    } else {
        vlSelf->__PVT__csr_to_idu_ready = 1U;
    }
    vlSelf->__PVT__csr_to_exu_vaild = ((~ (IData)(vlSymsp->TOP.rst)) 
                                       & (IData)(vlSelf->__PVT__current_state));
    vlSelf->__PVT__mstatus = __Vdly__mstatus;
    vlSelf->__PVT__mcause = __Vdly__mcause;
    vlSelf->__PVT__mepc = __Vdly__mepc;
    vlSelf->__PVT__mtvec = __Vdly__mtvec;
    vlSelf->__PVT__current_state = ((~ (IData)(vlSymsp->TOP.rst)) 
                                    & (IData)(vlSelf->__PVT__next_state));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__1(Vtop_ysyx_23060196_CSR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__1\n"); );
    // Body
    if (vlSelf->__PVT__current_state) {
        if (vlSelf->__PVT__current_state) {
            if (vlSymsp->TOP__top__exu.__PVT__exu_to_csr_ready) {
                vlSelf->__PVT__next_state = 0U;
            }
        } else {
            vlSelf->__PVT__next_state = 0U;
        }
    } else if (vlSymsp->TOP__top__idu.__PVT__idu_to_csr_vaild) {
        vlSelf->__PVT__next_state = 1U;
    }
}
