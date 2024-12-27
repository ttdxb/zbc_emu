// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_PC.h"

VL_INLINE_OPT void VysyxSoCTop_ysyx_23060196_PC___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc__0(VysyxSoCTop_ysyx_23060196_PC* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_PC___nba_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc__0\n"); );
    // Init
    CData/*1:0*/ __Vdly__update_reg;
    __Vdly__update_reg = 0;
    // Body
    __Vdly__update_reg = vlSelf->__PVT__update_reg;
    vlSelf->__Vdly__curr_pc = vlSelf->__PVT__curr_pc;
    __Vdly__update_reg = ((2U & ((IData)(vlSelf->__PVT__update_reg) 
                                 << 1U)) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__pc_need_update));
    vlSelf->__Vdly__curr_pc = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic.__Vcellinp__cpu__reset)
                                ? 0x30000000U : ((IData)(
                                                         (2U 
                                                          == (IData)(vlSelf->__PVT__update_reg)))
                                                  ? vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module.__PVT__update_pcdata
                                                  : vlSelf->__PVT__curr_pc));
    vlSelf->__PVT__update_reg = __Vdly__update_reg;
}
