// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_top.h"

void Vtop___024unit____Vdpiimwrap_get_inst_TOP____024unit(IData/*31:0*/ pc, IData/*31:0*/ &get_inst__Vfuncrtn);

VL_INLINE_OPT void Vtop_top___act_sequent__TOP__top__0(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___act_sequent__TOP__top__0\n"); );
    // Init
    IData/*31:0*/ __Vfunc_get_inst__0__Vfuncout;
    __Vfunc_get_inst__0__Vfuncout = 0;
    // Body
    Vtop___024unit____Vdpiimwrap_get_inst_TOP____024unit(vlSymsp->TOP__top__mpc.__PVT__curr_pc, __Vfunc_get_inst__0__Vfuncout);
    vlSelf->__PVT__inst_reg = __Vfunc_get_inst__0__Vfuncout;
}

VL_INLINE_OPT void Vtop_top___nba_sequent__TOP__top__0(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___nba_sequent__TOP__top__0\n"); );
    // Body
    vlSelf->__Vcellout__register__rf[0x1fU] = vlSymsp->TOP__top__register.__PVT__rf
        [0x1fU];
    vlSelf->__Vcellout__register__rf[0x1eU] = vlSymsp->TOP__top__register.__PVT__rf
        [0x1eU];
    vlSelf->__Vcellout__register__rf[0x1dU] = vlSymsp->TOP__top__register.__PVT__rf
        [0x1dU];
    vlSelf->__Vcellout__register__rf[0x1cU] = vlSymsp->TOP__top__register.__PVT__rf
        [0x1cU];
    vlSelf->__Vcellout__register__rf[0x1bU] = vlSymsp->TOP__top__register.__PVT__rf
        [0x1bU];
    vlSelf->__Vcellout__register__rf[0x1aU] = vlSymsp->TOP__top__register.__PVT__rf
        [0x1aU];
    vlSelf->__Vcellout__register__rf[0x19U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x19U];
    vlSelf->__Vcellout__register__rf[0x18U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x18U];
    vlSelf->__Vcellout__register__rf[0x17U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x17U];
    vlSelf->__Vcellout__register__rf[0x16U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x16U];
    vlSelf->__Vcellout__register__rf[0x15U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x15U];
    vlSelf->__Vcellout__register__rf[0x14U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x14U];
    vlSelf->__Vcellout__register__rf[0x13U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x13U];
    vlSelf->__Vcellout__register__rf[0x12U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x12U];
    vlSelf->__Vcellout__register__rf[0x11U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x11U];
    vlSelf->__Vcellout__register__rf[0x10U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x10U];
    vlSelf->__Vcellout__register__rf[0xfU] = vlSymsp->TOP__top__register.__PVT__rf
        [0xfU];
    vlSelf->__Vcellout__register__rf[0xeU] = vlSymsp->TOP__top__register.__PVT__rf
        [0xeU];
    vlSelf->__Vcellout__register__rf[0xdU] = vlSymsp->TOP__top__register.__PVT__rf
        [0xdU];
    vlSelf->__Vcellout__register__rf[0xcU] = vlSymsp->TOP__top__register.__PVT__rf
        [0xcU];
    vlSelf->__Vcellout__register__rf[0xbU] = vlSymsp->TOP__top__register.__PVT__rf
        [0xbU];
    vlSelf->__Vcellout__register__rf[0xaU] = vlSymsp->TOP__top__register.__PVT__rf
        [0xaU];
    vlSelf->__Vcellout__register__rf[9U] = vlSymsp->TOP__top__register.__PVT__rf
        [9U];
    vlSelf->__Vcellout__register__rf[8U] = vlSymsp->TOP__top__register.__PVT__rf
        [8U];
    vlSelf->__Vcellout__register__rf[7U] = vlSymsp->TOP__top__register.__PVT__rf
        [7U];
    vlSelf->__Vcellout__register__rf[6U] = vlSymsp->TOP__top__register.__PVT__rf
        [6U];
    vlSelf->__Vcellout__register__rf[5U] = vlSymsp->TOP__top__register.__PVT__rf
        [5U];
    vlSelf->__Vcellout__register__rf[4U] = vlSymsp->TOP__top__register.__PVT__rf
        [4U];
    vlSelf->__Vcellout__register__rf[3U] = vlSymsp->TOP__top__register.__PVT__rf
        [3U];
    vlSelf->__Vcellout__register__rf[2U] = vlSymsp->TOP__top__register.__PVT__rf
        [2U];
    vlSelf->__Vcellout__register__rf[1U] = vlSymsp->TOP__top__register.__PVT__rf
        [1U];
    vlSelf->__Vcellout__register__rf[0U] = vlSymsp->TOP__top__register.__PVT__rf
        [0U];
    vlSelf->rf[0x1fU] = vlSelf->__Vcellout__register__rf
        [0x1fU];
    vlSelf->rf[0x1eU] = vlSelf->__Vcellout__register__rf
        [0x1eU];
    vlSelf->rf[0x1dU] = vlSelf->__Vcellout__register__rf
        [0x1dU];
    vlSelf->rf[0x1cU] = vlSelf->__Vcellout__register__rf
        [0x1cU];
    vlSelf->rf[0x1bU] = vlSelf->__Vcellout__register__rf
        [0x1bU];
    vlSelf->rf[0x1aU] = vlSelf->__Vcellout__register__rf
        [0x1aU];
    vlSelf->rf[0x19U] = vlSelf->__Vcellout__register__rf
        [0x19U];
    vlSelf->rf[0x18U] = vlSelf->__Vcellout__register__rf
        [0x18U];
    vlSelf->rf[0x17U] = vlSelf->__Vcellout__register__rf
        [0x17U];
    vlSelf->rf[0x16U] = vlSelf->__Vcellout__register__rf
        [0x16U];
    vlSelf->rf[0x15U] = vlSelf->__Vcellout__register__rf
        [0x15U];
    vlSelf->rf[0x14U] = vlSelf->__Vcellout__register__rf
        [0x14U];
    vlSelf->rf[0x13U] = vlSelf->__Vcellout__register__rf
        [0x13U];
    vlSelf->rf[0x12U] = vlSelf->__Vcellout__register__rf
        [0x12U];
    vlSelf->rf[0x11U] = vlSelf->__Vcellout__register__rf
        [0x11U];
    vlSelf->rf[0x10U] = vlSelf->__Vcellout__register__rf
        [0x10U];
    vlSelf->rf[0xfU] = vlSelf->__Vcellout__register__rf
        [0xfU];
    vlSelf->rf[0xeU] = vlSelf->__Vcellout__register__rf
        [0xeU];
    vlSelf->rf[0xdU] = vlSelf->__Vcellout__register__rf
        [0xdU];
    vlSelf->rf[0xcU] = vlSelf->__Vcellout__register__rf
        [0xcU];
    vlSelf->rf[0xbU] = vlSelf->__Vcellout__register__rf
        [0xbU];
    vlSelf->rf[0xaU] = vlSelf->__Vcellout__register__rf
        [0xaU];
    vlSelf->rf[9U] = vlSelf->__Vcellout__register__rf
        [9U];
    vlSelf->rf[8U] = vlSelf->__Vcellout__register__rf
        [8U];
    vlSelf->rf[7U] = vlSelf->__Vcellout__register__rf
        [7U];
    vlSelf->rf[6U] = vlSelf->__Vcellout__register__rf
        [6U];
    vlSelf->rf[5U] = vlSelf->__Vcellout__register__rf
        [5U];
    vlSelf->rf[4U] = vlSelf->__Vcellout__register__rf
        [4U];
    vlSelf->rf[3U] = vlSelf->__Vcellout__register__rf
        [3U];
    vlSelf->rf[2U] = vlSelf->__Vcellout__register__rf
        [2U];
    vlSelf->rf[1U] = vlSelf->__Vcellout__register__rf
        [1U];
    vlSelf->rf[0U] = vlSelf->__Vcellout__register__rf
        [0U];
}
