// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_CMP.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_CMP___act_sequent__TOP__top__exu__cmp__0(Vtop_ysyx_23060196_CMP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_CMP___act_sequent__TOP__top__exu__cmp__0\n"); );
    // Body
    vlSelf->__PVT__result = (1U & ((0U == ((IData)(
                                                   (0x63U 
                                                    == 
                                                    (0x707fU 
                                                     & vlSymsp->TOP__top.__PVT__inst_reg)))
                                            ? 0U : 
                                           ((IData)(
                                                    (0x1063U 
                                                     == 
                                                     (0x707fU 
                                                      & vlSymsp->TOP__top.__PVT__inst_reg)))
                                             ? 1U : 
                                            ((IData)(
                                                     (0x4063U 
                                                      == 
                                                      (0x707fU 
                                                       & vlSymsp->TOP__top.__PVT__inst_reg)))
                                              ? 2U : 
                                             ((IData)(
                                                      (0x5063U 
                                                       == 
                                                       (0x707fU 
                                                        & vlSymsp->TOP__top.__PVT__inst_reg)))
                                               ? 3U
                                               : ((IData)(
                                                          (0x6063U 
                                                           == 
                                                           (0x707fU 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                   ? 4U
                                                   : 
                                                  ((IData)(
                                                           (0x7063U 
                                                            == 
                                                            (0x707fU 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                    ? 5U
                                                    : 0U)))))))
                                    ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                       == vlSymsp->TOP__top__register.__PVT__rdata2)
                                    : ((1U == ((IData)(
                                                       (0x63U 
                                                        == 
                                                        (0x707fU 
                                                         & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                ? 0U
                                                : ((IData)(
                                                           (0x1063U 
                                                            == 
                                                            (0x707fU 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                    ? 1U
                                                    : 
                                                   ((IData)(
                                                            (0x4063U 
                                                             == 
                                                             (0x707fU 
                                                              & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                     ? 2U
                                                     : 
                                                    ((IData)(
                                                             (0x5063U 
                                                              == 
                                                              (0x707fU 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                      ? 3U
                                                      : 
                                                     ((IData)(
                                                              (0x6063U 
                                                               == 
                                                               (0x707fU 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                       ? 4U
                                                       : 
                                                      ((IData)(
                                                               (0x7063U 
                                                                == 
                                                                (0x707fU 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                        ? 5U
                                                        : 0U)))))))
                                        ? (vlSymsp->TOP__top__register.__PVT__rdata1 
                                           != vlSymsp->TOP__top__register.__PVT__rdata2)
                                        : ((2U == ((IData)(
                                                           (0x63U 
                                                            == 
                                                            (0x707fU 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                    ? 0U
                                                    : 
                                                   ((IData)(
                                                            (0x1063U 
                                                             == 
                                                             (0x707fU 
                                                              & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                     ? 1U
                                                     : 
                                                    ((IData)(
                                                             (0x4063U 
                                                              == 
                                                              (0x707fU 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                      ? 2U
                                                      : 
                                                     ((IData)(
                                                              (0x5063U 
                                                               == 
                                                               (0x707fU 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                       ? 3U
                                                       : 
                                                      ((IData)(
                                                               (0x6063U 
                                                                == 
                                                                (0x707fU 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                        ? 4U
                                                        : 
                                                       ((IData)(
                                                                (0x7063U 
                                                                 == 
                                                                 (0x707fU 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                         ? 5U
                                                         : 0U)))))))
                                            ? VL_LTS_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                            : ((3U 
                                                == 
                                                ((IData)(
                                                         (0x63U 
                                                          == 
                                                          (0x707fU 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                  ? 0U
                                                  : 
                                                 ((IData)(
                                                          (0x1063U 
                                                           == 
                                                           (0x707fU 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                   ? 1U
                                                   : 
                                                  ((IData)(
                                                           (0x4063U 
                                                            == 
                                                            (0x707fU 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                    ? 2U
                                                    : 
                                                   ((IData)(
                                                            (0x5063U 
                                                             == 
                                                             (0x707fU 
                                                              & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                     ? 3U
                                                     : 
                                                    ((IData)(
                                                             (0x6063U 
                                                              == 
                                                              (0x707fU 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                      ? 4U
                                                      : 
                                                     ((IData)(
                                                              (0x7063U 
                                                               == 
                                                               (0x707fU 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                       ? 5U
                                                       : 0U)))))))
                                                ? VL_GTES_III(32, vlSymsp->TOP__top__register.__PVT__rdata1, vlSymsp->TOP__top__register.__PVT__rdata2)
                                                : (
                                                   (4U 
                                                    == 
                                                    ((IData)(
                                                             (0x63U 
                                                              == 
                                                              (0x707fU 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                      ? 0U
                                                      : 
                                                     ((IData)(
                                                              (0x1063U 
                                                               == 
                                                               (0x707fU 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                       ? 1U
                                                       : 
                                                      ((IData)(
                                                               (0x4063U 
                                                                == 
                                                                (0x707fU 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                        ? 2U
                                                        : 
                                                       ((IData)(
                                                                (0x5063U 
                                                                 == 
                                                                 (0x707fU 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                         ? 3U
                                                         : 
                                                        ((IData)(
                                                                 (0x6063U 
                                                                  == 
                                                                  (0x707fU 
                                                                   & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                          ? 4U
                                                          : 
                                                         ((IData)(
                                                                  (0x7063U 
                                                                   == 
                                                                   (0x707fU 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                           ? 5U
                                                           : 0U)))))))
                                                    ? 
                                                   (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                    < vlSymsp->TOP__top__register.__PVT__rdata2)
                                                    : 
                                                   ((5U 
                                                     == 
                                                     ((IData)(
                                                              (0x63U 
                                                               == 
                                                               (0x707fU 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                       ? 0U
                                                       : 
                                                      ((IData)(
                                                               (0x1063U 
                                                                == 
                                                                (0x707fU 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                        ? 1U
                                                        : 
                                                       ((IData)(
                                                                (0x4063U 
                                                                 == 
                                                                 (0x707fU 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                         ? 2U
                                                         : 
                                                        ((IData)(
                                                                 (0x5063U 
                                                                  == 
                                                                  (0x707fU 
                                                                   & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                          ? 3U
                                                          : 
                                                         ((IData)(
                                                                  (0x6063U 
                                                                   == 
                                                                   (0x707fU 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                           ? 4U
                                                           : 
                                                          ((IData)(
                                                                   (0x7063U 
                                                                    == 
                                                                    (0x707fU 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                            ? 5U
                                                            : 0U)))))))
                                                     ? 
                                                    (vlSymsp->TOP__top__register.__PVT__rdata1 
                                                     >= vlSymsp->TOP__top__register.__PVT__rdata2)
                                                     : 0U)))))));
}
