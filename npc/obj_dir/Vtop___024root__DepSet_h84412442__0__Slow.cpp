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
    vlSelf->__Vtrigrprev__TOP__top__pc = vlSymsp->TOP__top.pc;
    vlSelf->__Vtrigrprev__TOP__top__exu____PVT__ebreak 
        = vlSymsp->TOP__top__exu.__PVT__ebreak;
    vlSelf->__Vtrigrprev__TOP__top__mpc____PVT__clk 
        = vlSymsp->TOP__top__mpc.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__top__register____PVT__clk 
        = vlSymsp->TOP__top__register.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__top__exu__mem____PVT__MemRW 
        = vlSymsp->TOP__top__exu__mem.__PVT__MemRW;
    vlSelf->__Vtrigrprev__TOP__top__exu__mem____PVT__addr 
        = vlSymsp->TOP__top__exu__mem.__PVT__addr;
    vlSelf->__Vtrigrprev__TOP__top__exu__mem____PVT__data 
        = vlSymsp->TOP__top__exu__mem.__PVT__data;
    vlSelf->__Vtrigrprev__TOP__top__exu__mem____PVT__load_mask 
        = vlSymsp->TOP__top__exu__mem.__PVT__load_mask;
    vlSelf->__Vtrigrprev__TOP__top__exu__mem____PVT__mask 
        = vlSymsp->TOP__top__exu__mem.__PVT__mask;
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
    vlSymsp->TOP__top.rst = vlSelf->rst;
    vlSymsp->TOP__top.clk = vlSelf->clk;
}

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__1(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_sequent__TOP__1\n"); );
    // Body
    vlSelf->pc = vlSymsp->TOP__top.pc;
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

VL_ATTR_COLD void Vtop_ysyx_23060196_PC___stl_sequent__TOP__top__mpc__0(Vtop_ysyx_23060196_PC* vlSelf);
VL_ATTR_COLD void Vtop_top___stl_sequent__TOP__top__0(Vtop_top* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_IDU___stl_sequent__TOP__top__idu__0(Vtop_ysyx_23060196_IDU* vlSelf);
VL_ATTR_COLD void Vtop_top___stl_sequent__TOP__top__1(Vtop_top* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_RegisterFile___stl_sequent__TOP__top__register__0(Vtop_ysyx_23060196_RegisterFile* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__0(Vtop_ysyx_23060196_EXU* vlSelf);
VL_ATTR_COLD void Vtop_top___stl_sequent__TOP__top__2(Vtop_top* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_MEM___stl_sequent__TOP__top__exu__mem__0(Vtop_ysyx_23060196_MEM* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__1(Vtop_ysyx_23060196_EXU* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_CMP___stl_sequent__TOP__top__exu__cmp__0(Vtop_ysyx_23060196_CMP* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_Alu___stl_sequent__TOP__top__exu__alu__0(Vtop_ysyx_23060196_Alu* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__2(Vtop_ysyx_23060196_EXU* vlSelf);
VL_ATTR_COLD void Vtop_top___stl_sequent__TOP__top__3(Vtop_top* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    // Body
    if (vlSelf->__VstlTriggered.at(0U)) {
        Vtop___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
        Vtop_ysyx_23060196_PC___stl_sequent__TOP__top__mpc__0((&vlSymsp->TOP__top__mpc));
        Vtop_top___stl_sequent__TOP__top__0((&vlSymsp->TOP__top));
        Vtop___024root___stl_sequent__TOP__1(vlSelf);
        Vtop_ysyx_23060196_IDU___stl_sequent__TOP__top__idu__0((&vlSymsp->TOP__top__idu));
        Vtop_top___stl_sequent__TOP__top__1((&vlSymsp->TOP__top));
        Vtop_ysyx_23060196_RegisterFile___stl_sequent__TOP__top__register__0((&vlSymsp->TOP__top__register));
        Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__0((&vlSymsp->TOP__top__exu));
        Vtop_top___stl_sequent__TOP__top__2((&vlSymsp->TOP__top));
        Vtop_ysyx_23060196_MEM___stl_sequent__TOP__top__exu__mem__0((&vlSymsp->TOP__top__exu__mem));
        Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__1((&vlSymsp->TOP__top__exu));
        Vtop_ysyx_23060196_CMP___stl_sequent__TOP__top__exu__cmp__0((&vlSymsp->TOP__top__exu__cmp));
        Vtop_ysyx_23060196_Alu___stl_sequent__TOP__top__exu__alu__0((&vlSymsp->TOP__top__exu__alu));
        Vtop_ysyx_23060196_EXU___stl_sequent__TOP__top__exu__2((&vlSymsp->TOP__top__exu));
        Vtop_top___stl_sequent__TOP__top__3((&vlSymsp->TOP__top));
    }
}
