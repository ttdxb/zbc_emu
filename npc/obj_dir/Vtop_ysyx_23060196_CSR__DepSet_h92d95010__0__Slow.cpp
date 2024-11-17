// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_CSR.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_CSR___stl_sequent__TOP__top__modcsr__0(Vtop_ysyx_23060196_CSR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_CSR___stl_sequent__TOP__top__modcsr__0\n"); );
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
    if ((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                 ? 0U : 1U))) {
        vlSelf->__PVT__mstatus_wdata = ((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data) 
                                        | vlSelf->__PVT__mstatus);
        vlSelf->__PVT__mtvec_wdata = ((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data) 
                                      | vlSelf->__PVT__mtvec);
    } else if ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                        ? 0U : 1U))) {
        vlSelf->__PVT__mstatus_wdata = (IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data);
        vlSelf->__PVT__mtvec_wdata = (IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data);
    } else if ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                        ? 0U : 1U))) {
        vlSelf->__PVT__mstatus_wdata = 0x11U;
        vlSelf->__PVT__mtvec_wdata = 0x11U;
    } else {
        vlSelf->__PVT__mstatus_wdata = (IData)((vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                                >> 0x20U));
        vlSelf->__PVT__mtvec_wdata = (IData)((vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                              >> 0x20U));
    }
    vlSelf->__PVT__mcause_wdata = ((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                            ? 0U : 
                                           ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                             ? 1U : 2U)))
                                    ? ((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data) 
                                       | vlSelf->__PVT__mcause)
                                    : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                ? 0U
                                                : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                    ? 1U
                                                    : 2U)))
                                        ? (IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)
                                        : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                    ? 0U
                                                    : 
                                                   ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                     ? 1U
                                                     : 2U)))
                                            ? 0x11U
                                            : (IData)(
                                                      (vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                                       >> 0x20U)))));
    vlSelf->__PVT__mepc_wdata = ((0U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                          ? 0U : ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                   ? 1U
                                                   : 3U)))
                                  ? ((IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data) 
                                     | vlSelf->__PVT__mepc)
                                  : ((1U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                              ? 0U : 
                                             ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                               ? 1U
                                               : 3U)))
                                      ? (IData)(vlSymsp->TOP__top__idu.__PVT__csr_need_data)
                                      : ((2U == ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_he5e1c2b7__0)
                                                  ? 0U
                                                  : 
                                                 ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hfa1de16c__0)
                                                   ? 1U
                                                   : 3U)))
                                          ? 0x11U : (IData)(
                                                            (vlSymsp->TOP__top__idu.__PVT__csr_need_data 
                                                             >> 0x20U)))));
}
