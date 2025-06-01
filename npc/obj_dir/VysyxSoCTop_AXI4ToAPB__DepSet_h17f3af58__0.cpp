// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_AXI4ToAPB.h"
#include "VysyxSoCTop__Syms.h"

VL_INLINE_OPT void VysyxSoCTop_AXI4ToAPB___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi42apb__0(VysyxSoCTop_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4ToAPB___nba_sequent__TOP__ysyxSoCTop__dut__asic__axi42apb__0\n"); );
    // Init
    CData/*1:0*/ __Vdly__state;
    __Vdly__state = 0;
    // Body
    if (VL_UNLIKELY((((~ (IData)(vlSymsp->TOP.reset)) 
                      & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_arvalid)) 
                     & (2U < (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_size))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:2150: Assertion failed in %NysyxSoCTop.dut.asic.axi42apb: Assertion failed\n    at AXI4ToAPB.scala:64 assert(!(ar.valid && ar.bits.size > \"b10\".U))\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 2150, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:2152: Assertion failed in %NysyxSoCTop.dut.asic.axi42apb\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 2152, "");
    }
    if (VL_UNLIKELY((((~ (IData)(vlSymsp->TOP.reset)) 
                      & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_awvalid)) 
                     & (2U < (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:2156: Assertion failed in %NysyxSoCTop.dut.asic.axi42apb: Assertion failed\n    at AXI4ToAPB.scala:65 assert(!(aw.valid && aw.bits.size > \"b10\".U))\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 2156, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:2158: Assertion failed in %NysyxSoCTop.dut.asic.axi42apb\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 2158, "");
    }
    __Vdly__state = vlSelf->__PVT__state;
    if (vlSymsp->TOP.reset) {
        __Vdly__state = 0U;
    } else {
        vlSelf->__PVT__unnamedblk1__DOT___GEN = (((IData)(vlSelf->__PVT__state) 
                                                  << 6U) 
                                                 | ((0x20U 
                                                     & ((~ 
                                                         ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_rready) 
                                                            & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__idle_3)
                                                                ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys)
                                                                : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_3_0))) 
                                                           & (IData)(vlSelf->__PVT__auto_in_rvalid)) 
                                                          | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_bready) 
                                                              & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__idle_4)
                                                                  ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys_1)
                                                                  : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_4_0))) 
                                                             & (IData)(vlSelf->__PVT__auto_in_bvalid)))) 
                                                        << 5U)) 
                                                    | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_pready)
                                                          ? 
                                                         (2U 
                                                          & ((~ 
                                                              ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar.__PVT__slave0_rready) 
                                                                 & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__idle_3)
                                                                     ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys)
                                                                     : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_3_0))) 
                                                                & (IData)(vlSelf->__PVT__auto_in_rvalid)) 
                                                               | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_bready) 
                                                                   & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__idle_4)
                                                                       ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__readys_readys_1)
                                                                       : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__state_4_0))) 
                                                                  & (IData)(vlSelf->__PVT__auto_in_bvalid)))) 
                                                             << 1U))
                                                          : 1U) 
                                                        << 2U) 
                                                       | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_arvalid) 
                                                          | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_awvalid) 
                                                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_wvalid))))));
        __Vdly__state = (3U & ((IData)(vlSelf->__PVT__unnamedblk1__DOT___GEN) 
                               >> (7U & ((IData)(vlSelf->__PVT__state) 
                                         << 1U))));
    }
    if (vlSelf->__PVT__auto_in_awready) {
        vlSelf->__PVT__wdata_reg_r = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data;
        vlSelf->__PVT__wstrb_reg_r = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb;
        vlSelf->__PVT__bid_reg = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id;
        vlSelf->__PVT__awaddr_reg_r = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr;
    }
    if (vlSelf->__PVT__auto_in_arready) {
        vlSelf->__PVT__rid_reg = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q.__PVT__io_deq_bits_id;
        vlSelf->__PVT__araddr_reg_r = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr;
    }
    if ((1U == (IData)(vlSelf->__PVT__state))) {
        vlSelf->__PVT__nodeIn_rdata_r = vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_prdata;
        vlSelf->__PVT__resp_hold_r = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_pslverr) 
                                      << 1U);
    }
    if ((0U == (IData)(vlSelf->__PVT__state))) {
        vlSelf->__PVT__is_write_r = vlSelf->__PVT__auto_in_awready;
    }
    vlSelf->__PVT__state = __Vdly__state;
}

VL_INLINE_OPT void VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__0(VysyxSoCTop_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__0\n"); );
    // Body
    vlSelf->__PVT__auto_in_arready = ((0U == (IData)(vlSelf->__PVT__state)) 
                                      & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_arvalid));
}

VL_INLINE_OPT void VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__1(VysyxSoCTop_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__1\n"); );
    // Body
    vlSelf->__PVT__auto_in_awready = ((~ (IData)(vlSelf->__PVT__auto_in_arready)) 
                                      & ((0U == (IData)(vlSelf->__PVT__state)) 
                                         & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_awvalid) 
                                            & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4xbar_1.__PVT__auto_anon_out_0_wvalid))));
    vlSelf->__PVT__auto_out_pwdata = ((IData)(vlSelf->__PVT__auto_in_awready)
                                       ? vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data
                                       : vlSelf->__PVT__wdata_reg_r);
    vlSelf->__PVT__auto_out_psel = ((IData)(vlSelf->__PVT__auto_in_arready) 
                                    | ((IData)(vlSelf->__PVT__auto_in_awready) 
                                       | (1U == (IData)(vlSelf->__PVT__state))));
    vlSelf->__PVT__auto_out_pwrite = ((0U == (IData)(vlSelf->__PVT__state))
                                       ? (IData)(vlSelf->__PVT__auto_in_awready)
                                       : (IData)(vlSelf->__PVT__is_write_r));
    if (vlSelf->__PVT__auto_out_pwrite) {
        if (vlSelf->__PVT__auto_in_awready) {
            vlSelf->__PVT__auto_out_pstrb = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb;
            vlSelf->__PVT__auto_out_paddr = vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_awaddr;
        } else {
            vlSelf->__PVT__auto_out_pstrb = vlSelf->__PVT__wstrb_reg_r;
            vlSelf->__PVT__auto_out_paddr = vlSelf->__PVT__awaddr_reg_r;
        }
    } else {
        vlSelf->__PVT__auto_out_pstrb = 0U;
        vlSelf->__PVT__auto_out_paddr = ((IData)(vlSelf->__PVT__auto_in_arready)
                                          ? vlSymsp->TOP__ysyxSoCTop__dut__asic__axi4frag.__PVT__auto_out_araddr
                                          : vlSelf->__PVT__araddr_reg_r);
    }
}

VL_INLINE_OPT void VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__2(VysyxSoCTop_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__2\n"); );
    // Body
    vlSelf->__PVT__auto_in_bresp = ((1U == (IData)(vlSelf->__PVT__state))
                                     ? ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_pslverr) 
                                        << 1U) : (IData)(vlSelf->__PVT__resp_hold_r));
}

VL_INLINE_OPT void VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__3(VysyxSoCTop_AXI4ToAPB* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCTop_AXI4ToAPB___nba_comb__TOP__ysyxSoCTop__dut__asic__axi42apb__3\n"); );
    // Init
    CData/*0:0*/ __VdfgTmp_h78415cc4__0;
    __VdfgTmp_h78415cc4__0 = 0;
    // Body
    __VdfgTmp_h78415cc4__0 = (((1U == (IData)(vlSelf->__PVT__state)) 
                               & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__auto_anon_in_pready)) 
                              | (2U == (IData)(vlSelf->__PVT__state)));
    vlSelf->__PVT__auto_in_bvalid = ((IData)(vlSelf->__PVT__auto_out_pwrite) 
                                     & (IData)(__VdfgTmp_h78415cc4__0));
    vlSelf->__PVT__auto_in_rvalid = ((~ (IData)(vlSelf->__PVT__auto_out_pwrite)) 
                                     & (IData)(__VdfgTmp_h78415cc4__0));
}
