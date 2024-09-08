// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.at(0U) = (0U == vlSelf->__VicoIterCount);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.at(0U) = ((IData)(vlSelf->clk) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clk)));
    vlSelf->__VactTriggered.at(1U) = ((IData)(vlSelf->top__DOT__opcode) 
                                      != (IData)(vlSelf->__Vtrigrprev__TOP__top__DOT__opcode));
    vlSelf->__VactTriggered.at(2U) = (((IData)(vlSelf->clk) 
                                       & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clk))) 
                                      | ((IData)(vlSelf->top__DOT__opcode) 
                                         != (IData)(vlSelf->__Vtrigrprev__TOP__top__DOT__opcode)));
    vlSelf->__Vtrigrprev__TOP__clk = vlSelf->clk;
    vlSelf->__Vtrigrprev__TOP__top__DOT__opcode = vlSelf->top__DOT__opcode;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.at(1U) = 1U;
        vlSelf->__VactTriggered.at(2U) = 1U;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vtop___024unit____Vdpiimwrap_breakend_TOP____024unit();

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__4(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__4\n"); );
    // Body
    if ((0x13U == (IData)(vlSelf->top__DOT__opcode))) {
        if ((0U == (7U & (vlSelf->inst >> 0xcU)))) {
            vlSelf->top__DOT__wdata = (((((0U == (0x1fU 
                                                  & (vlSelf->inst 
                                                     >> 0xfU)))
                                           ? 0U : vlSelf->top__DOT__register__DOT__rf
                                          [(0x1fU & 
                                            (vlSelf->inst 
                                             >> 0xfU))]) 
                                         + (((- (IData)(
                                                        (vlSelf->inst 
                                                         >> 0x1fU))) 
                                             << 0xcU) 
                                            | (vlSelf->inst 
                                               >> 0x14U))) 
                                        + vlSelf->top__DOT__rdata2) 
                                       - vlSelf->top__DOT__rdata2);
            vlSelf->top__DOT__wen = 1U;
            vlSelf->top__DOT__wdataddr = (0x1fU & (vlSelf->inst 
                                                   >> 7U));
        }
    } else if ((0x73U == (IData)(vlSelf->top__DOT__opcode))) {
        if ((0U == (7U & (vlSelf->inst >> 0xcU)))) {
            Vtop___024unit____Vdpiimwrap_breakend_TOP____024unit();
        }
    }
}
