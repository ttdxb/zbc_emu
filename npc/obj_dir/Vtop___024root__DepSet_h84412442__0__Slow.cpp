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
    vlSelf->mtvec = vlSymsp->TOP__top__modcsr.__PVT__mtvec;
    vlSelf->mepc = vlSymsp->TOP__top__modcsr.__PVT__mepc;
    vlSelf->mcause = vlSymsp->TOP__top__modcsr.__PVT__mcause;
    vlSelf->mstatus = vlSymsp->TOP__top__modcsr.__PVT__mstatus;
    vlSelf->pc = vlSymsp->TOP__top__mpc.__PVT__curr_pc;
}

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__1(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_sequent__TOP__1\n"); );
    // Body
    vlSelf->is_pcupdate_time = vlSymsp->TOP__top__mpc.__PVT__is_pcupdate_time;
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

VL_ATTR_COLD void Vtop_ysyx_23060196_SRAM_AXI_LITE___stl_sequent__TOP__top__sram__0(Vtop_ysyx_23060196_SRAM_AXI_LITE* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_UART___stl_sequent__TOP__top__uart__0(Vtop_ysyx_23060196_UART* vlSelf);
void Vtop_ysyx_23060196_WB___nba_sequent__TOP__top__wb_module__1(Vtop_ysyx_23060196_WB* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_ARB___stl_sequent__TOP__top__arb__0(Vtop_ysyx_23060196_ARB* vlSelf);
void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2(Vtop_ysyx_23060196_EXU* vlSelf);
void Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__1(Vtop_ysyx_23060196_CSR* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_IDU___stl_sequent__TOP__top__idu__0(Vtop_ysyx_23060196_IDU* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_PC___stl_sequent__TOP__top__mpc__0(Vtop_ysyx_23060196_PC* vlSelf);
void Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__1(Vtop_ysyx_23060196_RegisterFile* vlSelf);
void Vtop_top___nba_sequent__TOP__top__0(Vtop_top* vlSelf);
void Vtop_ysyx_23060196_XBAR___nba_comb__TOP__top__xbar__0(Vtop_ysyx_23060196_XBAR* vlSelf);
void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__3(Vtop_ysyx_23060196_EXU* vlSelf);
VL_ATTR_COLD void Vtop_ysyx_23060196_ARB___stl_sequent__TOP__top__arb__1(Vtop_ysyx_23060196_ARB* vlSelf);
void Vtop_ysyx_23060196_Alu___nba_sequent__TOP__top__exu__alu__0(Vtop_ysyx_23060196_Alu* vlSelf);
void Vtop_ysyx_23060196_LSU___nba_comb__TOP__top__lsu__0(Vtop_ysyx_23060196_LSU* vlSelf);
void Vtop_ysyx_23060196_IFU___nba_comb__TOP__top__ifu__0(Vtop_ysyx_23060196_IFU* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    // Body
    if (vlSelf->__VstlTriggered.at(0U)) {
        Vtop___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
        Vtop_ysyx_23060196_SRAM_AXI_LITE___stl_sequent__TOP__top__sram__0((&vlSymsp->TOP__top__sram));
        Vtop_ysyx_23060196_UART___stl_sequent__TOP__top__uart__0((&vlSymsp->TOP__top__uart));
        Vtop_ysyx_23060196_WB___nba_sequent__TOP__top__wb_module__1((&vlSymsp->TOP__top__wb_module));
        Vtop_ysyx_23060196_ARB___stl_sequent__TOP__top__arb__0((&vlSymsp->TOP__top__arb));
        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2((&vlSymsp->TOP__top__exu));
        Vtop_ysyx_23060196_CSR___nba_sequent__TOP__top__modcsr__1((&vlSymsp->TOP__top__modcsr));
        Vtop_ysyx_23060196_IDU___stl_sequent__TOP__top__idu__0((&vlSymsp->TOP__top__idu));
        Vtop_ysyx_23060196_PC___stl_sequent__TOP__top__mpc__0((&vlSymsp->TOP__top__mpc));
        Vtop_ysyx_23060196_RegisterFile___nba_sequent__TOP__top__register__1((&vlSymsp->TOP__top__register));
        Vtop_top___nba_sequent__TOP__top__0((&vlSymsp->TOP__top));
        Vtop_ysyx_23060196_XBAR___nba_comb__TOP__top__xbar__0((&vlSymsp->TOP__top__xbar));
        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__3((&vlSymsp->TOP__top__exu));
        Vtop___024root___stl_sequent__TOP__1(vlSelf);
        Vtop_ysyx_23060196_ARB___stl_sequent__TOP__top__arb__1((&vlSymsp->TOP__top__arb));
        Vtop_ysyx_23060196_Alu___nba_sequent__TOP__top__exu__alu__0((&vlSymsp->TOP__top__exu__alu));
        Vtop_ysyx_23060196_LSU___nba_comb__TOP__top__lsu__0((&vlSymsp->TOP__top__lsu));
        Vtop_ysyx_23060196_IFU___nba_comb__TOP__top__ifu__0((&vlSymsp->TOP__top__ifu));
    }
}
