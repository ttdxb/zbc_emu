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
    vlSelf->__PVT__curr_pc = ((IData)(vlSymsp->TOP.rst)
                               ? 0x80000000U : ((((IData)(vlSymsp->TOP__top__idu.__PVT__jalr) 
                                                  | (IData)(
                                                            (0x6fU 
                                                             == 
                                                             (0x7fU 
                                                              & vlSymsp->TOP__top.__PVT__inst_reg)))) 
                                                 | ((IData)(vlSymsp->TOP__top__exu__cmp.__PVT__result) 
                                                    & (0x63U 
                                                       == 
                                                       (0x7fU 
                                                        & vlSymsp->TOP__top.__PVT__inst_reg))))
                                                 ? vlSymsp->TOP__top__exu__alu.__PVT__result
                                                 : 
                                                ((IData)(4U) 
                                                 + vlSelf->__PVT__curr_pc)));
}
