// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_EXU.h"

void VysyxSoCTop___024unit____Vdpiimwrap_breakend_TOP____024unit();

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0\n"); );
    // Body
    VysyxSoCTop___024unit____Vdpiimwrap_breakend_TOP____024unit();
}

extern const VlUnpacked<CData/*2:0*/, 16> VysyxSoCTop__ConstPool__TABLE_h7d8fa4a2_0;
extern const VlUnpacked<CData/*0:0*/, 16> VysyxSoCTop__ConstPool__TABLE_hd0c9673b_0;
extern const VlUnpacked<CData/*0:0*/, 16> VysyxSoCTop__ConstPool__TABLE_h541e98e5_0;

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__2(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__2\n"); );
    // Init
    CData/*3:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__idu_to_exu_vaild) 
                     << 3U) | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu.__PVT__lsu_to_exu_ready) 
                                << 2U) | (((IData)(vlSelf->__PVT__state) 
                                           << 1U) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset))));
    if ((1U & VysyxSoCTop__ConstPool__TABLE_h7d8fa4a2_0
         [__Vtableidx1])) {
        vlSelf->__PVT__state = VysyxSoCTop__ConstPool__TABLE_hd0c9673b_0
            [__Vtableidx1];
    }
    if ((2U & VysyxSoCTop__ConstPool__TABLE_h7d8fa4a2_0
         [__Vtableidx1])) {
        vlSelf->__Vdly__exu_to_idu_ready = VysyxSoCTop__ConstPool__TABLE_h541e98e5_0
            [__Vtableidx1];
    }
    if ((4U & VysyxSoCTop__ConstPool__TABLE_h7d8fa4a2_0
         [__Vtableidx1])) {
        vlSelf->__PVT__exu_to_lsu_valid = VysyxSoCTop__ConstPool__TABLE_hd0c9673b_0
            [__Vtableidx1];
    }
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__3(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__3\n"); );
    // Body
    vlSelf->__PVT__exu_to_idu_ready = vlSelf->__Vdly__exu_to_idu_ready;
    vlSelf->__PVT__ebreak = (1U & (IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                           >> 1U)));
}

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__4(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__4\n"); );
    // Body
    vlSelf->__PVT__alu_input1 = ((1U == (3U & (IData)(
                                                      (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                       >> 0xeU))))
                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc.__PVT__curr_pc
                                  : ((0U == (3U & (IData)(
                                                          (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                           >> 0xeU))))
                                      ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata1
                                      : 0U));
    vlSelf->__PVT__alu_input2 = ((0U == (3U & (IData)(
                                                      (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                       >> 0xcU))))
                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__register.__PVT__rdata2
                                  : ((1U == (3U & (IData)(
                                                          (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                           >> 0xcU))))
                                      ? (IData)((vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__exu_ctrl 
                                                 >> 0x10U))
                                      : ((0x300U == 
                                          (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                           >> 0x14U))
                                          ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mstatus
                                          : ((0x342U 
                                              == (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                  >> 0x14U))
                                              ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mcause
                                              : ((0x341U 
                                                  == 
                                                  (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                   >> 0x14U))
                                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mepc
                                                  : 
                                                 ((0x305U 
                                                   == 
                                                   (vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu.__PVT__inst_reg 
                                                    >> 0x14U))
                                                   ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr.__PVT__mtvec
                                                   : 0U))))));
}
