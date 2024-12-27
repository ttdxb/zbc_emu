// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_Queue1_AXI4BundleAW.h"
#include "VysyxSoCTop__Syms.h"

VL_INLINE_OPT void VysyxSoCTop_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__0(VysyxSoCTop_Queue1_AXI4BundleAW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__full;
    __Vdly__full = 0;
    // Body
    __Vdly__full = vlSelf->__PVT__full;
    if (vlSymsp->TOP.reset) {
        __Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__do_enq) != (
                                                   ((IData)(vlSelf->__PVT__full) 
                                                    & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__Vcellinp__deq_q_1__io_deq_ready)) 
                                                   & (IData)(vlSelf->__PVT__io_deq_valid)))) {
        __Vdly__full = vlSelf->__PVT__do_enq;
    }
    if (vlSelf->__PVT__do_enq) {
        vlSelf->__PVT__ram = (((QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awburst)) 
                               << 0x2fU) | (((QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awsize)) 
                                             << 0x2cU) 
                                            | (((QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awlen)) 
                                                << 0x24U) 
                                               | (((QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_awaddr)) 
                                                   << 4U) 
                                                  | (QData)((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awid))))));
    }
    vlSelf->__PVT__full = __Vdly__full;
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__0(VysyxSoCTop_Queue1_AXI4BundleAW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__0\n"); );
    // Body
    if (vlSelf->__PVT__full) {
        vlSelf->__PVT__io_deq_bits_len = (0xffU & (IData)(
                                                          (vlSelf->__PVT__ram 
                                                           >> 0x24U)));
        vlSelf->__PVT__io_deq_bits_id = (0xfU & (IData)(vlSelf->__PVT__ram));
        vlSelf->__PVT__io_deq_bits_size = (7U & (IData)(
                                                        (vlSelf->__PVT__ram 
                                                         >> 0x2cU)));
        vlSelf->__PVT__io_deq_bits_addr = (IData)((vlSelf->__PVT__ram 
                                                   >> 4U));
    } else {
        vlSelf->__PVT__io_deq_bits_len = (0xffU & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awlen));
        vlSelf->__PVT__io_deq_bits_id = (0xfU & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awid));
        vlSelf->__PVT__io_deq_bits_size = (7U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb.__PVT__s_awsize));
        vlSelf->__PVT__io_deq_bits_addr = vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_awaddr;
    }
    vlSelf->__PVT__io_deq_valid = ((IData)(vlSelf->__PVT__full) 
                                   | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_awvalid));
}

VL_INLINE_OPT void VysyxSoCTop_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__1(VysyxSoCTop_Queue1_AXI4BundleAW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1__1\n"); );
    // Body
    vlSelf->__PVT__do_enq = ((~ ((~ (IData)(vlSelf->__PVT__full)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__Vcellinp__deq_q_1__io_deq_ready))) 
                             & ((~ (IData)(vlSelf->__PVT__full)) 
                                & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_awvalid)));
}
