// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.at(0U) = (vlSymsp->TOP__top__mpc.__PVT__curr_pc 
                                      != vlSelf->__Vtrigrprev__TOP__top__mpc____PVT__curr_pc);
    vlSelf->__VactTriggered.at(1U) = ((IData)(vlSymsp->TOP__top__idu.__PVT__ebreak) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__top__idu____PVT__ebreak)));
    vlSelf->__VactTriggered.at(2U) = ((IData)(vlSelf->clk) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clk)));
    vlSelf->__VactTriggered.at(3U) = (((((vlSymsp->TOP__top__idu.__PVT__MemMask 
                                          != vlSelf->__Vtrigrprev__TOP__top__idu____PVT__MemMask) 
                                         | ((IData)(vlSymsp->TOP__top__idu.__PVT__MemRW) 
                                            != (IData)(vlSelf->__Vtrigrprev__TOP__top__idu____PVT__MemRW))) 
                                        | (vlSymsp->TOP__top__exu__mem.__PVT__load_mask 
                                           != vlSelf->__Vtrigrprev__TOP__top__exu__mem____PVT__load_mask)) 
                                       | (vlSymsp->TOP__top__register.__PVT__rdata2 
                                          != vlSelf->__Vtrigrprev__TOP__top__register____PVT__rdata2)) 
                                      | (vlSymsp->TOP__top__exu__alu.__PVT__result 
                                         != vlSelf->__Vtrigrprev__TOP__top__exu__alu____PVT__result));
    vlSelf->__Vtrigrprev__TOP__top__mpc____PVT__curr_pc 
        = vlSymsp->TOP__top__mpc.__PVT__curr_pc;
    vlSelf->__Vtrigrprev__TOP__top__idu____PVT__ebreak 
        = vlSymsp->TOP__top__idu.__PVT__ebreak;
    vlSelf->__Vtrigrprev__TOP__clk = vlSelf->clk;
    vlSelf->__Vtrigrprev__TOP__top__idu____PVT__MemMask 
        = vlSymsp->TOP__top__idu.__PVT__MemMask;
    vlSelf->__Vtrigrprev__TOP__top__idu____PVT__MemRW 
        = vlSymsp->TOP__top__idu.__PVT__MemRW;
    vlSelf->__Vtrigrprev__TOP__top__exu__mem____PVT__load_mask 
        = vlSymsp->TOP__top__exu__mem.__PVT__load_mask;
    vlSelf->__Vtrigrprev__TOP__top__register____PVT__rdata2 
        = vlSymsp->TOP__top__register.__PVT__rdata2;
    vlSelf->__Vtrigrprev__TOP__top__exu__alu____PVT__result 
        = vlSymsp->TOP__top__exu__alu.__PVT__result;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.at(0U) = 1U;
        vlSelf->__VactTriggered.at(3U) = 1U;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vtop_top___act_sequent__TOP__top__0(Vtop_top* vlSelf);
void Vtop_ysyx_23060196_IDU___act_sequent__TOP__top__idu__0(Vtop_ysyx_23060196_IDU* vlSelf);
void Vtop_ysyx_23060196_RegisterFile___act_sequent__TOP__top__register__0(Vtop_ysyx_23060196_RegisterFile* vlSelf);
void Vtop_ysyx_23060196_MEM___act_sequent__TOP__top__exu__mem__0(Vtop_ysyx_23060196_MEM* vlSelf);
void Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__0(Vtop_ysyx_23060196_EXU* vlSelf);
void Vtop_ysyx_23060196_CMP___act_sequent__TOP__top__exu__cmp__0(Vtop_ysyx_23060196_CMP* vlSelf);
void Vtop_ysyx_23060196_CSR___act_sequent__TOP__top__modcsr__0(Vtop_ysyx_23060196_CSR* vlSelf);
void Vtop_ysyx_23060196_Alu___act_sequent__TOP__top__exu__alu__0(Vtop_ysyx_23060196_Alu* vlSelf);
void Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__1(Vtop_ysyx_23060196_EXU* vlSelf);

void Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
    // Body
    if (vlSelf->__VactTriggered.at(0U)) {
        Vtop_top___act_sequent__TOP__top__0((&vlSymsp->TOP__top));
        vlSelf->__Vm_traceActivity[1U] = 1U;
        Vtop_ysyx_23060196_IDU___act_sequent__TOP__top__idu__0((&vlSymsp->TOP__top__idu));
        Vtop_ysyx_23060196_RegisterFile___act_sequent__TOP__top__register__0((&vlSymsp->TOP__top__register));
        Vtop_ysyx_23060196_MEM___act_sequent__TOP__top__exu__mem__0((&vlSymsp->TOP__top__exu__mem));
        Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__0((&vlSymsp->TOP__top__exu));
        Vtop_ysyx_23060196_CMP___act_sequent__TOP__top__exu__cmp__0((&vlSymsp->TOP__top__exu__cmp));
        Vtop_ysyx_23060196_CSR___act_sequent__TOP__top__modcsr__0((&vlSymsp->TOP__top__modcsr));
        Vtop_ysyx_23060196_Alu___act_sequent__TOP__top__exu__alu__0((&vlSymsp->TOP__top__exu__alu));
        Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__1((&vlSymsp->TOP__top__exu));
    }
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    // Body
    vlSelf->pc = vlSymsp->TOP__top__mpc.__PVT__curr_pc;
    vlSelf->mstatus = vlSymsp->TOP__top__modcsr.__PVT__mstatus;
    vlSelf->mcause = vlSymsp->TOP__top__modcsr.__PVT__mcause;
    vlSelf->mtvec = vlSymsp->TOP__top__modcsr.__PVT__mtvec;
    vlSelf->mepc = vlSymsp->TOP__top__modcsr.__PVT__mepc;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__1\n"); );
    // Body
    vlSelf->rf[0x1fU] = vlSymsp->TOP__top.rf[0x1fU];
    vlSelf->rf[0x1eU] = vlSymsp->TOP__top.rf[0x1eU];
    vlSelf->rf[0x1dU] = vlSymsp->TOP__top.rf[0x1dU];
    vlSelf->rf[0x1cU] = vlSymsp->TOP__top.rf[0x1cU];
    vlSelf->rf[0x1bU] = vlSymsp->TOP__top.rf[0x1bU];
    vlSelf->rf[0x1aU] = vlSymsp->TOP__top.rf[0x1aU];
    vlSelf->rf[0x19U] = vlSymsp->TOP__top.rf[0x19U];
    vlSelf->rf[0x18U] = vlSymsp->TOP__top.rf[0x18U];
    vlSelf->rf[0x17U] = vlSymsp->TOP__top.rf[0x17U];
    vlSelf->rf[0x16U] = vlSymsp->TOP__top.rf[0x16U];
    vlSelf->rf[0x15U] = vlSymsp->TOP__top.rf[0x15U];
    vlSelf->rf[0x14U] = vlSymsp->TOP__top.rf[0x14U];
    vlSelf->rf[0x13U] = vlSymsp->TOP__top.rf[0x13U];
    vlSelf->rf[0x12U] = vlSymsp->TOP__top.rf[0x12U];
    vlSelf->rf[0x11U] = vlSymsp->TOP__top.rf[0x11U];
    vlSelf->rf[0x10U] = vlSymsp->TOP__top.rf[0x10U];
    vlSelf->rf[0xfU] = vlSymsp->TOP__top.rf[0xfU];
    vlSelf->rf[0xeU] = vlSymsp->TOP__top.rf[0xeU];
    vlSelf->rf[0xdU] = vlSymsp->TOP__top.rf[0xdU];
    vlSelf->rf[0xcU] = vlSymsp->TOP__top.rf[0xcU];
    vlSelf->rf[0xbU] = vlSymsp->TOP__top.rf[0xbU];
    vlSelf->rf[0xaU] = vlSymsp->TOP__top.rf[0xaU];
    vlSelf->rf[9U] = vlSymsp->TOP__top.rf[9U];
    vlSelf->rf[8U] = vlSymsp->TOP__top.rf[8U];
    vlSelf->rf[7U] = vlSymsp->TOP__top.rf[7U];
    vlSelf->rf[6U] = vlSymsp->TOP__top.rf[6U];
    vlSelf->rf[5U] = vlSymsp->TOP__top.rf[5U];
    vlSelf->rf[4U] = vlSymsp->TOP__top.rf[4U];
    vlSelf->rf[3U] = vlSymsp->TOP__top.rf[3U];
    vlSelf->rf[2U] = vlSymsp->TOP__top.rf[2U];
    vlSelf->rf[1U] = vlSymsp->TOP__top.rf[1U];
    vlSelf->rf[0U] = vlSymsp->TOP__top.rf[0U];
}

void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__0(Vtop_ysyx_23060196_EXU* vlSelf);
void Vtop_ysyx_23060196_PC___nba_sequent__TOP__top__mpc__0(Vtop_ysyx_23060196_PC* vlSelf);
void Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__0(Vtop_ysyx_23060196_RegisterFile* vlSelf);
void Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__0(Vtop_ysyx_23060196_CSR* vlSelf);
void Vtop_top___nba_sequent__TOP__top__0(Vtop_top* vlSelf);
void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__1(Vtop_ysyx_23060196_EXU* vlSelf);
void Vtop_ysyx_23060196_MEM___nba_sequent__TOP__top__exu__mem__0(Vtop_ysyx_23060196_MEM* vlSelf);
void Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__1(Vtop_ysyx_23060196_CSR* vlSelf);
void Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__1(Vtop_ysyx_23060196_RegisterFile* vlSelf);
void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2(Vtop_ysyx_23060196_EXU* vlSelf);

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(1U)) {
        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__0((&vlSymsp->TOP__top__exu));
    }
    if (vlSelf->__VnbaTriggered.at(2U)) {
        Vtop_ysyx_23060196_PC___nba_sequent__TOP__top__mpc__0((&vlSymsp->TOP__top__mpc));
        vlSelf->__Vm_traceActivity[2U] = 1U;
        Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__0((&vlSymsp->TOP__top__register));
        Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__0((&vlSymsp->TOP__top__modcsr));
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
        Vtop_top___nba_sequent__TOP__top__0((&vlSymsp->TOP__top));
        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__1((&vlSymsp->TOP__top__exu));
        Vtop___024root___nba_sequent__TOP__1(vlSelf);
    }
    if (vlSelf->__VnbaTriggered.at(3U)) {
        Vtop_ysyx_23060196_MEM___nba_sequent__TOP__top__exu__mem__0((&vlSymsp->TOP__top__exu__mem));
    }
    if (vlSelf->__VnbaTriggered.at(2U)) {
        Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__1((&vlSymsp->TOP__top__modcsr));
        vlSelf->__Vm_traceActivity[3U] = 1U;
        Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__1((&vlSymsp->TOP__top__register));
        Vtop_ysyx_23060196_CMP___act_sequent__TOP__top__exu__cmp__0((&vlSymsp->TOP__top__exu__cmp));
        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2((&vlSymsp->TOP__top__exu));
        Vtop_ysyx_23060196_Alu___act_sequent__TOP__top__exu__alu__0((&vlSymsp->TOP__top__exu__alu));
    }
    if ((vlSelf->__VnbaTriggered.at(2U) | vlSelf->__VnbaTriggered.at(3U))) {
        Vtop_ysyx_23060196_EXU___act_sequent__TOP__top__exu__1((&vlSymsp->TOP__top__exu));
    }
}
