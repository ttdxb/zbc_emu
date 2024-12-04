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
    // Init
    IData/*31:0*/ __Vtemp_h1eedb9e7__0;
    // Body
    __Vtemp_h1eedb9e7__0 = ((IData)(vlSymsp->TOP.rst)
                             ? 0x80000000U : ((0U == 
                                               ((0U 
                                                 == (IData)(vlSymsp->TOP__top__idu.__PVT__PCSel))
                                                 ? 
                                                ((IData)(vlSymsp->TOP__top__exu__cmp.__PVT__result) 
                                                 & (0x63U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                 : 
                                                ((1U 
                                                  == (IData)(vlSymsp->TOP__top__idu.__PVT__PCSel))
                                                  ? 1U
                                                  : 
                                                 ((2U 
                                                   == (IData)(vlSymsp->TOP__top__idu.__PVT__PCSel))
                                                   ? 2U
                                                   : 3U))))
                                               ? ((IData)(4U) 
                                                  + vlSelf->__PVT__curr_pc)
                                               : ((1U 
                                                   == 
                                                   ((0U 
                                                     == (IData)(vlSymsp->TOP__top__idu.__PVT__PCSel))
                                                     ? 
                                                    ((IData)(vlSymsp->TOP__top__exu__cmp.__PVT__result) 
                                                     & (0x63U 
                                                        == 
                                                        (0x7fU 
                                                         & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                     : 
                                                    ((1U 
                                                      == (IData)(vlSymsp->TOP__top__idu.__PVT__PCSel))
                                                      ? 1U
                                                      : 
                                                     ((2U 
                                                       == (IData)(vlSymsp->TOP__top__idu.__PVT__PCSel))
                                                       ? 2U
                                                       : 3U))))
                                                   ? vlSymsp->TOP__top__exu__alu.__PVT__result
                                                   : 
                                                  ((2U 
                                                    == 
                                                    ((0U 
                                                      == (IData)(vlSymsp->TOP__top__idu.__PVT__PCSel))
                                                      ? 
                                                     ((IData)(vlSymsp->TOP__top__exu__cmp.__PVT__result) 
                                                      & (0x63U 
                                                         == 
                                                         (0x7fU 
                                                          & vlSymsp->TOP__top.__PVT__inst_reg)))
                                                      : 
                                                     ((1U 
                                                       == (IData)(vlSymsp->TOP__top__idu.__PVT__PCSel))
                                                       ? 1U
                                                       : 
                                                      ((2U 
                                                        == (IData)(vlSymsp->TOP__top__idu.__PVT__PCSel))
                                                        ? 2U
                                                        : 3U))))
                                                    ? vlSymsp->TOP__top__modcsr.__PVT__mepc
                                                    : vlSymsp->TOP__top__modcsr.__PVT__mtvec))));
    vlSelf->__PVT__curr_pc = __Vtemp_h1eedb9e7__0;
}
