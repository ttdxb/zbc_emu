// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_ysyx_23060196_EXU.h"

void Vtop___024unit____Vdpiimwrap_breakend_TOP____024unit();

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__0(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__0\n"); );
    // Body
    Vtop___024unit____Vdpiimwrap_breakend_TOP____024unit();
}

extern const VlUnpacked<CData/*0:0*/, 4> Vtop__ConstPool__TABLE_he7065f9c_0;
extern const VlUnpacked<CData/*0:0*/, 4> Vtop__ConstPool__TABLE_h7f59e22f_0;

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__1(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__1\n"); );
    // Init
    CData/*1:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = (((IData)(vlSelf->__PVT__current_state) 
                     << 1U) | (IData)(vlSymsp->TOP.rst));
    vlSelf->__PVT__exu_to_idu_ready = Vtop__ConstPool__TABLE_he7065f9c_0
        [__Vtableidx1];
    vlSelf->__PVT__exu_to_pc_valid = Vtop__ConstPool__TABLE_h7f59e22f_0
        [__Vtableidx1];
    vlSelf->__PVT__exu_to_wb_valid = Vtop__ConstPool__TABLE_h7f59e22f_0
        [__Vtableidx1];
    vlSelf->__PVT__exu_to_csr_ready = Vtop__ConstPool__TABLE_he7065f9c_0
        [__Vtableidx1];
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__2\n"); );
    // Body
    vlSelf->__PVT__current_state = ((~ (IData)(vlSymsp->TOP.rst)) 
                                    & (IData)(vlSelf->__PVT__next_state));
    vlSelf->__PVT__next_state = ((IData)(vlSelf->__PVT__current_state)
                                  ? ((IData)(vlSelf->__PVT__current_state) 
                                     & (~ ((IData)(vlSymsp->TOP__top__mpc.__PVT__pc_to_exu_ready) 
                                           & (IData)(vlSymsp->TOP__top__exu__wb_module.__PVT__wb_to_exu_ready))))
                                  : ((IData)(vlSymsp->TOP__top__idu.__PVT__idu_to_exu_valid) 
                                     & (IData)(vlSymsp->TOP__top__modcsr.__PVT__csr_to_exu_vaild)));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__3(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__3\n"); );
    // Body
    vlSelf->__PVT__ebreak = (1U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[0U] 
                                   >> 3U));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__4(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__4\n"); );
    // Body
    vlSelf->__PVT__alu_input2 = ((0U == (7U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                               >> 0x14U)))
                                  ? vlSymsp->TOP__top__register.__PVT__rdata2
                                  : ((1U == (7U & (
                                                   vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                   >> 0x14U)))
                                      ? ((vlSymsp->TOP__top__idu.__PVT__exu_ctrl[2U] 
                                          << 7U) | 
                                         (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                          >> 0x19U))
                                      : ((2U == (7U 
                                                 & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                    >> 0x14U)))
                                          ? vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[3U]
                                          : ((3U == 
                                              (7U & 
                                               (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                >> 0x14U)))
                                              ? vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[2U]
                                              : ((4U 
                                                  == 
                                                  (7U 
                                                   & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                      >> 0x14U)))
                                                  ? 
                                                 vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[1U]
                                                  : 
                                                 vlSymsp->TOP__top__modcsr.__PVT__csr_rdata[0U])))));
}

VL_INLINE_OPT void Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__5(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___nba_sequent__TOP__top__exu__5\n"); );
    // Body
    vlSelf->__PVT__alu_input1 = ((1U == (3U & (vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                               >> 0x17U)))
                                  ? vlSymsp->TOP__top__mpc.__PVT__curr_pc
                                  : ((0U == (3U & (
                                                   vlSymsp->TOP__top__idu.__PVT__exu_ctrl[1U] 
                                                   >> 0x17U)))
                                      ? vlSymsp->TOP__top__register.__PVT__rdata1
                                      : 0U));
}
