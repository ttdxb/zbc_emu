// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4Fragmenter.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__0\n"); );
    // Init
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_0;
    __PVT__unnamedblk1__DOT___GEN_0 = 0;
    CData/*0:0*/ __PVT__unnamedblk1__DOT___GEN_1;
    __PVT__unnamedblk1__DOT___GEN_1 = 0;
    CData/*1:0*/ __Vdly__error_0;
    __Vdly__error_0 = 0;
    CData/*1:0*/ __Vdly__error_1;
    __Vdly__error_1 = 0;
    CData/*1:0*/ __Vdly__error_2;
    __Vdly__error_2 = 0;
    CData/*1:0*/ __Vdly__error_3;
    __Vdly__error_3 = 0;
    CData/*1:0*/ __Vdly__error_4;
    __Vdly__error_4 = 0;
    CData/*1:0*/ __Vdly__error_5;
    __Vdly__error_5 = 0;
    CData/*1:0*/ __Vdly__error_6;
    __Vdly__error_6 = 0;
    CData/*1:0*/ __Vdly__error_7;
    __Vdly__error_7 = 0;
    CData/*1:0*/ __Vdly__error_8;
    __Vdly__error_8 = 0;
    CData/*1:0*/ __Vdly__error_9;
    __Vdly__error_9 = 0;
    CData/*1:0*/ __Vdly__error_10;
    __Vdly__error_10 = 0;
    CData/*1:0*/ __Vdly__error_11;
    __Vdly__error_11 = 0;
    CData/*1:0*/ __Vdly__error_12;
    __Vdly__error_12 = 0;
    CData/*1:0*/ __Vdly__error_13;
    __Vdly__error_13 = 0;
    CData/*1:0*/ __Vdly__error_14;
    __Vdly__error_14 = 0;
    CData/*1:0*/ __Vdly__error_15;
    __Vdly__error_15 = 0;
    // Body
    __Vdly__error_15 = vlSelf->__PVT__error_15;
    __Vdly__error_14 = vlSelf->__PVT__error_14;
    __Vdly__error_13 = vlSelf->__PVT__error_13;
    __Vdly__error_12 = vlSelf->__PVT__error_12;
    __Vdly__error_11 = vlSelf->__PVT__error_11;
    __Vdly__error_10 = vlSelf->__PVT__error_10;
    __Vdly__error_9 = vlSelf->__PVT__error_9;
    __Vdly__error_8 = vlSelf->__PVT__error_8;
    __Vdly__error_7 = vlSelf->__PVT__error_7;
    __Vdly__error_6 = vlSelf->__PVT__error_6;
    __Vdly__error_5 = vlSelf->__PVT__error_5;
    __Vdly__error_4 = vlSelf->__PVT__error_4;
    __Vdly__error_3 = vlSelf->__PVT__error_3;
    __Vdly__error_2 = vlSelf->__PVT__error_2;
    __Vdly__error_1 = vlSelf->__PVT__error_1;
    __Vdly__error_0 = vlSelf->__PVT__error_0;
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wready) 
                                     & (IData)(vlSelf->__PVT__auto_out_wvalid))) 
                                 | (0U != (IData)(vlSelf->__PVT__w_todo)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:3228: Assertion failed in %NysyxSoCFull.asic.axi4frag: Assertion failed\n    at Fragmenter.scala:181 assert (!out.w.fire || w_todo =/= 0.U) // underflow impossible\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 3228, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:3230: Assertion failed in %NysyxSoCFull.asic.axi4frag\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 3230, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ (((~ (IData)(vlSelf->__PVT__auto_out_wvalid)) 
                                  | (~ ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full)
                                         ? (IData)(
                                                   (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__ram 
                                                    >> 0x24U))
                                         : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_wlast)))) 
                                 | (1U == (IData)(vlSelf->__PVT__w_todo)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:3234: Assertion failed in %NysyxSoCFull.asic.axi4frag: Assertion failed\n    at Fragmenter.scala:190 assert (!out.w.valid || !in_w.bits.last || w_last)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 3234, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:3236: Assertion failed in %NysyxSoCFull.asic.axi4frag\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 3236, "");
    }
    vlSelf->__PVT__wbeats_latched = ((~ (IData)(vlSymsp->TOP.reset)) 
                                     & ((~ ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awready) 
                                            & (IData)(vlSelf->__PVT__auto_out_awvalid))) 
                                        & (((IData)(vlSelf->__PVT__wbeats_valid) 
                                            & (0U == (IData)(vlSelf->__PVT__w_counter))) 
                                           | (IData)(vlSelf->__PVT__wbeats_latched))));
    __PVT__unnamedblk1__DOT___GEN_0 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arready) 
                                       & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_valid));
    if (__PVT__unnamedblk1__DOT___GEN_0) {
        if ((0U == (3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full)
                           ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__ram 
                                      >> 0x2fU)) : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arburst))))) {
            vlSelf->__PVT__r_addr = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr;
        } else {
            vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___inc_addr_T_1 
                = (vlSelf->__PVT__addr + (0xffffU & 
                                          ((IData)(1U) 
                                           << (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_size))));
            if ((2U == (3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full)
                               ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__ram 
                                          >> 0x2fU))
                               : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_arburst))))) {
                vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT__unnamedblk4__DOT___wrapMask_T_1 
                    = (0x7fffffU & ((0xffU | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_len) 
                                              << 8U)) 
                                    << (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_size)));
                vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT__unnamedblk4__DOT___mux_addr_T_1 
                    = (~ vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr);
                vlSelf->__PVT__r_addr = ((0x7fffU & 
                                          (vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___inc_addr_T_1 
                                           & (vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT__unnamedblk4__DOT___wrapMask_T_1 
                                              >> 8U))) 
                                         | (~ ((0xffff8000U 
                                                & vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT__unnamedblk4__DOT___mux_addr_T_1) 
                                               | (0x7fffU 
                                                  & (vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT__unnamedblk4__DOT___mux_addr_T_1 
                                                     | (vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT__unnamedblk4__DOT___wrapMask_T_1 
                                                        >> 8U))))));
            } else {
                vlSelf->__PVT__r_addr = vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___inc_addr_T_1;
            }
        }
        vlSelf->__PVT__r_len = (0xffU & ((IData)(vlSelf->__PVT__len) 
                                         - (IData)(1U)));
    }
    __PVT__unnamedblk1__DOT___GEN_1 = ((IData)(vlSelf->__PVT__in_awready) 
                                       & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_valid));
    if (vlSymsp->TOP.reset) {
        __Vdly__error_0 = 0U;
        __Vdly__error_1 = 0U;
        __Vdly__error_2 = 0U;
        __Vdly__error_3 = 0U;
        __Vdly__error_4 = 0U;
        __Vdly__error_5 = 0U;
        __Vdly__error_6 = 0U;
        __Vdly__error_7 = 0U;
        __Vdly__error_8 = 0U;
        __Vdly__error_9 = 0U;
        __Vdly__error_10 = 0U;
        __Vdly__error_11 = 0U;
        __Vdly__error_12 = 0U;
        __Vdly__error_13 = 0U;
        __Vdly__error_14 = 0U;
        __Vdly__error_15 = 0U;
        vlSelf->__PVT__busy = 0U;
        vlSelf->__PVT__busy_1 = 0U;
        vlSelf->__PVT__w_counter = 0U;
    } else {
        vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2 
            = ((IData)(vlSelf->__PVT__auto_out_bready) 
               & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid));
        if (((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_0 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                ? 0U : ((IData)(vlSelf->__PVT__error_0) 
                                        | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_1 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                ? 0U : ((IData)(vlSelf->__PVT__error_1) 
                                        | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_2 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                ? 0U : ((IData)(vlSelf->__PVT__error_2) 
                                        | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_3 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                ? 0U : ((IData)(vlSelf->__PVT__error_3) 
                                        | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_4 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                ? 0U : ((IData)(vlSelf->__PVT__error_4) 
                                        | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_5 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                ? 0U : ((IData)(vlSelf->__PVT__error_5) 
                                        | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_6 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                ? 0U : ((IData)(vlSelf->__PVT__error_6) 
                                        | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_7 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                ? 0U : ((IData)(vlSelf->__PVT__error_7) 
                                        | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_8 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                ? 0U : ((IData)(vlSelf->__PVT__error_8) 
                                        | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_9 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                ? 0U : ((IData)(vlSelf->__PVT__error_9) 
                                        | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_10 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                 ? 0U : ((IData)(vlSelf->__PVT__error_10) 
                                         | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_11 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                 ? 0U : ((IData)(vlSelf->__PVT__error_11) 
                                         | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_12 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                 ? 0U : ((IData)(vlSelf->__PVT__error_12) 
                                         | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_13 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                 ? 0U : ((IData)(vlSelf->__PVT__error_13) 
                                         | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_14 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                 ? 0U : ((IData)(vlSelf->__PVT__error_14) 
                                         | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (((0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid)) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2))) {
            __Vdly__error_15 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)
                                 ? 0U : ((IData)(vlSelf->__PVT__error_15) 
                                         | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp)));
        }
        if (__PVT__unnamedblk1__DOT___GEN_0) {
            vlSelf->__PVT__busy = (0U != (IData)(vlSelf->__PVT__len));
        }
        if (__PVT__unnamedblk1__DOT___GEN_1) {
            vlSelf->__PVT__busy_1 = (0U != (IData)(vlSelf->__PVT__len_1));
        }
        vlSelf->__PVT__w_counter = (0x1ffU & ((IData)(vlSelf->__PVT__w_todo) 
                                              - ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wready) 
                                                 & (IData)(vlSelf->__PVT__auto_out_wvalid))));
    }
    if (__PVT__unnamedblk1__DOT___GEN_1) {
        if ((0U == (3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full)
                           ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__ram 
                                      >> 0x2fU)) : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awburst))))) {
            vlSelf->__PVT__r_addr_1 = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr;
        } else {
            vlSelf->__PVT__unnamedblk1__DOT__unnamedblk5__DOT___inc_addr_T_3 
                = (vlSelf->__PVT__addr_1 + (0xffffU 
                                            & ((IData)(1U) 
                                               << (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size))));
            if ((2U == (3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full)
                               ? (IData)((vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__ram 
                                          >> 0x2fU))
                               : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_awburst))))) {
                vlSelf->__PVT__unnamedblk1__DOT__unnamedblk5__DOT__unnamedblk6__DOT___wrapMask_T_3 
                    = (0x7fffffU & ((0xffU | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_len) 
                                              << 8U)) 
                                    << (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size)));
                vlSelf->__PVT__unnamedblk1__DOT__unnamedblk5__DOT__unnamedblk6__DOT___mux_addr_T_6 
                    = (~ vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr);
                vlSelf->__PVT__r_addr_1 = ((0x7fffU 
                                            & (vlSelf->__PVT__unnamedblk1__DOT__unnamedblk5__DOT___inc_addr_T_3 
                                               & (vlSelf->__PVT__unnamedblk1__DOT__unnamedblk5__DOT__unnamedblk6__DOT___wrapMask_T_3 
                                                  >> 8U))) 
                                           | (~ ((0xffff8000U 
                                                  & vlSelf->__PVT__unnamedblk1__DOT__unnamedblk5__DOT__unnamedblk6__DOT___mux_addr_T_6) 
                                                 | (0x7fffU 
                                                    & (vlSelf->__PVT__unnamedblk1__DOT__unnamedblk5__DOT__unnamedblk6__DOT___mux_addr_T_6 
                                                       | (vlSelf->__PVT__unnamedblk1__DOT__unnamedblk5__DOT__unnamedblk6__DOT___wrapMask_T_3 
                                                          >> 8U))))));
            } else {
                vlSelf->__PVT__r_addr_1 = vlSelf->__PVT__unnamedblk1__DOT__unnamedblk5__DOT___inc_addr_T_3;
            }
        }
        vlSelf->__PVT__r_len_1 = (0xffU & ((IData)(vlSelf->__PVT__len_1) 
                                           - (IData)(1U)));
    }
    vlSelf->__PVT__error_0 = __Vdly__error_0;
    vlSelf->__PVT__error_1 = __Vdly__error_1;
    vlSelf->__PVT__error_2 = __Vdly__error_2;
    vlSelf->__PVT__error_3 = __Vdly__error_3;
    vlSelf->__PVT__error_4 = __Vdly__error_4;
    vlSelf->__PVT__error_5 = __Vdly__error_5;
    vlSelf->__PVT__error_6 = __Vdly__error_6;
    vlSelf->__PVT__error_7 = __Vdly__error_7;
    vlSelf->__PVT__error_8 = __Vdly__error_8;
    vlSelf->__PVT__error_9 = __Vdly__error_9;
    vlSelf->__PVT__error_10 = __Vdly__error_10;
    vlSelf->__PVT__error_11 = __Vdly__error_11;
    vlSelf->__PVT__error_12 = __Vdly__error_12;
    vlSelf->__PVT__error_13 = __Vdly__error_13;
    vlSelf->__PVT__error_14 = __Vdly__error_14;
    vlSelf->__PVT__error_15 = __Vdly__error_15;
    vlSelf->__PVT___in_awready_T = ((0U == (IData)(vlSelf->__PVT__w_counter)) 
                                    | (IData)(vlSelf->__PVT__wbeats_latched));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__0\n"); );
    // Body
    if (vlSelf->__PVT__busy) {
        vlSelf->__PVT__len = vlSelf->__PVT__r_len;
        vlSelf->__PVT__addr = vlSelf->__PVT__r_addr;
    } else {
        vlSelf->__PVT__len = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_len;
        vlSelf->__PVT__addr = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr;
    }
    if (vlSelf->__PVT__busy_1) {
        vlSelf->__PVT__len_1 = vlSelf->__PVT__r_len_1;
        vlSelf->__PVT__addr_1 = vlSelf->__PVT__r_addr_1;
    } else {
        vlSelf->__PVT__len_1 = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_len;
        vlSelf->__PVT__addr_1 = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr;
    }
    vlSelf->__PVT__wbeats_valid = ((~ (IData)(vlSelf->__PVT__wbeats_latched)) 
                                   & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_valid));
    vlSelf->__PVT__auto_out_awvalid = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_valid) 
                                       & (IData)(vlSelf->__PVT___in_awready_T));
    vlSelf->__PVT__auto_out_araddr = (~ (((~ (vlSelf->__PVT__addr 
                                              >> 2U)) 
                                          << 2U) | 
                                         (3U & ((~ 
                                                 ((IData)(3U) 
                                                  << (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_size))) 
                                                | (~ vlSelf->__PVT__addr)))));
    vlSelf->__PVT__w_todo = ((0U == (IData)(vlSelf->__PVT__w_counter))
                              ? (IData)(vlSelf->__PVT__wbeats_valid)
                              : (IData)(vlSelf->__PVT__w_counter));
    vlSelf->__VdfgTmp_ha2215a43__0 = ((0U != (IData)(vlSelf->__PVT__w_counter)) 
                                      | (IData)(vlSelf->__PVT__wbeats_valid));
    vlSelf->__PVT__auto_out_awaddr = (~ (((~ (vlSelf->__PVT__addr_1 
                                              >> 2U)) 
                                          << 2U) | 
                                         (3U & ((~ 
                                                 ((IData)(3U) 
                                                  << (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size))) 
                                                | (~ vlSelf->__PVT__addr_1)))));
    vlSelf->__PVT__auto_out_wvalid = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid) 
                                      & (IData)(vlSelf->__VdfgTmp_ha2215a43__0));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__1(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__1\n"); );
    // Body
    vlSelf->__PVT__auto_in_rlast = (((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last) 
                                       << 0xfU) | (
                                                   ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last) 
                                                    << 0xeU) 
                                                   | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last) 
                                                       << 0xdU) 
                                                      | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last) 
                                                          << 0xcU) 
                                                         | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last) 
                                                             << 0xbU) 
                                                            | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last) 
                                                                << 0xaU) 
                                                               | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last) 
                                                                   << 9U) 
                                                                  | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last) 
                                                                      << 8U) 
                                                                     | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last) 
                                                                         << 7U) 
                                                                        | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last) 
                                                                            << 6U) 
                                                                           | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last) 
                                                                               << 5U) 
                                                                              | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last) 
                                                                                << 1U) 
                                                                                | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last)))))))))))))))) 
                                     >> (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid)) 
                                    & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast));
    vlSelf->__PVT__auto_in_bresp = (3U & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp) 
                                          | ((((IData)(vlSelf->__PVT__error_15) 
                                               << 0x1eU) 
                                              | (((IData)(vlSelf->__PVT__error_14) 
                                                  << 0x1cU) 
                                                 | (((IData)(vlSelf->__PVT__error_13) 
                                                     << 0x1aU) 
                                                    | (((IData)(vlSelf->__PVT__error_12) 
                                                        << 0x18U) 
                                                       | (((IData)(vlSelf->__PVT__error_11) 
                                                           << 0x16U) 
                                                          | (((IData)(vlSelf->__PVT__error_10) 
                                                              << 0x14U) 
                                                             | (((IData)(vlSelf->__PVT__error_9) 
                                                                 << 0x12U) 
                                                                | (((IData)(vlSelf->__PVT__error_8) 
                                                                    << 0x10U) 
                                                                   | (((IData)(vlSelf->__PVT__error_7) 
                                                                       << 0xeU) 
                                                                      | (((IData)(vlSelf->__PVT__error_6) 
                                                                          << 0xcU) 
                                                                         | (((IData)(vlSelf->__PVT__error_5) 
                                                                             << 0xaU) 
                                                                            | (((IData)(vlSelf->__PVT__error_4) 
                                                                                << 8U) 
                                                                               | (((IData)(vlSelf->__PVT__error_3) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->__PVT__error_2) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->__PVT__error_1) 
                                                                                << 2U) 
                                                                                | (IData)(vlSelf->__PVT__error_0)))))))))))))))) 
                                             >> (0x1fU 
                                                 & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid) 
                                                    << 1U)))));
    vlSelf->__PVT__auto_in_bvalid = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid));
    vlSelf->__PVT__auto_out_bready = (1U & ((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last)) 
                                            | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_bready)));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__2(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__2\n"); );
    // Body
    vlSelf->__Vcellinp__deq_q__io_deq_ready = ((~ (IData)(
                                                          (0U 
                                                           != (IData)(vlSelf->__PVT__len)))) 
                                               & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arready));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__3(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__3\n"); );
    // Body
    vlSelf->__Vcellinp__in_wdeq_q__io_deq_ready = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wready) 
                                                   & (IData)(vlSelf->__VdfgTmp_ha2215a43__0));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__4(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__4\n"); );
    // Body
    vlSelf->__PVT__in_awready = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awready) 
                                 & (IData)(vlSelf->__PVT___in_awready_T));
    vlSelf->__Vcellinp__deq_q_1__io_deq_ready = ((~ (IData)(
                                                            (0U 
                                                             != (IData)(vlSelf->__PVT__len_1)))) 
                                                 & (IData)(vlSelf->__PVT__in_awready));
}
