// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_Alu.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_Alu___act_sequent__TOP__top__exu__alu__0(Vtop_ysyx_23060196_Alu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_Alu___act_sequent__TOP__top__exu__alu__0\n"); );
    // Body
    vlSelf->__PVT__result = ((0U == ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                       & (0U == (vlSymsp->TOP__top.__PVT__inst_reg 
                                                 >> 0x19U))) 
                                      | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                          & (0U == 
                                             (0x7000U 
                                              & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                         | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                            | (IData)(
                                                      ((0x20U 
                                                        == 
                                                        (0x60U 
                                                         & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                       & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                      ? 0U : (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                               & (0x20U 
                                                  == 
                                                  (vlSymsp->TOP__top.__PVT__inst_reg 
                                                   >> 0x19U)))
                                               ? 1U
                                               : ((
                                                   ((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                    & (IData)(
                                                              (0x7000U 
                                                               == 
                                                               (0xfe007000U 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                      & (0x7000U 
                                                         == 
                                                         (0x7000U 
                                                          & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                   ? 8U
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                     & (IData)(
                                                               (0x6000U 
                                                                == 
                                                                (0xfe007000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                    | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                       & (0x6000U 
                                                          == 
                                                          (0x7000U 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                    ? 9U
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                      & (0x4000U 
                                                         == 
                                                         (0xfe007000U 
                                                          & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                     | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                        & (0x4000U 
                                                           == 
                                                           (0x7000U 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                     ? 0xaU
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                       & (0x1000U 
                                                          == 
                                                          (0xfe007000U 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                      | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                      ? 0xbU
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                        & (0U 
                                                           == 
                                                           (vlSymsp->TOP__top.__PVT__inst_reg 
                                                            >> 0x19U))) 
                                                       | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                       ? 0xcU
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                         & (0x20U 
                                                            == 
                                                            (vlSymsp->TOP__top.__PVT__inst_reg 
                                                             >> 0x19U))) 
                                                        | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                        ? 0xdU
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                          & (IData)(
                                                                    (0x2000U 
                                                                     == 
                                                                     (0xfe007000U 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                         | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                            & (0x2000U 
                                                               == 
                                                               (0x7000U 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                         ? 0xfU
                                                         : 
                                                        ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                           & (0x3000U 
                                                              == 
                                                              (0xfe007000U 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                          | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                             & (0x3000U 
                                                                == 
                                                                (0x7000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                          ? 0x10U
                                                          : 
                                                         ((IData)(
                                                                  (0x37U 
                                                                   == 
                                                                   (0x7fU 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                           ? 0x15U
                                                           : 0U))))))))))))
                              ? (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                 + vlSymsp->TOP__top__exu.__PVT__alu_input2)
                              : ((1U == ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                           & (0U == 
                                              (vlSymsp->TOP__top.__PVT__inst_reg 
                                               >> 0x19U))) 
                                          | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                              & (0U 
                                                 == 
                                                 (0x7000U 
                                                  & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                             | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                | (IData)(
                                                          ((0x20U 
                                                            == 
                                                            (0x60U 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                           & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                          ? 0U : (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                   & (0x20U 
                                                      == 
                                                      (vlSymsp->TOP__top.__PVT__inst_reg 
                                                       >> 0x19U)))
                                                   ? 1U
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                     & (IData)(
                                                               (0x7000U 
                                                                == 
                                                                (0xfe007000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                    | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                       & (0x7000U 
                                                          == 
                                                          (0x7000U 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                    ? 8U
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                      & (IData)(
                                                                (0x6000U 
                                                                 == 
                                                                 (0xfe007000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                     | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                        & (0x6000U 
                                                           == 
                                                           (0x7000U 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                     ? 9U
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                       & (0x4000U 
                                                          == 
                                                          (0xfe007000U 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                      | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                         & (0x4000U 
                                                            == 
                                                            (0x7000U 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                      ? 0xaU
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                        & (0x1000U 
                                                           == 
                                                           (0xfe007000U 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                       | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                       ? 0xbU
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                         & (0U 
                                                            == 
                                                            (vlSymsp->TOP__top.__PVT__inst_reg 
                                                             >> 0x19U))) 
                                                        | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                        ? 0xcU
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                          & (0x20U 
                                                             == 
                                                             (vlSymsp->TOP__top.__PVT__inst_reg 
                                                              >> 0x19U))) 
                                                         | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                         ? 0xdU
                                                         : 
                                                        ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                           & (IData)(
                                                                     (0x2000U 
                                                                      == 
                                                                      (0xfe007000U 
                                                                       & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                          | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                             & (0x2000U 
                                                                == 
                                                                (0x7000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                          ? 0xfU
                                                          : 
                                                         ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                            & (0x3000U 
                                                               == 
                                                               (0xfe007000U 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                           | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                              & (0x3000U 
                                                                 == 
                                                                 (0x7000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                           ? 0x10U
                                                           : 
                                                          ((IData)(
                                                                   (0x37U 
                                                                    == 
                                                                    (0x7fU 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                            ? 0x15U
                                                            : 0U))))))))))))
                                  ? (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                     - vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                  : ((8U == ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                               & (0U 
                                                  == 
                                                  (vlSymsp->TOP__top.__PVT__inst_reg 
                                                   >> 0x19U))) 
                                              | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                  & (0U 
                                                     == 
                                                     (0x7000U 
                                                      & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                 | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                    | (IData)(
                                                              ((0x20U 
                                                                == 
                                                                (0x60U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                               & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                              ? 0U : 
                                             (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                               & (0x20U 
                                                  == 
                                                  (vlSymsp->TOP__top.__PVT__inst_reg 
                                                   >> 0x19U)))
                                               ? 1U
                                               : ((
                                                   ((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                    & (IData)(
                                                              (0x7000U 
                                                               == 
                                                               (0xfe007000U 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                      & (0x7000U 
                                                         == 
                                                         (0x7000U 
                                                          & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                   ? 8U
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                     & (IData)(
                                                               (0x6000U 
                                                                == 
                                                                (0xfe007000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                    | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                       & (0x6000U 
                                                          == 
                                                          (0x7000U 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                    ? 9U
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                      & (0x4000U 
                                                         == 
                                                         (0xfe007000U 
                                                          & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                     | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                        & (0x4000U 
                                                           == 
                                                           (0x7000U 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                     ? 0xaU
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                       & (0x1000U 
                                                          == 
                                                          (0xfe007000U 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                      | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                      ? 0xbU
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                        & (0U 
                                                           == 
                                                           (vlSymsp->TOP__top.__PVT__inst_reg 
                                                            >> 0x19U))) 
                                                       | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                       ? 0xcU
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                         & (0x20U 
                                                            == 
                                                            (vlSymsp->TOP__top.__PVT__inst_reg 
                                                             >> 0x19U))) 
                                                        | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                        ? 0xdU
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                          & (IData)(
                                                                    (0x2000U 
                                                                     == 
                                                                     (0xfe007000U 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                         | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                            & (0x2000U 
                                                               == 
                                                               (0x7000U 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                         ? 0xfU
                                                         : 
                                                        ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                           & (0x3000U 
                                                              == 
                                                              (0xfe007000U 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                          | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                             & (0x3000U 
                                                                == 
                                                                (0x7000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                          ? 0x10U
                                                          : 
                                                         ((IData)(
                                                                  (0x37U 
                                                                   == 
                                                                   (0x7fU 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                           ? 0x15U
                                                           : 0U))))))))))))
                                      ? (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                         & vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                      : ((9U == ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                   & (0U 
                                                      == 
                                                      (vlSymsp->TOP__top.__PVT__inst_reg 
                                                       >> 0x19U))) 
                                                  | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                      & (0U 
                                                         == 
                                                         (0x7000U 
                                                          & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                     | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                        | (IData)(
                                                                  ((0x20U 
                                                                    == 
                                                                    (0x60U 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                                   & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                                  ? 0U
                                                  : 
                                                 (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                   & (0x20U 
                                                      == 
                                                      (vlSymsp->TOP__top.__PVT__inst_reg 
                                                       >> 0x19U)))
                                                   ? 1U
                                                   : 
                                                  ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                     & (IData)(
                                                               (0x7000U 
                                                                == 
                                                                (0xfe007000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                    | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                       & (0x7000U 
                                                          == 
                                                          (0x7000U 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                    ? 8U
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                      & (IData)(
                                                                (0x6000U 
                                                                 == 
                                                                 (0xfe007000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                     | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                        & (0x6000U 
                                                           == 
                                                           (0x7000U 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                     ? 9U
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                       & (0x4000U 
                                                          == 
                                                          (0xfe007000U 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                      | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                         & (0x4000U 
                                                            == 
                                                            (0x7000U 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                      ? 0xaU
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                        & (0x1000U 
                                                           == 
                                                           (0xfe007000U 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                       | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                       ? 0xbU
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                         & (0U 
                                                            == 
                                                            (vlSymsp->TOP__top.__PVT__inst_reg 
                                                             >> 0x19U))) 
                                                        | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                        ? 0xcU
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                          & (0x20U 
                                                             == 
                                                             (vlSymsp->TOP__top.__PVT__inst_reg 
                                                              >> 0x19U))) 
                                                         | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                         ? 0xdU
                                                         : 
                                                        ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                           & (IData)(
                                                                     (0x2000U 
                                                                      == 
                                                                      (0xfe007000U 
                                                                       & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                          | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                             & (0x2000U 
                                                                == 
                                                                (0x7000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                          ? 0xfU
                                                          : 
                                                         ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                            & (0x3000U 
                                                               == 
                                                               (0xfe007000U 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                           | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                              & (0x3000U 
                                                                 == 
                                                                 (0x7000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                           ? 0x10U
                                                           : 
                                                          ((IData)(
                                                                   (0x37U 
                                                                    == 
                                                                    (0x7fU 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                            ? 0x15U
                                                            : 0U))))))))))))
                                          ? (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                             | vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                          : ((0xaU 
                                              == ((
                                                   ((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                    & (0U 
                                                       == 
                                                       (vlSymsp->TOP__top.__PVT__inst_reg 
                                                        >> 0x19U))) 
                                                   | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                       & (0U 
                                                          == 
                                                          (0x7000U 
                                                           & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                      | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                         | (IData)(
                                                                   ((0x20U 
                                                                     == 
                                                                     (0x60U 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                                    & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                    & (0x20U 
                                                       == 
                                                       (vlSymsp->TOP__top.__PVT__inst_reg 
                                                        >> 0x19U)))
                                                    ? 1U
                                                    : 
                                                   ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                      & (IData)(
                                                                (0x7000U 
                                                                 == 
                                                                 (0xfe007000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                     | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                        & (0x7000U 
                                                           == 
                                                           (0x7000U 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                     ? 8U
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                       & (IData)(
                                                                 (0x6000U 
                                                                  == 
                                                                  (0xfe007000U 
                                                                   & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                      | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                         & (0x6000U 
                                                            == 
                                                            (0x7000U 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                      ? 9U
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                        & (0x4000U 
                                                           == 
                                                           (0xfe007000U 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                       | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                          & (0x4000U 
                                                             == 
                                                             (0x7000U 
                                                              & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                       ? 0xaU
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                         & (0x1000U 
                                                            == 
                                                            (0xfe007000U 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                        | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                        ? 0xbU
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                          & (0U 
                                                             == 
                                                             (vlSymsp->TOP__top.__PVT__inst_reg 
                                                              >> 0x19U))) 
                                                         | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                         ? 0xcU
                                                         : 
                                                        ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                           & (0x20U 
                                                              == 
                                                              (vlSymsp->TOP__top.__PVT__inst_reg 
                                                               >> 0x19U))) 
                                                          | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                          ? 0xdU
                                                          : 
                                                         ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                            & (IData)(
                                                                      (0x2000U 
                                                                       == 
                                                                       (0xfe007000U 
                                                                        & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                           | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                              & (0x2000U 
                                                                 == 
                                                                 (0x7000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                           ? 0xfU
                                                           : 
                                                          ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                             & (0x3000U 
                                                                == 
                                                                (0xfe007000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                            | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                               & (0x3000U 
                                                                  == 
                                                                  (0x7000U 
                                                                   & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                            ? 0x10U
                                                            : 
                                                           ((IData)(
                                                                    (0x37U 
                                                                     == 
                                                                     (0x7fU 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                             ? 0x15U
                                                             : 0U))))))))))))
                                              ? (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                                 ^ vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                              : ((0xbU 
                                                  == 
                                                  ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                     & (0U 
                                                        == 
                                                        (vlSymsp->TOP__top.__PVT__inst_reg 
                                                         >> 0x19U))) 
                                                    | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                        & (0U 
                                                           == 
                                                           (0x7000U 
                                                            & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                       | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                          | (IData)(
                                                                    ((0x20U 
                                                                      == 
                                                                      (0x60U 
                                                                       & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                                     & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                                    ? 0U
                                                    : 
                                                   (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                     & (0x20U 
                                                        == 
                                                        (vlSymsp->TOP__top.__PVT__inst_reg 
                                                         >> 0x19U)))
                                                     ? 1U
                                                     : 
                                                    ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                       & (IData)(
                                                                 (0x7000U 
                                                                  == 
                                                                  (0xfe007000U 
                                                                   & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                      | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                         & (0x7000U 
                                                            == 
                                                            (0x7000U 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                      ? 8U
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                        & (IData)(
                                                                  (0x6000U 
                                                                   == 
                                                                   (0xfe007000U 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                       | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                          & (0x6000U 
                                                             == 
                                                             (0x7000U 
                                                              & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                       ? 9U
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                         & (0x4000U 
                                                            == 
                                                            (0xfe007000U 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                        | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                           & (0x4000U 
                                                              == 
                                                              (0x7000U 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                        ? 0xaU
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                          & (0x1000U 
                                                             == 
                                                             (0xfe007000U 
                                                              & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                         | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                         ? 0xbU
                                                         : 
                                                        ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                           & (0U 
                                                              == 
                                                              (vlSymsp->TOP__top.__PVT__inst_reg 
                                                               >> 0x19U))) 
                                                          | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                          ? 0xcU
                                                          : 
                                                         ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                            & (0x20U 
                                                               == 
                                                               (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                >> 0x19U))) 
                                                           | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                           ? 0xdU
                                                           : 
                                                          ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                             & (IData)(
                                                                       (0x2000U 
                                                                        == 
                                                                        (0xfe007000U 
                                                                         & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                            | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                               & (0x2000U 
                                                                  == 
                                                                  (0x7000U 
                                                                   & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                            ? 0xfU
                                                            : 
                                                           ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                              & (0x3000U 
                                                                 == 
                                                                 (0xfe007000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                             | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                & (0x3000U 
                                                                   == 
                                                                   (0x7000U 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                             ? 0x10U
                                                             : 
                                                            ((IData)(
                                                                     (0x37U 
                                                                      == 
                                                                      (0x7fU 
                                                                       & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                              ? 0x15U
                                                              : 0U))))))))))))
                                                  ? 
                                                 ((0x1fU 
                                                   >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                                   ? 
                                                  (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                                   << vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                                   : 0U)
                                                  : 
                                                 ((0xcU 
                                                   == 
                                                   ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                      & (0U 
                                                         == 
                                                         (vlSymsp->TOP__top.__PVT__inst_reg 
                                                          >> 0x19U))) 
                                                     | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                         & (0U 
                                                            == 
                                                            (0x7000U 
                                                             & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                        | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                           | (IData)(
                                                                     ((0x20U 
                                                                       == 
                                                                       (0x60U 
                                                                        & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                                      & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                                     ? 0U
                                                     : 
                                                    (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                      & (0x20U 
                                                         == 
                                                         (vlSymsp->TOP__top.__PVT__inst_reg 
                                                          >> 0x19U)))
                                                      ? 1U
                                                      : 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                        & (IData)(
                                                                  (0x7000U 
                                                                   == 
                                                                   (0xfe007000U 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                       | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                          & (0x7000U 
                                                             == 
                                                             (0x7000U 
                                                              & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                       ? 8U
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                         & (IData)(
                                                                   (0x6000U 
                                                                    == 
                                                                    (0xfe007000U 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                        | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                           & (0x6000U 
                                                              == 
                                                              (0x7000U 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                        ? 9U
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                          & (0x4000U 
                                                             == 
                                                             (0xfe007000U 
                                                              & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                         | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                            & (0x4000U 
                                                               == 
                                                               (0x7000U 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                         ? 0xaU
                                                         : 
                                                        ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                           & (0x1000U 
                                                              == 
                                                              (0xfe007000U 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                          | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                          ? 0xbU
                                                          : 
                                                         ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                            & (0U 
                                                               == 
                                                               (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                >> 0x19U))) 
                                                           | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                           ? 0xcU
                                                           : 
                                                          ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                             & (0x20U 
                                                                == 
                                                                (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                 >> 0x19U))) 
                                                            | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                            ? 0xdU
                                                            : 
                                                           ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                              & (IData)(
                                                                        (0x2000U 
                                                                         == 
                                                                         (0xfe007000U 
                                                                          & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                             | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                & (0x2000U 
                                                                   == 
                                                                   (0x7000U 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                             ? 0xfU
                                                             : 
                                                            ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                               & (0x3000U 
                                                                  == 
                                                                  (0xfe007000U 
                                                                   & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                              | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                 & (0x3000U 
                                                                    == 
                                                                    (0x7000U 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                              ? 0x10U
                                                              : 
                                                             ((IData)(
                                                                      (0x37U 
                                                                       == 
                                                                       (0x7fU 
                                                                        & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                               ? 0x15U
                                                               : 0U))))))))))))
                                                   ? 
                                                  ((0x1fU 
                                                    >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                                    ? 
                                                   (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                                    >> vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                                    : 0U)
                                                   : 
                                                  ((0xdU 
                                                    == 
                                                    ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                       & (0U 
                                                          == 
                                                          (vlSymsp->TOP__top.__PVT__inst_reg 
                                                           >> 0x19U))) 
                                                      | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                          & (0U 
                                                             == 
                                                             (0x7000U 
                                                              & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                         | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                            | (IData)(
                                                                      ((0x20U 
                                                                        == 
                                                                        (0x60U 
                                                                         & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                                       & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                                      ? 0U
                                                      : 
                                                     (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                       & (0x20U 
                                                          == 
                                                          (vlSymsp->TOP__top.__PVT__inst_reg 
                                                           >> 0x19U)))
                                                       ? 1U
                                                       : 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                         & (IData)(
                                                                   (0x7000U 
                                                                    == 
                                                                    (0xfe007000U 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                        | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                           & (0x7000U 
                                                              == 
                                                              (0x7000U 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                        ? 8U
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                          & (IData)(
                                                                    (0x6000U 
                                                                     == 
                                                                     (0xfe007000U 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                         | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                            & (0x6000U 
                                                               == 
                                                               (0x7000U 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                         ? 9U
                                                         : 
                                                        ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                           & (0x4000U 
                                                              == 
                                                              (0xfe007000U 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                          | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                             & (0x4000U 
                                                                == 
                                                                (0x7000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                          ? 0xaU
                                                          : 
                                                         ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                            & (0x1000U 
                                                               == 
                                                               (0xfe007000U 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                           | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                           ? 0xbU
                                                           : 
                                                          ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                             & (0U 
                                                                == 
                                                                (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                 >> 0x19U))) 
                                                            | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                            ? 0xcU
                                                            : 
                                                           ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                              & (0x20U 
                                                                 == 
                                                                 (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                  >> 0x19U))) 
                                                             | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                             ? 0xdU
                                                             : 
                                                            ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                               & (IData)(
                                                                         (0x2000U 
                                                                          == 
                                                                          (0xfe007000U 
                                                                           & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                              | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                 & (0x2000U 
                                                                    == 
                                                                    (0x7000U 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                              ? 0xfU
                                                              : 
                                                             ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                & (0x3000U 
                                                                   == 
                                                                   (0xfe007000U 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                  & (0x3000U 
                                                                     == 
                                                                     (0x7000U 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                               ? 0x10U
                                                               : 
                                                              ((IData)(
                                                                       (0x37U 
                                                                        == 
                                                                        (0x7fU 
                                                                         & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                                ? 0x15U
                                                                : 0U))))))))))))
                                                    ? 
                                                   ((0x1fU 
                                                     >= vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                                     ? 
                                                    VL_SHIFTRS_III(32,32,32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                                     : 
                                                    (- 
                                                     (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                                      >> 0x1fU)))
                                                    : 
                                                   ((0xeU 
                                                     == 
                                                     ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                        & (0U 
                                                           == 
                                                           (vlSymsp->TOP__top.__PVT__inst_reg 
                                                            >> 0x19U))) 
                                                       | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                           & (0U 
                                                              == 
                                                              (0x7000U 
                                                               & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                          | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                             | (IData)(
                                                                       ((0x20U 
                                                                         == 
                                                                         (0x60U 
                                                                          & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                                        & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                                       ? 0U
                                                       : 
                                                      (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                        & (0x20U 
                                                           == 
                                                           (vlSymsp->TOP__top.__PVT__inst_reg 
                                                            >> 0x19U)))
                                                        ? 1U
                                                        : 
                                                       ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                          & (IData)(
                                                                    (0x7000U 
                                                                     == 
                                                                     (0xfe007000U 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                         | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                            & (0x7000U 
                                                               == 
                                                               (0x7000U 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                         ? 8U
                                                         : 
                                                        ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                           & (IData)(
                                                                     (0x6000U 
                                                                      == 
                                                                      (0xfe007000U 
                                                                       & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                          | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                             & (0x6000U 
                                                                == 
                                                                (0x7000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                          ? 9U
                                                          : 
                                                         ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                            & (0x4000U 
                                                               == 
                                                               (0xfe007000U 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                           | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                              & (0x4000U 
                                                                 == 
                                                                 (0x7000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                           ? 0xaU
                                                           : 
                                                          ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                             & (0x1000U 
                                                                == 
                                                                (0xfe007000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                            | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                            ? 0xbU
                                                            : 
                                                           ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                              & (0U 
                                                                 == 
                                                                 (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                  >> 0x19U))) 
                                                             | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                             ? 0xcU
                                                             : 
                                                            ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                               & (0x20U 
                                                                  == 
                                                                  (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                   >> 0x19U))) 
                                                              | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                              ? 0xdU
                                                              : 
                                                             ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                & (IData)(
                                                                          (0x2000U 
                                                                           == 
                                                                           (0xfe007000U 
                                                                            & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                  & (0x2000U 
                                                                     == 
                                                                     (0x7000U 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                               ? 0xfU
                                                               : 
                                                              ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                 & (0x3000U 
                                                                    == 
                                                                    (0xfe007000U 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                                | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                   & (0x3000U 
                                                                      == 
                                                                      (0x7000U 
                                                                       & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                ? 0x10U
                                                                : 
                                                               ((IData)(
                                                                        (0x37U 
                                                                         == 
                                                                         (0x7fU 
                                                                          & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                                 ? 0x15U
                                                                 : 0U))))))))))))
                                                     ? 
                                                    (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                                     == vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                                     : 
                                                    ((0xfU 
                                                      == 
                                                      ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                         & (0U 
                                                            == 
                                                            (vlSymsp->TOP__top.__PVT__inst_reg 
                                                             >> 0x19U))) 
                                                        | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                            & (0U 
                                                               == 
                                                               (0x7000U 
                                                                & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                           | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                              | (IData)(
                                                                        ((0x20U 
                                                                          == 
                                                                          (0x60U 
                                                                           & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                                         & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                                        ? 0U
                                                        : 
                                                       (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                         & (0x20U 
                                                            == 
                                                            (vlSymsp->TOP__top.__PVT__inst_reg 
                                                             >> 0x19U)))
                                                         ? 1U
                                                         : 
                                                        ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                           & (IData)(
                                                                     (0x7000U 
                                                                      == 
                                                                      (0xfe007000U 
                                                                       & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                          | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                             & (0x7000U 
                                                                == 
                                                                (0x7000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                          ? 8U
                                                          : 
                                                         ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                            & (IData)(
                                                                      (0x6000U 
                                                                       == 
                                                                       (0xfe007000U 
                                                                        & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                           | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                              & (0x6000U 
                                                                 == 
                                                                 (0x7000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                           ? 9U
                                                           : 
                                                          ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                             & (0x4000U 
                                                                == 
                                                                (0xfe007000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                            | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                               & (0x4000U 
                                                                  == 
                                                                  (0x7000U 
                                                                   & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                            ? 0xaU
                                                            : 
                                                           ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                              & (0x1000U 
                                                                 == 
                                                                 (0xfe007000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                             | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                             ? 0xbU
                                                             : 
                                                            ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                               & (0U 
                                                                  == 
                                                                  (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                   >> 0x19U))) 
                                                              | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                              ? 0xcU
                                                              : 
                                                             ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                                & (0x20U 
                                                                   == 
                                                                   (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                    >> 0x19U))) 
                                                               | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                               ? 0xdU
                                                               : 
                                                              ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                 & (IData)(
                                                                           (0x2000U 
                                                                            == 
                                                                            (0xfe007000U 
                                                                             & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                                | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                   & (0x2000U 
                                                                      == 
                                                                      (0x7000U 
                                                                       & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                ? 0xfU
                                                                : 
                                                               ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                  & (0x3000U 
                                                                     == 
                                                                     (0xfe007000U 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                                 | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                    & (0x3000U 
                                                                       == 
                                                                       (0x7000U 
                                                                        & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                 ? 0x10U
                                                                 : 
                                                                ((IData)(
                                                                         (0x37U 
                                                                          == 
                                                                          (0x7fU 
                                                                           & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                                  ? 0x15U
                                                                  : 0U))))))))))))
                                                      ? 
                                                     VL_LTS_III(32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                                      : 
                                                     ((0x10U 
                                                       == 
                                                       ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                          & (0U 
                                                             == 
                                                             (vlSymsp->TOP__top.__PVT__inst_reg 
                                                              >> 0x19U))) 
                                                         | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                             & (0U 
                                                                == 
                                                                (0x7000U 
                                                                 & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                            | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                               | (IData)(
                                                                         ((0x20U 
                                                                           == 
                                                                           (0x60U 
                                                                            & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                                          & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                                         ? 0U
                                                         : 
                                                        (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                          & (0x20U 
                                                             == 
                                                             (vlSymsp->TOP__top.__PVT__inst_reg 
                                                              >> 0x19U)))
                                                          ? 1U
                                                          : 
                                                         ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                            & (IData)(
                                                                      (0x7000U 
                                                                       == 
                                                                       (0xfe007000U 
                                                                        & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                           | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                              & (0x7000U 
                                                                 == 
                                                                 (0x7000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                           ? 8U
                                                           : 
                                                          ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                             & (IData)(
                                                                       (0x6000U 
                                                                        == 
                                                                        (0xfe007000U 
                                                                         & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                            | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                               & (0x6000U 
                                                                  == 
                                                                  (0x7000U 
                                                                   & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                            ? 9U
                                                            : 
                                                           ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                              & (0x4000U 
                                                                 == 
                                                                 (0xfe007000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                             | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                & (0x4000U 
                                                                   == 
                                                                   (0x7000U 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                             ? 0xaU
                                                             : 
                                                            ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                               & (0x1000U 
                                                                  == 
                                                                  (0xfe007000U 
                                                                   & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                              | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                              ? 0xbU
                                                              : 
                                                             ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                                & (0U 
                                                                   == 
                                                                   (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                    >> 0x19U))) 
                                                               | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                               ? 0xcU
                                                               : 
                                                              ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                                 & (0x20U 
                                                                    == 
                                                                    (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                     >> 0x19U))) 
                                                                | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                                ? 0xdU
                                                                : 
                                                               ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                  & (IData)(
                                                                            (0x2000U 
                                                                             == 
                                                                             (0xfe007000U 
                                                                              & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                                 | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                    & (0x2000U 
                                                                       == 
                                                                       (0x7000U 
                                                                        & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                 ? 0xfU
                                                                 : 
                                                                ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                   & (0x3000U 
                                                                      == 
                                                                      (0xfe007000U 
                                                                       & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                     & (0x3000U 
                                                                        == 
                                                                        (0x7000U 
                                                                         & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                  ? 0x10U
                                                                  : 
                                                                 ((IData)(
                                                                          (0x37U 
                                                                           == 
                                                                           (0x7fU 
                                                                            & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                                   ? 0x15U
                                                                   : 0U))))))))))))
                                                       ? 
                                                      (vlSymsp->TOP__top__exu.__PVT__alu_input1 
                                                       < vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                                       : 
                                                      ((0x12U 
                                                        == 
                                                        ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                           & (0U 
                                                              == 
                                                              (vlSymsp->TOP__top.__PVT__inst_reg 
                                                               >> 0x19U))) 
                                                          | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                              & (0U 
                                                                 == 
                                                                 (0x7000U 
                                                                  & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                             | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                                | (IData)(
                                                                          ((0x20U 
                                                                            == 
                                                                            (0x60U 
                                                                             & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                                           & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                                          ? 0U
                                                          : 
                                                         (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                           & (0x20U 
                                                              == 
                                                              (vlSymsp->TOP__top.__PVT__inst_reg 
                                                               >> 0x19U)))
                                                           ? 1U
                                                           : 
                                                          ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                             & (IData)(
                                                                       (0x7000U 
                                                                        == 
                                                                        (0xfe007000U 
                                                                         & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                            | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                               & (0x7000U 
                                                                  == 
                                                                  (0x7000U 
                                                                   & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                            ? 8U
                                                            : 
                                                           ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                              & (IData)(
                                                                        (0x6000U 
                                                                         == 
                                                                         (0xfe007000U 
                                                                          & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                             | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                & (0x6000U 
                                                                   == 
                                                                   (0x7000U 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                             ? 9U
                                                             : 
                                                            ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                               & (0x4000U 
                                                                  == 
                                                                  (0xfe007000U 
                                                                   & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                              | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                 & (0x4000U 
                                                                    == 
                                                                    (0x7000U 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                              ? 0xaU
                                                              : 
                                                             ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                & (0x1000U 
                                                                   == 
                                                                   (0xfe007000U 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                               | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                               ? 0xbU
                                                               : 
                                                              ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                                 & (0U 
                                                                    == 
                                                                    (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                     >> 0x19U))) 
                                                                | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                                ? 0xcU
                                                                : 
                                                               ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                                  & (0x20U 
                                                                     == 
                                                                     (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                      >> 0x19U))) 
                                                                 | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                                 ? 0xdU
                                                                 : 
                                                                ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                   & (IData)(
                                                                             (0x2000U 
                                                                              == 
                                                                              (0xfe007000U 
                                                                               & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                                  | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                     & (0x2000U 
                                                                        == 
                                                                        (0x7000U 
                                                                         & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                  ? 0xfU
                                                                  : 
                                                                 ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                    & (0x3000U 
                                                                       == 
                                                                       (0xfe007000U 
                                                                        & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                      & (0x3000U 
                                                                         == 
                                                                         (0x7000U 
                                                                          & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                   ? 0x10U
                                                                   : 
                                                                  ((IData)(
                                                                           (0x37U 
                                                                            == 
                                                                            (0x7fU 
                                                                             & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                                    ? 0x15U
                                                                    : 0U))))))))))))
                                                        ? 
                                                       VL_MODDIV_III(32, vlSymsp->TOP__top__exu.__PVT__alu_input1, vlSymsp->TOP__top__exu.__PVT__alu_input2)
                                                        : 
                                                       ((0x13U 
                                                         == 
                                                         ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                            & (0U 
                                                               == 
                                                               (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                >> 0x19U))) 
                                                           | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                               & (0U 
                                                                  == 
                                                                  (0x7000U 
                                                                   & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                              | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                                 | (IData)(
                                                                           ((0x20U 
                                                                             == 
                                                                             (0x60U 
                                                                              & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                                            & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                                           ? 0U
                                                           : 
                                                          (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                            & (0x20U 
                                                               == 
                                                               (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                >> 0x19U)))
                                                            ? 1U
                                                            : 
                                                           ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                              & (IData)(
                                                                        (0x7000U 
                                                                         == 
                                                                         (0xfe007000U 
                                                                          & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                             | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                & (0x7000U 
                                                                   == 
                                                                   (0x7000U 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                             ? 8U
                                                             : 
                                                            ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                               & (IData)(
                                                                         (0x6000U 
                                                                          == 
                                                                          (0xfe007000U 
                                                                           & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                              | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                 & (0x6000U 
                                                                    == 
                                                                    (0x7000U 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                              ? 9U
                                                              : 
                                                             ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                & (0x4000U 
                                                                   == 
                                                                   (0xfe007000U 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                  & (0x4000U 
                                                                     == 
                                                                     (0x7000U 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                               ? 0xaU
                                                               : 
                                                              ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                 & (0x1000U 
                                                                    == 
                                                                    (0xfe007000U 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                                | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                                ? 0xbU
                                                                : 
                                                               ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                                  & (0U 
                                                                     == 
                                                                     (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                      >> 0x19U))) 
                                                                 | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                                 ? 0xcU
                                                                 : 
                                                                ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                                   & (0x20U 
                                                                      == 
                                                                      (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                       >> 0x19U))) 
                                                                  | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                                  ? 0xdU
                                                                  : 
                                                                 ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                    & (IData)(
                                                                              (0x2000U 
                                                                               == 
                                                                               (0xfe007000U 
                                                                                & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                                   | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                      & (0x2000U 
                                                                         == 
                                                                         (0x7000U 
                                                                          & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                   ? 0xfU
                                                                   : 
                                                                  ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                     & (0x3000U 
                                                                        == 
                                                                        (0xfe007000U 
                                                                         & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                                    | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                       & (0x3000U 
                                                                          == 
                                                                          (0x7000U 
                                                                           & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                    ? 0x10U
                                                                    : 
                                                                   ((IData)(
                                                                            (0x37U 
                                                                             == 
                                                                             (0x7fU 
                                                                              & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                                     ? 0x15U
                                                                     : 0U))))))))))))
                                                         ? 
                                                        (vlSymsp->TOP__top__exu.__PVT__alu_input2 
                                                         << 0xcU)
                                                         : 
                                                        ((0x14U 
                                                          == 
                                                          ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                             & (0U 
                                                                == 
                                                                (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                 >> 0x19U))) 
                                                            | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                & (0U 
                                                                   == 
                                                                   (0x7000U 
                                                                    & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                                  | (IData)(
                                                                            ((0x20U 
                                                                              == 
                                                                              (0x60U 
                                                                               & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                                             & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                                            ? 0U
                                                            : 
                                                           (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                             & (0x20U 
                                                                == 
                                                                (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                 >> 0x19U)))
                                                             ? 1U
                                                             : 
                                                            ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                               & (IData)(
                                                                         (0x7000U 
                                                                          == 
                                                                          (0xfe007000U 
                                                                           & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                              | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                 & (0x7000U 
                                                                    == 
                                                                    (0x7000U 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                              ? 8U
                                                              : 
                                                             ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                & (IData)(
                                                                          (0x6000U 
                                                                           == 
                                                                           (0xfe007000U 
                                                                            & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                  & (0x6000U 
                                                                     == 
                                                                     (0x7000U 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                               ? 9U
                                                               : 
                                                              ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                 & (0x4000U 
                                                                    == 
                                                                    (0xfe007000U 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                                | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                   & (0x4000U 
                                                                      == 
                                                                      (0x7000U 
                                                                       & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                ? 0xaU
                                                                : 
                                                               ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                  & (0x1000U 
                                                                     == 
                                                                     (0xfe007000U 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                                 | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                                 ? 0xbU
                                                                 : 
                                                                ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                                   & (0U 
                                                                      == 
                                                                      (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                       >> 0x19U))) 
                                                                  | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                                  ? 0xcU
                                                                  : 
                                                                 ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                                    & (0x20U 
                                                                       == 
                                                                       (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                        >> 0x19U))) 
                                                                   | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                                   ? 0xdU
                                                                   : 
                                                                  ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                     & (IData)(
                                                                               (0x2000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                                    | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                       & (0x2000U 
                                                                          == 
                                                                          (0x7000U 
                                                                           & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                    ? 0xfU
                                                                    : 
                                                                   ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                      & (0x3000U 
                                                                         == 
                                                                         (0xfe007000U 
                                                                          & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                                     | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                        & (0x3000U 
                                                                           == 
                                                                           (0x7000U 
                                                                            & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                     ? 0x10U
                                                                     : 
                                                                    ((IData)(
                                                                             (0x37U 
                                                                              == 
                                                                              (0x7fU 
                                                                               & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                                      ? 0x15U
                                                                      : 0U))))))))))))
                                                          ? 
                                                         ((vlSymsp->TOP__top__exu.__PVT__alu_input2 
                                                           << 0xcU) 
                                                          + vlSymsp->TOP__top__exu.__PVT__alu_input1)
                                                          : 
                                                         ((0x15U 
                                                           == 
                                                           ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                              & (0U 
                                                                 == 
                                                                 (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                  >> 0x19U))) 
                                                             | (((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                 & (0U 
                                                                    == 
                                                                    (0x7000U 
                                                                     & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                                | ((IData)(vlSymsp->TOP__top__idu.__PVT__load) 
                                                                   | (IData)(
                                                                             ((0x20U 
                                                                               == 
                                                                               (0x60U 
                                                                                & vlSymsp->TOP__top.__PVT__inst_reg)) 
                                                                              & (IData)(vlSymsp->TOP__top__idu.__VdfgTmp_hdcc769da__0))))))
                                                             ? 0U
                                                             : 
                                                            (((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h93711e12__0) 
                                                              & (0x20U 
                                                                 == 
                                                                 (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                  >> 0x19U)))
                                                              ? 1U
                                                              : 
                                                             ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                & (IData)(
                                                                          (0x7000U 
                                                                           == 
                                                                           (0xfe007000U 
                                                                            & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                               | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                  & (0x7000U 
                                                                     == 
                                                                     (0x7000U 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                               ? 8U
                                                               : 
                                                              ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                 & (IData)(
                                                                           (0x6000U 
                                                                            == 
                                                                            (0xfe007000U 
                                                                             & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                                | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                   & (0x6000U 
                                                                      == 
                                                                      (0x7000U 
                                                                       & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                ? 9U
                                                                : 
                                                               ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                  & (0x4000U 
                                                                     == 
                                                                     (0xfe007000U 
                                                                      & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                                 | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                    & (0x4000U 
                                                                       == 
                                                                       (0x7000U 
                                                                        & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                 ? 0xaU
                                                                 : 
                                                                ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                   & (0x1000U 
                                                                      == 
                                                                      (0xfe007000U 
                                                                       & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                                  | (IData)(vlSymsp->TOP__top__idu.__PVT__slli))
                                                                  ? 0xbU
                                                                  : 
                                                                 ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                                    & (0U 
                                                                       == 
                                                                       (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                        >> 0x19U))) 
                                                                   | (IData)(vlSymsp->TOP__top__idu.__PVT__srli))
                                                                   ? 0xcU
                                                                   : 
                                                                  ((((IData)(vlSymsp->TOP__top__idu.__VdfgTmp_h6e3e364e__0) 
                                                                     & (0x20U 
                                                                        == 
                                                                        (vlSymsp->TOP__top.__PVT__inst_reg 
                                                                         >> 0x19U))) 
                                                                    | (IData)(vlSymsp->TOP__top__idu.__PVT__srai))
                                                                    ? 0xdU
                                                                    : 
                                                                   ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                      & (IData)(
                                                                                (0x2000U 
                                                                                == 
                                                                                (0xfe007000U 
                                                                                & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                                     | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                        & (0x2000U 
                                                                           == 
                                                                           (0x7000U 
                                                                            & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                     ? 0xfU
                                                                     : 
                                                                    ((((IData)(vlSymsp->TOP__top__idu.__PVT__op) 
                                                                       & (0x3000U 
                                                                          == 
                                                                          (0xfe007000U 
                                                                           & vlSymsp->TOP__top.__PVT__inst_reg))) 
                                                                      | ((IData)(vlSymsp->TOP__top__idu.__PVT__op_imm) 
                                                                         & (0x3000U 
                                                                            == 
                                                                            (0x7000U 
                                                                             & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                                      ? 0x10U
                                                                      : 
                                                                     ((IData)(
                                                                              (0x37U 
                                                                               == 
                                                                               (0x7fU 
                                                                                & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                                       ? 0x15U
                                                                       : 0U))))))))))))
                                                           ? vlSymsp->TOP__top__exu.__PVT__alu_input2
                                                           : 0U)))))))))))))));
}
