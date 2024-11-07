// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop___024root.h"

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigrprev__TOP__clk = vlSelf->clk;
    vlSelf->__Vtrigrprev__TOP__rst = vlSelf->rst;
    vlSelf->__Vtrigrprev__TOP__top__exu____PVT__ebreak 
        = vlSymsp->TOP__top__exu.__PVT__ebreak;
    vlSelf->__Vtrigrprev__TOP__top__register____PVT__rdata2 
        = vlSymsp->TOP__top__register.__PVT__rdata2;
    vlSelf->__Vtrigrprev__TOP__top__exu__alu____PVT__result 
        = vlSymsp->TOP__top__exu__alu.__PVT__result;
    vlSelf->__Vtrigrprev__TOP__top__exu__mem__sram____PVT__wmask 
        = vlSymsp->TOP__top__exu__mem__sram.__PVT__wmask;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_triggers__stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.at(0U) = (0U == vlSelf->__VstlIterCount);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->pc_current_state = vlSymsp->TOP__top__mpc.__PVT__pc_current_state;
    vlSelf->pc_to_exu_ready = vlSymsp->TOP__top__mpc.__PVT__pc_to_exu_ready;
    vlSelf->mtvec = vlSymsp->TOP__top__modcsr.__PVT__mtvec;
    vlSelf->mepc = vlSymsp->TOP__top__modcsr.__PVT__mepc;
    vlSelf->mcause = vlSymsp->TOP__top__modcsr.__PVT__mcause;
    vlSelf->mstatus = vlSymsp->TOP__top__modcsr.__PVT__mstatus;
    vlSelf->pc = vlSymsp->TOP__top__mpc.__PVT__curr_pc;
}

VL_ATTR_COLD void Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__0(Vtop_ysyx_23060196_EXU* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_IDU___stl_sequent__TOP__top__idu__0(Vtop_ysyx_23060196_IDU* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_MEM___stl_sequent__TOP__top__exu__mem__0(Vtop_ysyx_23060196_MEM* vlSelf);
void Vtop_ysyx_23060196_PC___nba_sequent__TOP__top__mpc__1(Vtop_ysyx_23060196_PC* vlSelf);
void Vtop_ysyx_23060196_IFU___nba_comb__TOP__top__ifu__0(Vtop_ysyx_23060196_IFU* vlSelf);
void Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__1(Vtop_ysyx_23060196_RegisterFile* vlSelf);
void Vtop_top___nba_sequent__TOP__top__0(Vtop_top* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__1(Vtop_ysyx_23060196_EXU* vlSelf);
void Vtop_ysyx_23060196_CMP___nba_sequent__TOP__top__exu__cmp__0(Vtop_ysyx_23060196_CMP* vlSelf);
void Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__1(Vtop_ysyx_23060196_CSR* vlSelf);
void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf);
void Vtop_ysyx_23060196_Alu___nba_sequent__TOP__top__exu__alu__0(Vtop_ysyx_23060196_Alu* vlSelf);
void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__6(Vtop_ysyx_23060196_EXU* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    // Body
    if (vlSelf->__VstlTriggered.at(0U)) {
        Vtop___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
        Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__0((&vlSymsp->TOP__top__exu));
        Vtop_ysyx_23060196_IDU___stl_sequent__TOP__top__idu__0((&vlSymsp->TOP__top__idu));
        Vtop_ysyx_23060196_MEM___stl_sequent__TOP__top__exu__mem__0((&vlSymsp->TOP__top__exu__mem));
        Vtop_ysyx_23060196_PC___nba_sequent__TOP__top__mpc__1((&vlSymsp->TOP__top__mpc));
        Vtop_ysyx_23060196_IFU___nba_comb__TOP__top__ifu__0((&vlSymsp->TOP__top__ifu));
        Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__1((&vlSymsp->TOP__top__register));
        Vtop_top___nba_sequent__TOP__top__0((&vlSymsp->TOP__top));
        Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__1((&vlSymsp->TOP__top__exu));
        Vtop_ysyx_23060196_CMP___nba_sequent__TOP__top__exu__cmp__0((&vlSymsp->TOP__top__exu__cmp));
        Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__1((&vlSymsp->TOP__top__modcsr));
        Vtop___024root___nba_sequent__TOP__1(vlSelf);
        Vtop_ysyx_23060196_Alu___nba_sequent__TOP__top__exu__alu__0((&vlSymsp->TOP__top__exu__alu));
        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__6((&vlSymsp->TOP__top__exu));
    }
}
