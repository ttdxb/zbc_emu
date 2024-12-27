// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_AXI4MROM.h"
#include "VysyxSoCTop__Syms.h"

VL_INLINE_OPT void VysyxSoCTop_AXI4MROM___nba_sequent__TOP__ysyxSoCTop__dut__asic__lmrom__0(VysyxSoCTop_AXI4MROM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4MROM___nba_sequent__TOP__ysyxSoCTop__dut__asic__lmrom__0\n"); );
    // Body
    if (VL_UNLIKELY(((~ (IData)(vlSymsp->TOP.reset)) 
                     & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__in_0_awvalid) 
                        & (0U == ((0x10U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                            >> 0x1bU)) 
                                  | ((0xcU & (8U ^ 
                                              (0x3cU 
                                               & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                  >> 0x1aU)))) 
                                     | ((2U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                               >> 0x17U)) 
                                        | (1U & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr 
                                                 >> 0xcU)))))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:1811: Assertion failed in %NysyxSoCTop.dut.asic.lmrom: Assertion failed: do not support write operations\n    at MROM.scala:71 assert(!in.aw.valid, \"do not support write operations\")\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 1811, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:1813: Assertion failed in %NysyxSoCTop.dut.asic.lmrom\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 1813, "");
    }
    if (VL_UNLIKELY(((~ (IData)(vlSymsp->TOP.reset)) 
                     & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__in_0_wvalid) 
                        & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                           >> 1U))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:1817: Assertion failed in %NysyxSoCTop.dut.asic.lmrom: Assertion failed: do not support write operations\n    at MROM.scala:72 assert(!in. w.valid, \"do not support write operations\")\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 1817, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:1819: Assertion failed in %NysyxSoCTop.dut.asic.lmrom\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 1819, "");
    }
    vlSelf->__PVT__state = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                  & ((IData)(vlSelf->__PVT__state)
                                      ? (~ (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_rready) 
                                             & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__idle_3)
                                                 ? 
                                                ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys) 
                                                 >> 1U)
                                                 : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_3_1))) 
                                            & (IData)(vlSelf->__PVT__state)))
                                      : (IData)(vlSelf->__PVT___nodeIn_rid_T))));
    if (vlSelf->__PVT___nodeIn_rid_T) {
        vlSelf->__PVT__nodeIn_rdata_r = vlSymsp->TOP__ysyxSoCTop__dut__asic__lmrom__mrom.__PVT__rdata;
        vlSelf->__PVT__nodeIn_rid_r = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id;
    }
}

VL_INLINE_OPT void VysyxSoCTop_AXI4MROM___nba_comb__TOP__ysyxSoCTop__dut__asic__lmrom__0(VysyxSoCTop_AXI4MROM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4MROM___nba_comb__TOP__ysyxSoCTop__dut__asic__lmrom__0\n"); );
    // Body
    vlSelf->__PVT___nodeIn_rid_T = ((~ (IData)(vlSelf->__PVT__state)) 
                                    & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4yank.__PVT__auto_out_arvalid) 
                                       & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__requestARIO_0_1)));
}
