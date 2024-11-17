// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_CMP.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_CMP___nba_sequent__TOP__top__exu__cmp__0(Vtop_ysyx_23060196_CMP* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_CMP___nba_sequent__TOP__top__exu__cmp__0\n"); );
    // Body
    vlSelf->__PVT__result = (1U & ((0U == (7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                                 >> 4U)))
                                    ? (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                       == vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U])
                                    : ((1U == (7U & 
                                               (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                                >> 4U)))
                                        ? (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                           != vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U])
                                        : ((2U == (7U 
                                                   & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                                      >> 4U)))
                                            ? VL_LTS_III(32, 
                                                         vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U], 
                                                         vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U])
                                            : ((3U 
                                                == 
                                                (7U 
                                                 & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                                    >> 4U)))
                                                ? VL_GTES_III(32, 
                                                              vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U], 
                                                              vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U])
                                                : (
                                                   (4U 
                                                    == 
                                                    (7U 
                                                     & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                                        >> 4U)))
                                                    ? 
                                                   (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                    < 
                                                    vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U])
                                                    : 
                                                   ((5U 
                                                     == 
                                                     (7U 
                                                      & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                                         >> 4U)))
                                                     ? 
                                                    (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                     >= 
                                                     vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U])
                                                     : 0U)))))));
}
