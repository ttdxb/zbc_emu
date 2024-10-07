// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_CMP.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_CMP___act_sequent__TOP__top__exu__cmp__0(Vtop_ysyx_23060196_CMP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_CMP___act_sequent__TOP__top__exu__cmp__0\n"); );
    // Body
    vlSelf->__PVT__result = (1U & VL_BITSEL_IIII(32, 
                                                 ((0U 
                                                   == (IData)(vlSelf->__PVT__cmp_sel))
                                                   ? 
                                                  VL_EXTEND_II(32,1, 
                                                               (vlSelf->__PVT__num1 
                                                                == vlSelf->__PVT__num2))
                                                   : 
                                                  ((1U 
                                                    == (IData)(vlSelf->__PVT__cmp_sel))
                                                    ? 
                                                   VL_EXTEND_II(32,1, 
                                                                (vlSelf->__PVT__num1 
                                                                 != vlSelf->__PVT__num2))
                                                    : 
                                                   ((2U 
                                                     == (IData)(vlSelf->__PVT__cmp_sel))
                                                     ? 
                                                    VL_EXTEND_II(32,1, 
                                                                 VL_LTS_III(32, vlSelf->__PVT__num1, vlSelf->__PVT__num2))
                                                     : 
                                                    ((3U 
                                                      == (IData)(vlSelf->__PVT__cmp_sel))
                                                      ? 
                                                     VL_EXTEND_II(32,1, 
                                                                  VL_GTES_III(32, vlSelf->__PVT__num1, vlSelf->__PVT__num2))
                                                      : 
                                                     ((4U 
                                                       == (IData)(vlSelf->__PVT__cmp_sel))
                                                       ? 
                                                      VL_EXTEND_II(32,1, 
                                                                   (vlSelf->__PVT__num1 
                                                                    < vlSelf->__PVT__num2))
                                                       : 
                                                      ((5U 
                                                        == (IData)(vlSelf->__PVT__cmp_sel))
                                                        ? 
                                                       VL_EXTEND_II(32,1, 
                                                                    (vlSelf->__PVT__num1 
                                                                     >= vlSelf->__PVT__num2))
                                                        : 0U)))))), 0U));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_CMP___nba_sequent__TOP__top__exu__cmp__0(Vtop_ysyx_23060196_CMP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_CMP___nba_sequent__TOP__top__exu__cmp__0\n"); );
    // Body
    vlSelf->__PVT__result = (1U & VL_BITSEL_IIII(32, 
                                                 ((0U 
                                                   == (IData)(vlSelf->__PVT__cmp_sel))
                                                   ? 
                                                  VL_EXTEND_II(32,1, 
                                                               (vlSelf->__PVT__num1 
                                                                == vlSelf->__PVT__num2))
                                                   : 
                                                  ((1U 
                                                    == (IData)(vlSelf->__PVT__cmp_sel))
                                                    ? 
                                                   VL_EXTEND_II(32,1, 
                                                                (vlSelf->__PVT__num1 
                                                                 != vlSelf->__PVT__num2))
                                                    : 
                                                   ((2U 
                                                     == (IData)(vlSelf->__PVT__cmp_sel))
                                                     ? 
                                                    VL_EXTEND_II(32,1, 
                                                                 VL_LTS_III(32, vlSelf->__PVT__num1, vlSelf->__PVT__num2))
                                                     : 
                                                    ((3U 
                                                      == (IData)(vlSelf->__PVT__cmp_sel))
                                                      ? 
                                                     VL_EXTEND_II(32,1, 
                                                                  VL_GTES_III(32, vlSelf->__PVT__num1, vlSelf->__PVT__num2))
                                                      : 
                                                     ((4U 
                                                       == (IData)(vlSelf->__PVT__cmp_sel))
                                                       ? 
                                                      VL_EXTEND_II(32,1, 
                                                                   (vlSelf->__PVT__num1 
                                                                    < vlSelf->__PVT__num2))
                                                       : 
                                                      ((5U 
                                                        == (IData)(vlSelf->__PVT__cmp_sel))
                                                        ? 
                                                       VL_EXTEND_II(32,1, 
                                                                    (vlSelf->__PVT__num1 
                                                                     >= vlSelf->__PVT__num2))
                                                        : 0U)))))), 0U));
}
