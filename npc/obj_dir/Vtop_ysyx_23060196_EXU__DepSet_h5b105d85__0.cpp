// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_EXU.h"

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__0(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__0\n"); );
    // Body
    vlSymsp->TOP__top__exu__mem.__PVT__MemRW = vlSelf->__PVT__MemRW;
    vlSymsp->TOP__top__exu__mem.__PVT__mask = vlSelf->__PVT__MemMask;
    vlSymsp->TOP__top__exu__cmp.__PVT__cmp_sel = vlSelf->__PVT__CMPSel;
    vlSymsp->TOP__top__exu__mem.__PVT__load_signextern 
        = vlSelf->__PVT__load_signextern;
    vlSymsp->TOP__top__exu__mem.__PVT__Memload_Extend 
        = vlSelf->__PVT__Memload_Extend;
    vlSymsp->TOP__top__exu__alu.__PVT__alu_sel = vlSelf->__PVT__ALUSel;
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__1(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__1\n"); );
    // Body
    vlSymsp->TOP__top__exu__cmp.__PVT__num1 = vlSelf->__PVT__rdata1;
    vlSymsp->TOP__top__exu__mem.__PVT__data = vlSelf->__PVT__rdata2;
    vlSymsp->TOP__top__exu__cmp.__PVT__num2 = vlSelf->__PVT__rdata2;
    vlSelf->__PVT__alu_input2 = ((IData)(vlSelf->__PVT__Bsel)
                                  ? vlSelf->__PVT__imm
                                  : vlSelf->__PVT__rdata2);
    vlSelf->__PVT__memrdata = vlSymsp->TOP__top__exu__mem.__PVT__rdata;
    vlSymsp->TOP__top__exu__alu.__PVT__num2 = vlSelf->__PVT__alu_input2;
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__2(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__2\n"); );
    // Body
    vlSelf->__PVT__cmp_result = vlSymsp->TOP__top__exu__cmp.__PVT__result;
    vlSelf->__PVT__pc_jmp = ((IData)(vlSelf->__PVT__PCSel) 
                             | ((IData)(vlSelf->__PVT__inst_b) 
                                & (IData)(vlSelf->__PVT__cmp_result)));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__3(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__3\n"); );
    // Body
    vlSelf->__PVT__alu_input1 = ((IData)(vlSelf->__PVT__Asel)
                                  ? vlSelf->__PVT__pc
                                  : vlSelf->__PVT__rdata1);
    vlSymsp->TOP__top__exu__alu.__PVT__num1 = vlSelf->__PVT__alu_input1;
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__4(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__4\n"); );
    // Body
    vlSelf->__PVT__alu_result = vlSymsp->TOP__top__exu__alu.__PVT__result;
    vlSymsp->TOP__top__exu__mem.__PVT__addr = vlSelf->__PVT__alu_result;
    vlSelf->__PVT__wb = ((0U == (IData)(vlSelf->__PVT__WBSel))
                          ? vlSelf->__PVT__alu_result
                          : ((1U == (IData)(vlSelf->__PVT__WBSel))
                              ? ((IData)(4U) + vlSelf->__PVT__pc)
                              : vlSelf->__PVT__memrdata));
}

void Vtop___024unit____Vdpiimwrap_breakend_TOP____024unit();

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__0(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__0\n"); );
    // Body
    Vtop___024unit____Vdpiimwrap_breakend_TOP____024unit();
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__1(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__1\n"); );
    // Body
    vlSymsp->TOP__top__exu__cmp.__PVT__num1 = vlSelf->__PVT__rdata1;
    vlSymsp->TOP__top__exu__cmp.__PVT__num2 = vlSelf->__PVT__rdata2;
    vlSelf->__PVT__alu_input2 = ((IData)(vlSelf->__PVT__Bsel)
                                  ? vlSelf->__PVT__imm
                                  : vlSelf->__PVT__rdata2);
    vlSymsp->TOP__top__exu__alu.__PVT__num2 = vlSelf->__PVT__alu_input2;
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2\n"); );
    // Body
    vlSelf->__PVT__memrdata = vlSymsp->TOP__top__exu__mem.__PVT__rdata;
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_comb__TOP__top__exu__0(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_comb__TOP__top__exu__0\n"); );
    // Body
    vlSelf->__PVT__alu_input1 = ((IData)(vlSelf->__PVT__Asel)
                                  ? vlSelf->__PVT__pc
                                  : vlSelf->__PVT__rdata1);
    vlSymsp->TOP__top__exu__alu.__PVT__num1 = vlSelf->__PVT__alu_input1;
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_comb__TOP__top__exu__1(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_comb__TOP__top__exu__1\n"); );
    // Body
    vlSelf->__PVT__alu_result = vlSymsp->TOP__top__exu__alu.__PVT__result;
    vlSymsp->TOP__top__exu__mem.__PVT__addr = vlSelf->__PVT__alu_result;
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__3(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__3\n"); );
    // Body
    vlSymsp->TOP__top__exu__mem.__PVT__data = vlSelf->__PVT__rdata2;
    vlSelf->__PVT__cmp_result = vlSymsp->TOP__top__exu__cmp.__PVT__result;
    vlSelf->__PVT__pc_jmp = ((IData)(vlSelf->__PVT__PCSel) 
                             | ((IData)(vlSelf->__PVT__inst_b) 
                                & (IData)(vlSelf->__PVT__cmp_result)));
}
