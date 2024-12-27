// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyx_23060196_XBAR.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_XBAR___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0(VysyxSoCTop_ysyx_23060196_XBAR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_XBAR___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar__0\n"); );
    // Body
    if (vlSelf->__PVT__select_slave1) {
        vlSelf->__PVT__wready = (1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__wready_reg));
        vlSelf->__PVT__awready = (1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__awready_reg));
        vlSelf->__PVT__arready = (1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint.__PVT__arready_reg));
    } else {
        vlSelf->__PVT__wready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__full)));
        vlSelf->__PVT__awready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__full)));
        vlSelf->__PVT__arready = (1U & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__full)));
    }
    vlSelf->__PVT__slave0_rready = ((~ (IData)(vlSelf->__PVT__select_slave1)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_rready));
    vlSelf->__PVT__slave0_wvalid = ((~ (IData)(vlSelf->__PVT__select_slave1)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_wvalid));
    vlSelf->__PVT__wire_select_slave1 = ((0x2000000U 
                                          == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_araddr) 
                                         | (0x2000004U 
                                            == vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_araddr));
    vlSelf->__PVT__slave1_arvalid = ((IData)(vlSelf->__PVT__wire_select_slave1) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arvalid));
    vlSelf->__PVT__slave0_arvalid = ((~ (IData)(vlSelf->__PVT__wire_select_slave1)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_arvalid));
    if (vlSelf->__PVT__wire_select_slave1) {
        vlSelf->__PVT__slave0_araddr = 0U;
        vlSelf->__PVT__slave0_awaddr = 0U;
    } else {
        vlSelf->__PVT__slave0_araddr = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_araddr;
        vlSelf->__PVT__slave0_awaddr = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awaddr;
    }
    vlSelf->__PVT__slave0_awvalid = ((~ (IData)(vlSelf->__PVT__wire_select_slave1)) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awvalid));
}
