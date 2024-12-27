// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_Queue1_BundleMap.h"
#include "VysyxSoCTop__Syms.h"

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (0U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (1U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (2U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (3U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (4U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (5U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((5U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (6U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((6U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (7U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (8U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (9U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((9U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (0xaU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((0xaU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (0xbU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((0xbU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (0xcU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((0xcU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (0xdU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((0xdU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (0xeU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((0xeU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_2) 
                                                  & (0xfU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_1) 
                     & ((0xfU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                        & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_rlast))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (0U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (1U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (2U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (2U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (3U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (3U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (4U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (5U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (5U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (6U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (6U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (7U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (7U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (8U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (8U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (9U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (9U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (0xaU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (0xaU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (0xbU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (0xbU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (0xcU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (0xcU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (0xdU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (0xdU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (0xeU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (0xeU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31__0(VysyxSoCTop_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_8) 
                                                  & (0xfU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id))));
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__PVT__ram_real_last = (1U & (~ (IData)(
                                                        (0U 
                                                         != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__len_1)))));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT___GEN_7) 
                     & (0xfU == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_in_bid))) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
}
