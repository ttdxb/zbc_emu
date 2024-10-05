// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop___024root.h"

void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf);

void Vtop___024root___eval_ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    // Body
    if (vlSelf->__VicoTriggered.at(0U)) {
        Vtop___024root___ico_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
}

void Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__1\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__top__DOT____Vcellout__register__rf__v0;
    __Vdlyvdim0__top__DOT____Vcellout__register__rf__v0 = 0;
    IData/*31:0*/ __Vdlyvval__top__DOT____Vcellout__register__rf__v0;
    __Vdlyvval__top__DOT____Vcellout__register__rf__v0 = 0;
    CData/*0:0*/ __Vdlyvset__top__DOT____Vcellout__register__rf__v0;
    __Vdlyvset__top__DOT____Vcellout__register__rf__v0 = 0;
    IData/*31:0*/ __Vdly__top__DOT__mpc__DOT__curr_pc;
    __Vdly__top__DOT__mpc__DOT__curr_pc = 0;
    // Body
    __Vdly__top__DOT__mpc__DOT__curr_pc = vlSelf->top__DOT__mpc__DOT__curr_pc;
    __Vdlyvset__top__DOT____Vcellout__register__rf__v0 = 0U;
    __Vdly__top__DOT__mpc__DOT__curr_pc = ((IData)(vlSelf->rst)
                                            ? 0x80000000U
                                            : ((((IData)(vlSelf->top__DOT__idu__DOT__jalr) 
                                                 | (IData)(
                                                           ((0x60U 
                                                             == 
                                                             (0x60U 
                                                              & vlSelf->inst)) 
                                                            & (IData)(vlSelf->top__DOT__idu__DOT____VdfgTmp_h9260baa9__0)))) 
                                                | (((0U 
                                                     == (IData)(vlSelf->top__DOT__CMPSel))
                                                     ? 
                                                    (vlSelf->top__DOT__rdata1 
                                                     == vlSelf->top__DOT__rdata2)
                                                     : 
                                                    ((1U 
                                                      == (IData)(vlSelf->top__DOT__CMPSel))
                                                      ? 
                                                     (vlSelf->top__DOT__rdata1 
                                                      != vlSelf->top__DOT__rdata2)
                                                      : 
                                                     ((2U 
                                                       == (IData)(vlSelf->top__DOT__CMPSel))
                                                       ? 
                                                      VL_LTS_III(32, vlSelf->top__DOT__rdata1, vlSelf->top__DOT__rdata2)
                                                       : 
                                                      ((3U 
                                                        == (IData)(vlSelf->top__DOT__CMPSel))
                                                        ? 
                                                       VL_GTES_III(32, vlSelf->top__DOT__rdata1, vlSelf->top__DOT__rdata2)
                                                        : 
                                                       ((4U 
                                                         == (IData)(vlSelf->top__DOT__CMPSel))
                                                         ? 
                                                        (vlSelf->top__DOT__rdata1 
                                                         < vlSelf->top__DOT__rdata2)
                                                         : 
                                                        ((5U 
                                                          == (IData)(vlSelf->top__DOT__CMPSel))
                                                          ? 
                                                         (vlSelf->top__DOT__rdata1 
                                                          >= vlSelf->top__DOT__rdata2)
                                                          : 0U)))))) 
                                                   & (0x63U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelf->inst))))
                                                ? vlSelf->top__DOT__alu_result
                                                : ((IData)(4U) 
                                                   + vlSelf->top__DOT__mpc__DOT__curr_pc)));
    if (((0x33U == (0x7fU & vlSelf->inst)) | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_i) 
                                              | ((IData)(vlSelf->top__DOT__idu__DOT__inst_type_u) 
                                                 | (0x6fU 
                                                    == 
                                                    (0x7fU 
                                                     & vlSelf->inst)))))) {
        __Vdlyvval__top__DOT____Vcellout__register__rf__v0 
            = ((0U == (IData)(vlSelf->top__DOT__WBSel))
                ? vlSelf->top__DOT__alu_result : ((1U 
                                                   == (IData)(vlSelf->top__DOT__WBSel))
                                                   ? 
                                                  ((IData)(4U) 
                                                   + vlSelf->top__DOT__mpc__DOT__curr_pc)
                                                   : vlSelf->top__DOT__exu__DOT__mem__DOT__rdata_reg));
        __Vdlyvset__top__DOT____Vcellout__register__rf__v0 = 1U;
        __Vdlyvdim0__top__DOT____Vcellout__register__rf__v0 
            = (((0x63U == (0x7fU & vlSelf->inst)) | 
                (0x23U == (0x7fU & vlSelf->inst))) ? 0U
                : (0x1fU & (vlSelf->inst >> 7U)));
    }
    vlSelf->top__DOT__mpc__DOT__curr_pc = __Vdly__top__DOT__mpc__DOT__curr_pc;
    if (__Vdlyvset__top__DOT____Vcellout__register__rf__v0) {
        vlSelf->top__DOT____Vcellout__register__rf[__Vdlyvdim0__top__DOT____Vcellout__register__rf__v0] 
            = __Vdlyvval__top__DOT____Vcellout__register__rf__v0;
    }
    vlSelf->pc = vlSelf->top__DOT__mpc__DOT__curr_pc;
    vlSelf->rf[0x1fU] = vlSelf->top__DOT____Vcellout__register__rf
        [0x1fU];
    vlSelf->rf[0x1eU] = vlSelf->top__DOT____Vcellout__register__rf
        [0x1eU];
    vlSelf->rf[0x1dU] = vlSelf->top__DOT____Vcellout__register__rf
        [0x1dU];
    vlSelf->rf[0x1cU] = vlSelf->top__DOT____Vcellout__register__rf
        [0x1cU];
    vlSelf->rf[0x1bU] = vlSelf->top__DOT____Vcellout__register__rf
        [0x1bU];
    vlSelf->rf[0x1aU] = vlSelf->top__DOT____Vcellout__register__rf
        [0x1aU];
    vlSelf->rf[0x19U] = vlSelf->top__DOT____Vcellout__register__rf
        [0x19U];
    vlSelf->rf[0x18U] = vlSelf->top__DOT____Vcellout__register__rf
        [0x18U];
    vlSelf->rf[0x17U] = vlSelf->top__DOT____Vcellout__register__rf
        [0x17U];
    vlSelf->rf[0x16U] = vlSelf->top__DOT____Vcellout__register__rf
        [0x16U];
    vlSelf->rf[0x15U] = vlSelf->top__DOT____Vcellout__register__rf
        [0x15U];
    vlSelf->rf[0x14U] = vlSelf->top__DOT____Vcellout__register__rf
        [0x14U];
    vlSelf->rf[0x13U] = vlSelf->top__DOT____Vcellout__register__rf
        [0x13U];
    vlSelf->rf[0x12U] = vlSelf->top__DOT____Vcellout__register__rf
        [0x12U];
    vlSelf->rf[0x11U] = vlSelf->top__DOT____Vcellout__register__rf
        [0x11U];
    vlSelf->rf[0x10U] = vlSelf->top__DOT____Vcellout__register__rf
        [0x10U];
    vlSelf->rf[0xfU] = vlSelf->top__DOT____Vcellout__register__rf
        [0xfU];
    vlSelf->rf[0xeU] = vlSelf->top__DOT____Vcellout__register__rf
        [0xeU];
    vlSelf->rf[0xdU] = vlSelf->top__DOT____Vcellout__register__rf
        [0xdU];
    vlSelf->rf[0xcU] = vlSelf->top__DOT____Vcellout__register__rf
        [0xcU];
    vlSelf->rf[0xbU] = vlSelf->top__DOT____Vcellout__register__rf
        [0xbU];
    vlSelf->rf[0xaU] = vlSelf->top__DOT____Vcellout__register__rf
        [0xaU];
    vlSelf->rf[9U] = vlSelf->top__DOT____Vcellout__register__rf
        [9U];
    vlSelf->rf[8U] = vlSelf->top__DOT____Vcellout__register__rf
        [8U];
    vlSelf->rf[7U] = vlSelf->top__DOT____Vcellout__register__rf
        [7U];
    vlSelf->rf[6U] = vlSelf->top__DOT____Vcellout__register__rf
        [6U];
    vlSelf->rf[5U] = vlSelf->top__DOT____Vcellout__register__rf
        [5U];
    vlSelf->rf[4U] = vlSelf->top__DOT____Vcellout__register__rf
        [4U];
    vlSelf->rf[3U] = vlSelf->top__DOT____Vcellout__register__rf
        [3U];
    vlSelf->rf[2U] = vlSelf->top__DOT____Vcellout__register__rf
        [2U];
    vlSelf->rf[1U] = vlSelf->top__DOT____Vcellout__register__rf
        [1U];
    vlSelf->rf[0U] = vlSelf->top__DOT____Vcellout__register__rf
        [0U];
    vlSelf->top__DOT__rdata1 = ((0U == (0x1fU & (vlSelf->inst 
                                                 >> 0xfU)))
                                 ? 0U : vlSelf->top__DOT____Vcellout__register__rf
                                [(0x1fU & (vlSelf->inst 
                                           >> 0xfU))]);
    vlSelf->top__DOT__rdata2 = ((0U == (0x1fU & (vlSelf->inst 
                                                 >> 0x14U)))
                                 ? 0U : vlSelf->top__DOT____Vcellout__register__rf
                                [(0x1fU & (vlSelf->inst 
                                           >> 0x14U))]);
}

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf);
void Vtop___024root___nba_sequent__TOP__2(Vtop___024root* vlSelf);

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(0U)) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        Vtop___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        Vtop___024root___nba_sequent__TOP__2(vlSelf);
    }
}

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval\n"); );
    // Init
    CData/*0:0*/ __VicoContinue;
    VlTriggerVec<2> __VpreTriggered;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    vlSelf->__VicoIterCount = 0U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        __VicoContinue = 0U;
        Vtop___024root___eval_triggers__ico(vlSelf);
        if (vlSelf->__VicoTriggered.any()) {
            __VicoContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VicoIterCount))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__ico(vlSelf);
#endif
                VL_FATAL_MT("vsrc/top.v", 1, "", "Input combinational region did not converge.");
            }
            vlSelf->__VicoIterCount = ((IData)(1U) 
                                       + vlSelf->__VicoIterCount);
            Vtop___024root___eval_ico(vlSelf);
        }
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        __VnbaContinue = 0U;
        vlSelf->__VnbaTriggered.clear();
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            vlSelf->__VactContinue = 0U;
            Vtop___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    Vtop___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("vsrc/top.v", 1, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                Vtop___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("vsrc/top.v", 1, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            Vtop___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
}
#endif  // VL_DEBUG
