// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_PC.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_PC___nba_sequent__TOP__top__mpc__0(Vtop_ysyx_23060196_PC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_PC___nba_sequent__TOP__top__mpc__0\n"); );
    // Body
    vlSelf->__Vdly__curr_pc = vlSelf->__PVT__curr_pc;
    vlSelf->__PVT__update_reg = ((2U & ((IData)(vlSelf->__PVT__update_reg) 
                                        << 1U)) | (IData)(vlSymsp->TOP__top__wb_module.__PVT__pc_need_update));
    vlSelf->__Vdly__curr_pc = ((IData)(vlSymsp->TOP.rst)
                                ? 0x80000000U : ((IData)(vlSelf->__PVT__is_pcupdate_time)
                                                  ? 
                                                 ((0U 
                                                   == 
                                                   ((0U 
                                                     == 
                                                     (3U 
                                                      & (IData)(
                                                                (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                 >> 0xaU))))
                                                     ? 
                                                    (1U 
                                                     & ((IData)(vlSymsp->TOP__top__idu.__PVT__exu_ctrl) 
                                                        & ((0U 
                                                            == 
                                                            (7U 
                                                             & (IData)(
                                                                       (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                        >> 2U))))
                                                            ? 
                                                           (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                            == vlSymsp->TOP__top__register.__PVT__rdata2)
                                                            : 
                                                           ((1U 
                                                             == 
                                                             (7U 
                                                              & (IData)(
                                                                        (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                         >> 2U))))
                                                             ? 
                                                            (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                             != vlSymsp->TOP__top__register.__PVT__rdata2)
                                                             : 
                                                            ((2U 
                                                              == 
                                                              (7U 
                                                               & (IData)(
                                                                         (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                          >> 2U))))
                                                              ? 
                                                             VL_LTS_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                              : 
                                                             ((3U 
                                                               == 
                                                               (7U 
                                                                & (IData)(
                                                                          (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                           >> 2U))))
                                                               ? 
                                                              VL_GTES_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                               : 
                                                              ((4U 
                                                                == 
                                                                (7U 
                                                                 & (IData)(
                                                                           (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                            >> 2U))))
                                                                ? 
                                                               (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                                < vlSymsp->TOP__top__register.__PVT__rdata2)
                                                                : 
                                                               ((5U 
                                                                 == 
                                                                 (7U 
                                                                  & (IData)(
                                                                            (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                             >> 2U))))
                                                                 ? 
                                                                (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                                 >= vlSymsp->TOP__top__register.__PVT__rdata2)
                                                                 : 0U))))))))
                                                     : 
                                                    ((1U 
                                                      == 
                                                      (3U 
                                                       & (IData)(
                                                                 (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                  >> 0xaU))))
                                                      ? 1U
                                                      : 
                                                     ((2U 
                                                       == 
                                                       (3U 
                                                        & (IData)(
                                                                  (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                   >> 0xaU))))
                                                       ? 2U
                                                       : 3U))))
                                                   ? 
                                                  ((IData)(4U) 
                                                   + vlSelf->__PVT__curr_pc)
                                                   : 
                                                  ((1U 
                                                    == 
                                                    ((0U 
                                                      == 
                                                      (3U 
                                                       & (IData)(
                                                                 (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                  >> 0xaU))))
                                                      ? 
                                                     (1U 
                                                      & ((IData)(vlSymsp->TOP__top__idu.__PVT__exu_ctrl) 
                                                         & ((0U 
                                                             == 
                                                             (7U 
                                                              & (IData)(
                                                                        (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                         >> 2U))))
                                                             ? 
                                                            (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                             == vlSymsp->TOP__top__register.__PVT__rdata2)
                                                             : 
                                                            ((1U 
                                                              == 
                                                              (7U 
                                                               & (IData)(
                                                                         (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                          >> 2U))))
                                                              ? 
                                                             (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                              != vlSymsp->TOP__top__register.__PVT__rdata2)
                                                              : 
                                                             ((2U 
                                                               == 
                                                               (7U 
                                                                & (IData)(
                                                                          (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                           >> 2U))))
                                                               ? 
                                                              VL_LTS_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                               : 
                                                              ((3U 
                                                                == 
                                                                (7U 
                                                                 & (IData)(
                                                                           (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                            >> 2U))))
                                                                ? 
                                                               VL_GTES_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                                : 
                                                               ((4U 
                                                                 == 
                                                                 (7U 
                                                                  & (IData)(
                                                                            (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                             >> 2U))))
                                                                 ? 
                                                                (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                                 < vlSymsp->TOP__top__register.__PVT__rdata2)
                                                                 : 
                                                                ((5U 
                                                                  == 
                                                                  (7U 
                                                                   & (IData)(
                                                                             (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                              >> 2U))))
                                                                  ? 
                                                                 (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                                  >= vlSymsp->TOP__top__register.__PVT__rdata2)
                                                                  : 0U))))))))
                                                      : 
                                                     ((1U 
                                                       == 
                                                       (3U 
                                                        & (IData)(
                                                                  (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                   >> 0xaU))))
                                                       ? 1U
                                                       : 
                                                      ((2U 
                                                        == 
                                                        (3U 
                                                         & (IData)(
                                                                   (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                    >> 0xaU))))
                                                        ? 2U
                                                        : 3U))))
                                                    ? vlSymsp->TOP__top__exu__alu.__PVT__result
                                                    : 
                                                   ((2U 
                                                     == 
                                                     ((0U 
                                                       == 
                                                       (3U 
                                                        & (IData)(
                                                                  (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                   >> 0xaU))))
                                                       ? 
                                                      (1U 
                                                       & ((IData)(vlSymsp->TOP__top__idu.__PVT__exu_ctrl) 
                                                          & ((0U 
                                                              == 
                                                              (7U 
                                                               & (IData)(
                                                                         (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                          >> 2U))))
                                                              ? 
                                                             (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                              == vlSymsp->TOP__top__register.__PVT__rdata2)
                                                              : 
                                                             ((1U 
                                                               == 
                                                               (7U 
                                                                & (IData)(
                                                                          (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                           >> 2U))))
                                                               ? 
                                                              (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                               != vlSymsp->TOP__top__register.__PVT__rdata2)
                                                               : 
                                                              ((2U 
                                                                == 
                                                                (7U 
                                                                 & (IData)(
                                                                           (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                            >> 2U))))
                                                                ? 
                                                               VL_LTS_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                                : 
                                                               ((3U 
                                                                 == 
                                                                 (7U 
                                                                  & (IData)(
                                                                            (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                             >> 2U))))
                                                                 ? 
                                                                VL_GTES_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                                 : 
                                                                ((4U 
                                                                  == 
                                                                  (7U 
                                                                   & (IData)(
                                                                             (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                              >> 2U))))
                                                                  ? 
                                                                 (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                                  < vlSymsp->TOP__top__register.__PVT__rdata2)
                                                                  : 
                                                                 ((5U 
                                                                   == 
                                                                   (7U 
                                                                    & (IData)(
                                                                              (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                               >> 2U))))
                                                                   ? 
                                                                  (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                                   >= vlSymsp->TOP__top__register.__PVT__rdata2)
                                                                   : 0U))))))))
                                                       : 
                                                      ((1U 
                                                        == 
                                                        (3U 
                                                         & (IData)(
                                                                   (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                    >> 0xaU))))
                                                        ? 1U
                                                        : 
                                                       ((2U 
                                                         == 
                                                         (3U 
                                                          & (IData)(
                                                                    (vlSymsp->TOP__top__idu.__PVT__exu_ctrl 
                                                                     >> 0xaU))))
                                                         ? 2U
                                                         : 3U))))
                                                     ? 
                                                    vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[1U]
                                                     : 
                                                    vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[0U])))
                                                  : vlSelf->__PVT__curr_pc));
    vlSelf->__PVT__is_pcupdate_time = (IData)((2U == (IData)(vlSelf->__PVT__update_reg)));
}
