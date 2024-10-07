// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_Alu.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_Alu___act_sequent__TOP__top__exu__alu__0(Vtop_ysyx_23060196_Alu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_Alu___act_sequent__TOP__top__exu__alu__0\n"); );
    // Body
    vlSelf->__PVT__mul_high_result_unsigned = (VL_EXTEND_QI(64,32, vlSelf->__PVT__num1) 
                                               * VL_EXTEND_QI(64,32, vlSelf->__PVT__num2));
    vlSelf->__PVT__mul_high_result_signed = VL_MULS_QQQ(64, 
                                                        VL_EXTENDS_QI(64,32, vlSelf->__PVT__num1), 
                                                        VL_EXTENDS_QI(64,32, vlSelf->__PVT__num2));
    vlSelf->__PVT__sra = ((0x1fU >= vlSelf->__PVT__num2)
                           ? VL_SHIFTRS_III(32,32,32, vlSelf->__PVT__num1, vlSelf->__PVT__num2)
                           : (- ((0x1fU >= 0x1fU) ? 
                                 (vlSelf->__PVT__num1 
                                  >> 0x1fU) : 0U)));
    vlSelf->__PVT__result = ((0U == (IData)(vlSelf->__PVT__alu_sel))
                              ? (vlSelf->__PVT__num1 
                                 + vlSelf->__PVT__num2)
                              : ((1U == (IData)(vlSelf->__PVT__alu_sel))
                                  ? (vlSelf->__PVT__num1 
                                     - vlSelf->__PVT__num2)
                                  : ((8U == (IData)(vlSelf->__PVT__alu_sel))
                                      ? (vlSelf->__PVT__num1 
                                         & vlSelf->__PVT__num2)
                                      : ((9U == (IData)(vlSelf->__PVT__alu_sel))
                                          ? (vlSelf->__PVT__num1 
                                             | vlSelf->__PVT__num2)
                                          : ((0xaU 
                                              == (IData)(vlSelf->__PVT__alu_sel))
                                              ? (vlSelf->__PVT__num1 
                                                 ^ vlSelf->__PVT__num2)
                                              : ((0xbU 
                                                  == (IData)(vlSelf->__PVT__alu_sel))
                                                  ? 
                                                 ((0x1fU 
                                                   >= vlSelf->__PVT__num2)
                                                   ? 
                                                  (vlSelf->__PVT__num1 
                                                   << vlSelf->__PVT__num2)
                                                   : 0U)
                                                  : 
                                                 ((0xcU 
                                                   == (IData)(vlSelf->__PVT__alu_sel))
                                                   ? 
                                                  ((0x1fU 
                                                    >= vlSelf->__PVT__num2)
                                                    ? 
                                                   (vlSelf->__PVT__num1 
                                                    >> vlSelf->__PVT__num2)
                                                    : 0U)
                                                   : 
                                                  ((0xdU 
                                                    == (IData)(vlSelf->__PVT__alu_sel))
                                                    ? vlSelf->__PVT__sra
                                                    : 
                                                   ((0xeU 
                                                     == (IData)(vlSelf->__PVT__alu_sel))
                                                     ? 
                                                    VL_EXTEND_II(32,1, 
                                                                 (vlSelf->__PVT__num1 
                                                                  == vlSelf->__PVT__num2))
                                                     : 
                                                    ((0xfU 
                                                      == (IData)(vlSelf->__PVT__alu_sel))
                                                      ? 
                                                     VL_EXTEND_II(32,1, 
                                                                  VL_LTS_III(32, vlSelf->__PVT__num1, vlSelf->__PVT__num2))
                                                      : 
                                                     ((0x10U 
                                                       == (IData)(vlSelf->__PVT__alu_sel))
                                                       ? 
                                                      VL_EXTEND_II(32,1, 
                                                                   (vlSelf->__PVT__num1 
                                                                    < vlSelf->__PVT__num2))
                                                       : 
                                                      ((0x12U 
                                                        == (IData)(vlSelf->__PVT__alu_sel))
                                                        ? 
                                                       VL_MODDIV_III(32, vlSelf->__PVT__num1, vlSelf->__PVT__num2)
                                                        : 
                                                       ((0x13U 
                                                         == (IData)(vlSelf->__PVT__alu_sel))
                                                         ? 
                                                        ((0x1fU 
                                                          >= 0xcU)
                                                          ? 
                                                         (vlSelf->__PVT__num2 
                                                          << 0xcU)
                                                          : 0U)
                                                         : 
                                                        ((0x14U 
                                                          == (IData)(vlSelf->__PVT__alu_sel))
                                                          ? 
                                                         (((0x1fU 
                                                            >= 0xcU)
                                                            ? 
                                                           (vlSelf->__PVT__num2 
                                                            << 0xcU)
                                                            : 0U) 
                                                          + vlSelf->__PVT__num1)
                                                          : 
                                                         ((0x15U 
                                                           == (IData)(vlSelf->__PVT__alu_sel))
                                                           ? vlSelf->__PVT__num2
                                                           : 0U)))))))))))))));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_Alu___nba_comb__TOP__top__exu__alu__0(Vtop_ysyx_23060196_Alu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_Alu___nba_comb__TOP__top__exu__alu__0\n"); );
    // Body
    vlSelf->__PVT__mul_high_result_unsigned = (VL_EXTEND_QI(64,32, vlSelf->__PVT__num1) 
                                               * VL_EXTEND_QI(64,32, vlSelf->__PVT__num2));
    vlSelf->__PVT__mul_high_result_signed = VL_MULS_QQQ(64, 
                                                        VL_EXTENDS_QI(64,32, vlSelf->__PVT__num1), 
                                                        VL_EXTENDS_QI(64,32, vlSelf->__PVT__num2));
    vlSelf->__PVT__sra = ((0x1fU >= vlSelf->__PVT__num2)
                           ? VL_SHIFTRS_III(32,32,32, vlSelf->__PVT__num1, vlSelf->__PVT__num2)
                           : (- ((0x1fU >= 0x1fU) ? 
                                 (vlSelf->__PVT__num1 
                                  >> 0x1fU) : 0U)));
    vlSelf->__PVT__result = ((0U == (IData)(vlSelf->__PVT__alu_sel))
                              ? (vlSelf->__PVT__num1 
                                 + vlSelf->__PVT__num2)
                              : ((1U == (IData)(vlSelf->__PVT__alu_sel))
                                  ? (vlSelf->__PVT__num1 
                                     - vlSelf->__PVT__num2)
                                  : ((8U == (IData)(vlSelf->__PVT__alu_sel))
                                      ? (vlSelf->__PVT__num1 
                                         & vlSelf->__PVT__num2)
                                      : ((9U == (IData)(vlSelf->__PVT__alu_sel))
                                          ? (vlSelf->__PVT__num1 
                                             | vlSelf->__PVT__num2)
                                          : ((0xaU 
                                              == (IData)(vlSelf->__PVT__alu_sel))
                                              ? (vlSelf->__PVT__num1 
                                                 ^ vlSelf->__PVT__num2)
                                              : ((0xbU 
                                                  == (IData)(vlSelf->__PVT__alu_sel))
                                                  ? 
                                                 ((0x1fU 
                                                   >= vlSelf->__PVT__num2)
                                                   ? 
                                                  (vlSelf->__PVT__num1 
                                                   << vlSelf->__PVT__num2)
                                                   : 0U)
                                                  : 
                                                 ((0xcU 
                                                   == (IData)(vlSelf->__PVT__alu_sel))
                                                   ? 
                                                  ((0x1fU 
                                                    >= vlSelf->__PVT__num2)
                                                    ? 
                                                   (vlSelf->__PVT__num1 
                                                    >> vlSelf->__PVT__num2)
                                                    : 0U)
                                                   : 
                                                  ((0xdU 
                                                    == (IData)(vlSelf->__PVT__alu_sel))
                                                    ? vlSelf->__PVT__sra
                                                    : 
                                                   ((0xeU 
                                                     == (IData)(vlSelf->__PVT__alu_sel))
                                                     ? 
                                                    VL_EXTEND_II(32,1, 
                                                                 (vlSelf->__PVT__num1 
                                                                  == vlSelf->__PVT__num2))
                                                     : 
                                                    ((0xfU 
                                                      == (IData)(vlSelf->__PVT__alu_sel))
                                                      ? 
                                                     VL_EXTEND_II(32,1, 
                                                                  VL_LTS_III(32, vlSelf->__PVT__num1, vlSelf->__PVT__num2))
                                                      : 
                                                     ((0x10U 
                                                       == (IData)(vlSelf->__PVT__alu_sel))
                                                       ? 
                                                      VL_EXTEND_II(32,1, 
                                                                   (vlSelf->__PVT__num1 
                                                                    < vlSelf->__PVT__num2))
                                                       : 
                                                      ((0x12U 
                                                        == (IData)(vlSelf->__PVT__alu_sel))
                                                        ? 
                                                       VL_MODDIV_III(32, vlSelf->__PVT__num1, vlSelf->__PVT__num2)
                                                        : 
                                                       ((0x13U 
                                                         == (IData)(vlSelf->__PVT__alu_sel))
                                                         ? 
                                                        ((0x1fU 
                                                          >= 0xcU)
                                                          ? 
                                                         (vlSelf->__PVT__num2 
                                                          << 0xcU)
                                                          : 0U)
                                                         : 
                                                        ((0x14U 
                                                          == (IData)(vlSelf->__PVT__alu_sel))
                                                          ? 
                                                         (((0x1fU 
                                                            >= 0xcU)
                                                            ? 
                                                           (vlSelf->__PVT__num2 
                                                            << 0xcU)
                                                            : 0U) 
                                                          + vlSelf->__PVT__num1)
                                                          : 
                                                         ((0x15U 
                                                           == (IData)(vlSelf->__PVT__alu_sel))
                                                           ? vlSelf->__PVT__num2
                                                           : 0U)))))))))))))));
}
