// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4Xbar_1.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0\n"); );
    // Body
    vlSelf->__Vdly__idle_3 = vlSelf->__PVT__idle_3;
    vlSelf->__Vdly__idle_4 = vlSelf->__PVT__idle_4;
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0U == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_0_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:597: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 597, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:599: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 599, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_0_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:603: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 603, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:605: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 605, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0U == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_0_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:609: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 609, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:611: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 611, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_0_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:615: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 615, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:617: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 617, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((1U == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_1_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:621: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 621, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:623: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 623, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_1_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:627: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 627, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:629: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 629, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((1U == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_1_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:633: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 633, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:635: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 635, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_1_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:639: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 639, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:641: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 641, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((2U == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_2_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:645: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 645, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:647: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 647, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_2_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:651: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 651, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:653: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 653, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((2U == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_2_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:657: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 657, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:659: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 659, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((2U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_2_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:663: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 663, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:665: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 665, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((3U == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_3_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:669: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 669, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:671: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 671, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_3_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:675: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 675, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:677: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 677, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((3U == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_3_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:681: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 681, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:683: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 683, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((3U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_3_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:687: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 687, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:689: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 689, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((4U == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_4_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:693: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 693, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:695: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 695, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_4_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:699: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 699, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:701: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 701, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((4U == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_4_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:705: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 705, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:707: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 707, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((4U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_4_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:711: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 711, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:713: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 713, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((5U == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_5_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:717: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 717, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:719: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 719, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_5_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:723: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 723, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:725: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 725, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((5U == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_5_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:729: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 729, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:731: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 731, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((5U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_5_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:735: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 735, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:737: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 737, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((6U == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_6_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:741: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 741, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:743: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 743, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_6_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:747: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 747, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:749: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 749, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((6U == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_6_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:753: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 753, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:755: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 755, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((6U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_6_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:759: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 759, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:761: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 761, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((7U == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_7_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:765: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 765, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:767: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 767, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_7_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:771: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 771, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:773: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 773, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((7U == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_7_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:777: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 777, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:779: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 779, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((7U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_7_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:783: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 783, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:785: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 785, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((8U == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_8_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:789: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 789, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:791: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 791, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_8_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:795: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 795, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:797: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 797, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((8U == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_8_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:801: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 801, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:803: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 803, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((8U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_8_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:807: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 807, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:809: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 809, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((9U == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_9_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:813: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 813, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:815: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 815, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_9_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:819: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 819, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:821: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 821, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((9U == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_9_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:825: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 825, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:827: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 827, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((9U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_9_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:831: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 831, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:833: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 833, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xaU == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_10_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:837: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 837, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:839: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 839, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_10_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:843: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 843, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:845: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 845, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xaU == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_10_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:849: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 849, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:851: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 851, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xaU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_10_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:855: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 855, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:857: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 857, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xbU == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_11_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:861: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 861, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:863: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 863, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_11_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:867: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 867, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:869: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 869, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xbU == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_11_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:873: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 873, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:875: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 875, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xbU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_11_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:879: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 879, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:881: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 881, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xcU == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_12_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:885: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 885, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:887: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 887, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_12_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:891: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 891, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:893: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 893, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xcU == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_12_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:897: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 897, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:899: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 899, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xcU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_12_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:903: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 903, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:905: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 905, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xdU == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_13_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:909: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 909, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:911: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 911, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_13_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:915: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 915, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:917: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 917, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xdU == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_13_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:921: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 921, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:923: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 923, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xdU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_13_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:927: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 927, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:929: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 929, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xeU == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_14_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:933: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 933, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:935: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 935, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_14_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:939: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 939, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:941: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 941, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xeU == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_14_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:945: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 945, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:947: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 947, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xeU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_14_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:951: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 951, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:953: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 953, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xfU == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                     & (IData)(vlSelf->__VdfgTmp_h19d4c667__0))) 
                                 | (IData)(vlSelf->__PVT__arFIFOMap_15_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:957: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 957, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:959: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 959, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__arFIFOMap_15_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:963: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 963, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:965: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 965, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xfU == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4))) 
                                 | (IData)(vlSelf->__PVT__awFIFOMap_15_count))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:969: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:131 assert (!resp_fire || count =/= 0.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 969, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:971: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 971, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ ((0xfU == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                     & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                 | (~ (IData)(vlSelf->__PVT__awFIFOMap_15_count)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:975: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:132 assert (!req_fire  || count =/= flight.U)\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 975, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:977: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 977, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ (((~ (IData)(vlSelf->__PVT__prefixOR_1)) 
                                  | (~ (IData)(vlSelf->__PVT__winner_3_1))) 
                                 & ((~ ((IData)(vlSelf->__PVT__prefixOR_1) 
                                        | (IData)(vlSelf->__PVT__winner_3_1))) 
                                    | (~ (IData)(vlSelf->__PVT__winner_3_2))))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:983: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:286 assert((prefixOR zip winner) map { case (p,w) => !p || !w } reduce {_ && _})\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 983, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:985: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 985, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((((~ (IData)(vlSelf->__PVT__anyValid)) 
                                   | (IData)(vlSelf->__PVT__prefixOR_1)) 
                                  | (IData)(vlSelf->__PVT__winner_3_1)) 
                                 | (IData)(vlSelf->__PVT__winner_3_2))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:989: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:288 assert (!anyValid || winner.reduce(_||_))\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 989, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:991: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 991, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ ((~ (IData)(vlSelf->__PVT__winner_4_0)) 
                                 | (~ (IData)(vlSelf->__PVT__winner_4_2)))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:995: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:286 assert((prefixOR zip winner) map { case (p,w) => !p || !w } reduce {_ && _})\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 995, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:997: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 997, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                           & (~ (((~ (IData)(vlSelf->__PVT__anyValid_1)) 
                                  | (IData)(vlSelf->__PVT__winner_4_0)) 
                                 | (IData)(vlSelf->__PVT__winner_4_2))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:1001: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1: Assertion failed\n    at Xbar.scala:288 assert (!anyValid || winner.reduce(_||_))\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 1001, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:1003: Assertion failed in %NysyxSoCFull.asic.axi4xbar_1\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/build/ysyxSoCFull.v", 1003, "");
    }
    vlSelf->__PVT__arFIFOMap_15_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                               & (((IData)(vlSelf->__PVT__arFIFOMap_15_count) 
                                                   + 
                                                   ((0xfU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                    & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                  - 
                                                  ((0xfU 
                                                    == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                   & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_14_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                               & (((IData)(vlSelf->__PVT__arFIFOMap_14_count) 
                                                   + 
                                                   ((0xeU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                    & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                  - 
                                                  ((0xeU 
                                                    == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                   & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_13_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                               & (((IData)(vlSelf->__PVT__arFIFOMap_13_count) 
                                                   + 
                                                   ((0xdU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                    & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                  - 
                                                  ((0xdU 
                                                    == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                   & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_12_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                               & (((IData)(vlSelf->__PVT__arFIFOMap_12_count) 
                                                   + 
                                                   ((0xcU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                    & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                  - 
                                                  ((0xcU 
                                                    == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                   & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_11_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                               & (((IData)(vlSelf->__PVT__arFIFOMap_11_count) 
                                                   + 
                                                   ((0xbU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                    & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                  - 
                                                  ((0xbU 
                                                    == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                   & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_4_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__arFIFOMap_4_count) 
                                                  + 
                                                  ((4U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                 - 
                                                 ((4U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                  & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_3_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__arFIFOMap_3_count) 
                                                  + 
                                                  ((3U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                 - 
                                                 ((3U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                  & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_2_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__arFIFOMap_2_count) 
                                                  + 
                                                  ((2U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                 - 
                                                 ((2U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                  & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_0_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__arFIFOMap_0_count) 
                                                  + 
                                                  ((0U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                 - 
                                                 ((0U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                  & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_1_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__arFIFOMap_1_count) 
                                                  + 
                                                  ((1U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                 - 
                                                 ((1U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                  & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_5_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__arFIFOMap_5_count) 
                                                  + 
                                                  ((5U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                 - 
                                                 ((5U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                  & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_6_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__arFIFOMap_6_count) 
                                                  + 
                                                  ((6U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                 - 
                                                 ((6U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                  & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_7_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__arFIFOMap_7_count) 
                                                  + 
                                                  ((7U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                 - 
                                                 ((7U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                  & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_8_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__arFIFOMap_8_count) 
                                                  + 
                                                  ((8U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                 - 
                                                 ((8U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                  & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_9_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__arFIFOMap_9_count) 
                                                  + 
                                                  ((9U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                 - 
                                                 ((9U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                  & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__arFIFOMap_10_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                               & (((IData)(vlSelf->__PVT__arFIFOMap_10_count) 
                                                   + 
                                                   ((0xaU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id)) 
                                                    & (IData)(vlSelf->__PVT___arFIFOMap_15_T_1))) 
                                                  - 
                                                  ((0xaU 
                                                    == (IData)(vlSelf->__PVT__auto_anon_in_rid)) 
                                                   & (IData)(vlSelf->__VdfgTmp_h19d4c667__0)))));
    vlSelf->__PVT__awFIFOMap_15_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                               & (((IData)(vlSelf->__PVT__awFIFOMap_15_count) 
                                                   + 
                                                   ((0xfU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                    & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                  - 
                                                  ((0xfU 
                                                    == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_14_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                               & (((IData)(vlSelf->__PVT__awFIFOMap_14_count) 
                                                   + 
                                                   ((0xeU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                    & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                  - 
                                                  ((0xeU 
                                                    == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_13_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                               & (((IData)(vlSelf->__PVT__awFIFOMap_13_count) 
                                                   + 
                                                   ((0xdU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                    & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                  - 
                                                  ((0xdU 
                                                    == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_12_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                               & (((IData)(vlSelf->__PVT__awFIFOMap_12_count) 
                                                   + 
                                                   ((0xcU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                    & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                  - 
                                                  ((0xcU 
                                                    == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_11_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                               & (((IData)(vlSelf->__PVT__awFIFOMap_11_count) 
                                                   + 
                                                   ((0xbU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                    & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                  - 
                                                  ((0xbU 
                                                    == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_4_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__awFIFOMap_4_count) 
                                                  + 
                                                  ((4U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                 - 
                                                 ((4U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                  & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_3_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__awFIFOMap_3_count) 
                                                  + 
                                                  ((3U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                 - 
                                                 ((3U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                  & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_2_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__awFIFOMap_2_count) 
                                                  + 
                                                  ((2U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                 - 
                                                 ((2U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                  & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_0_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__awFIFOMap_0_count) 
                                                  + 
                                                  ((0U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                 - 
                                                 ((0U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                  & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_1_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__awFIFOMap_1_count) 
                                                  + 
                                                  ((1U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                 - 
                                                 ((1U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                  & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_5_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__awFIFOMap_5_count) 
                                                  + 
                                                  ((5U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                 - 
                                                 ((5U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                  & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_6_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__awFIFOMap_6_count) 
                                                  + 
                                                  ((6U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                 - 
                                                 ((6U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                  & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_7_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__awFIFOMap_7_count) 
                                                  + 
                                                  ((7U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                 - 
                                                 ((7U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                  & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_8_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__awFIFOMap_8_count) 
                                                  + 
                                                  ((8U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                 - 
                                                 ((8U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                  & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_9_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                              & (((IData)(vlSelf->__PVT__awFIFOMap_9_count) 
                                                  + 
                                                  ((9U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                 - 
                                                 ((9U 
                                                   == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                  & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__awFIFOMap_10_count = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                               & (((IData)(vlSelf->__PVT__awFIFOMap_10_count) 
                                                   + 
                                                   ((0xaU 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id)) 
                                                    & (IData)(vlSelf->__PVT___awFIFOMap_15_T_1))) 
                                                  - 
                                                  ((0xaU 
                                                    == (IData)(vlSelf->__PVT__auto_anon_in_bid)) 
                                                   & (IData)(vlSelf->__PVT___awFIFOMap_15_T_4)))));
    vlSelf->__PVT__latched = ((~ (IData)(vlSymsp->TOP.reset)) 
                              & ((~ ((IData)(vlSelf->__PVT___portsAWOI_in_0_awready_T_4) 
                                     & (IData)(vlSelf->__PVT__in_0_awvalid))) 
                                 & (((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__full)) 
                                     & (IData)(vlSelf->__PVT__awIn_0_io_enq_valid)) 
                                    | (IData)(vlSelf->__PVT__latched))));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__1(VysyxSoCFull_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__1\n"); );
    // Body
    vlSelf->__PVT___anonIn_awready_T = (1U & ((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__full)) 
                                              | (IData)(vlSelf->__PVT__latched)));
    if (vlSymsp->TOP.reset) {
        vlSelf->__Vdly__idle_3 = 1U;
        vlSelf->__PVT__readys_mask = 7U;
        vlSelf->__PVT__state_3_0 = 0U;
        vlSelf->__PVT__state_3_1 = 0U;
        vlSelf->__PVT__state_3_2 = 0U;
        vlSelf->__Vdly__idle_4 = 1U;
        vlSelf->__PVT__readys_mask_1 = 7U;
        vlSelf->__PVT__state_4_0 = 0U;
        vlSelf->__PVT__state_4_2 = 0U;
    } else {
        vlSelf->__Vdly__idle_3 = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready) 
                                   & (IData)(vlSelf->__PVT__auto_anon_in_rvalid)) 
                                  | ((~ (IData)(vlSelf->__PVT__anyValid)) 
                                     & (IData)(vlSelf->__PVT__idle_3)));
        if (((IData)(vlSelf->__PVT__idle_3) & (0U != (IData)(vlSelf->__PVT__readys_valid)))) {
            vlSelf->__PVT__unnamedblk1__DOT___readys_mask_T 
                = ((IData)(vlSelf->__PVT__readys_readys) 
                   & (IData)(vlSelf->__PVT__readys_valid));
            vlSelf->__PVT__unnamedblk1__DOT___readys_mask_T_3 
                = ((IData)(vlSelf->__PVT__unnamedblk1__DOT___readys_mask_T) 
                   | (6U & ((IData)(vlSelf->__PVT__unnamedblk1__DOT___readys_mask_T) 
                            << 1U)));
            vlSelf->__PVT__readys_mask = ((IData)(vlSelf->__PVT__unnamedblk1__DOT___readys_mask_T_3) 
                                          | (4U & ((IData)(vlSelf->__PVT__unnamedblk1__DOT___readys_mask_T_3) 
                                                   << 2U)));
        }
        if (vlSelf->__PVT__idle_3) {
            vlSelf->__PVT__state_3_0 = vlSelf->__PVT__prefixOR_1;
            vlSelf->__PVT__state_3_1 = vlSelf->__PVT__winner_3_1;
            vlSelf->__PVT__state_3_2 = vlSelf->__PVT__winner_3_2;
        }
        vlSelf->__Vdly__idle_4 = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready) 
                                   & (IData)(vlSelf->__PVT__auto_anon_in_bvalid)) 
                                  | ((~ (IData)(vlSelf->__PVT__anyValid_1)) 
                                     & (IData)(vlSelf->__PVT__idle_4)));
        if (((IData)(vlSelf->__PVT__idle_4) & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_full) 
                                               | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bvalid)))) {
            vlSelf->__PVT__unnamedblk2__DOT___readys_mask_T_8 
                = ((IData)(vlSelf->__PVT__readys_readys_1) 
                   & (IData)(vlSelf->__PVT__readys_valid_1));
            vlSelf->__PVT__unnamedblk2__DOT___readys_mask_T_11 
                = ((IData)(vlSelf->__PVT__unnamedblk2__DOT___readys_mask_T_8) 
                   | (6U & ((IData)(vlSelf->__PVT__unnamedblk2__DOT___readys_mask_T_8) 
                            << 1U)));
            vlSelf->__PVT__readys_mask_1 = ((IData)(vlSelf->__PVT__unnamedblk2__DOT___readys_mask_T_11) 
                                            | (4U & 
                                               ((IData)(vlSelf->__PVT__unnamedblk2__DOT___readys_mask_T_11) 
                                                << 2U)));
        }
        if (vlSelf->__PVT__idle_4) {
            vlSelf->__PVT__state_4_0 = vlSelf->__PVT__winner_4_0;
            vlSelf->__PVT__state_4_2 = vlSelf->__PVT__winner_4_2;
        }
    }
    vlSelf->__PVT__idle_3 = vlSelf->__Vdly__idle_3;
    vlSelf->__PVT__idle_4 = vlSelf->__Vdly__idle_4;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__0\n"); );
    // Body
    vlSelf->__PVT__requestARIO_0_2 = (0U == ((8U & 
                                              (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                               >> 0x1cU)) 
                                             | ((6U 
                                                 & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                    >> 0x1bU)) 
                                                | (1U 
                                                   & (~ 
                                                      (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                       >> 0x18U))))));
    vlSelf->__PVT__requestARIO_0_1 = (0U == ((0x10U 
                                              & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                 >> 0x1bU)) 
                                             | ((0xcU 
                                                 & (8U 
                                                    ^ 
                                                    (0x3cU 
                                                     & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                        >> 0x1aU)))) 
                                                | ((2U 
                                                    & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                       >> 0x17U)) 
                                                   | (1U 
                                                      & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                         >> 0xcU))))));
    vlSelf->__PVT__requestARIO_0_0 = ((0U == ((8U & 
                                               (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                >> 0x1cU)) 
                                              | ((4U 
                                                  & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                     >> 0x1bU)) 
                                                 | ((2U 
                                                     & ((~ 
                                                         (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                          >> 0x1cU)) 
                                                        << 1U)) 
                                                    | (1U 
                                                       & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                          >> 0x18U)))))) 
                                      | ((0U == ((8U 
                                                  & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                     >> 0x1cU)) 
                                                 | ((6U 
                                                     & (4U 
                                                        ^ 
                                                        (0x1eU 
                                                         & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                            >> 0x1bU)))) 
                                                    | (1U 
                                                       & (~ 
                                                          (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                           >> 0x18U)))))) 
                                         | ((0U == 
                                             ((4U & 
                                               (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                >> 0x1dU)) 
                                              | (3U 
                                                 & (~ 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                     >> 0x1cU))))) 
                                            | ((0U 
                                                == 
                                                ((8U 
                                                  & ((~ 
                                                      (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                       >> 0x1fU)) 
                                                     << 3U)) 
                                                 | ((6U 
                                                     & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                        >> 0x1bU)) 
                                                    | (1U 
                                                       & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                          >> 0x18U))))) 
                                               | (0U 
                                                  == 
                                                  ((4U 
                                                    & (4U 
                                                       ^ 
                                                       (4U 
                                                        & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                           >> 0x1dU)))) 
                                                   | (3U 
                                                      & (2U 
                                                         ^ 
                                                         (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr 
                                                          >> 0x1cU)))))))));
    vlSelf->__PVT__requestAWIO_0_2 = (0U == ((8U & 
                                              (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                               >> 0x1cU)) 
                                             | ((6U 
                                                 & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                    >> 0x1bU)) 
                                                | (1U 
                                                   & (~ 
                                                      (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                       >> 0x18U))))));
    vlSelf->__PVT__requestAWIO_0_0 = ((0U == ((8U & 
                                               (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                >> 0x1cU)) 
                                              | ((4U 
                                                  & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                     >> 0x1bU)) 
                                                 | ((2U 
                                                     & ((~ 
                                                         (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                          >> 0x1cU)) 
                                                        << 1U)) 
                                                    | (1U 
                                                       & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                          >> 0x18U)))))) 
                                      | ((0U == ((8U 
                                                  & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                     >> 0x1cU)) 
                                                 | ((6U 
                                                     & (4U 
                                                        ^ 
                                                        (0x1eU 
                                                         & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                            >> 0x1bU)))) 
                                                    | (1U 
                                                       & (~ 
                                                          (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                           >> 0x18U)))))) 
                                         | ((0U == 
                                             ((4U & 
                                               (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                >> 0x1dU)) 
                                              | (3U 
                                                 & (~ 
                                                    (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                     >> 0x1cU))))) 
                                            | ((0U 
                                                == 
                                                ((8U 
                                                  & ((~ 
                                                      (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                       >> 0x1fU)) 
                                                     << 3U)) 
                                                 | ((6U 
                                                     & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                        >> 0x1bU)) 
                                                    | (1U 
                                                       & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                          >> 0x18U))))) 
                                               | (0U 
                                                  == 
                                                  ((4U 
                                                    & (4U 
                                                       ^ 
                                                       (4U 
                                                        & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                           >> 0x1dU)))) 
                                                   | (3U 
                                                      & (2U 
                                                         ^ 
                                                         (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                          >> 0x1cU)))))))));
    vlSelf->__PVT__in_0_awvalid = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awvalid) 
                                   & (IData)(vlSelf->__PVT___anonIn_awready_T));
    vlSelf->__PVT__awIn_0_io_enq_valid = ((~ (IData)(vlSelf->__PVT__latched)) 
                                          & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awvalid));
    vlSelf->__PVT__auto_anon_out_0_arvalid = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid) 
                                              & (IData)(vlSelf->__PVT__requestARIO_0_0));
    vlSelf->__Vcellinp__awIn_0__io_enq_bits = (((IData)(vlSelf->__PVT__requestAWIO_0_2) 
                                                << 2U) 
                                               | (((0U 
                                                    == 
                                                    ((0x10U 
                                                      & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                         >> 0x1bU)) 
                                                     | ((0xcU 
                                                         & (8U 
                                                            ^ 
                                                            (0x3cU 
                                                             & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                                >> 0x1aU)))) 
                                                        | ((2U 
                                                            & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                               >> 0x17U)) 
                                                           | (1U 
                                                              & (vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr 
                                                                 >> 0xcU)))))) 
                                                   << 1U) 
                                                  | (IData)(vlSelf->__PVT__requestAWIO_0_0)));
    vlSelf->__PVT__auto_anon_out_2_awvalid = ((IData)(vlSelf->__PVT__in_0_awvalid) 
                                              & (IData)(vlSelf->__PVT__requestAWIO_0_2));
    vlSelf->__PVT__auto_anon_out_0_awvalid = ((IData)(vlSelf->__PVT__in_0_awvalid) 
                                              & (IData)(vlSelf->__PVT__requestAWIO_0_0));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__1(VysyxSoCFull_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__1\n"); );
    // Body
    vlSelf->__PVT__in_0_wvalid = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_valid) 
                                  & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wvalid));
    vlSelf->__PVT__auto_anon_out_0_wvalid = ((IData)(vlSelf->__PVT__in_0_wvalid) 
                                             & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__2(VysyxSoCFull_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__2\n"); );
    // Init
    CData/*2:0*/ __PVT___readys_filter_T_1;
    __PVT___readys_filter_T_1 = 0;
    CData/*3:0*/ __PVT___GEN_1;
    __PVT___GEN_1 = 0;
    CData/*2:0*/ __PVT___readys_filter_T_3;
    __PVT___readys_filter_T_3 = 0;
    CData/*1:0*/ __PVT___GEN_2;
    __PVT___GEN_2 = 0;
    // Body
    vlSelf->__PVT__anyValid = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rvalid) 
                               | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__state) 
                                  | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_full)));
    vlSelf->__PVT__readys_valid = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_full) 
                                    << 2U) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__state) 
                                               << 1U) 
                                              | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rvalid)));
    vlSelf->__PVT__anyValid_1 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bvalid) 
                                 | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_full));
    vlSelf->__PVT__readys_valid_1 = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_full) 
                                      << 2U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bvalid));
    __PVT___readys_filter_T_1 = ((~ (IData)(vlSelf->__PVT__readys_mask)) 
                                 & (IData)(vlSelf->__PVT__readys_valid));
    __PVT___readys_filter_T_3 = ((~ (IData)(vlSelf->__PVT__readys_mask_1)) 
                                 & (IData)(vlSelf->__PVT__readys_valid_1));
    __PVT___GEN_1 = (((0xcU & ((IData)(__PVT___readys_filter_T_1) 
                               << 2U)) | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_full) 
                                           << 1U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__state))) 
                     | (((IData)(__PVT___readys_filter_T_1) 
                         << 1U) | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_full)));
    __PVT___GEN_2 = (3U & ((IData)(__PVT___readys_filter_T_3) 
                           | ((IData)(__PVT___readys_filter_T_3) 
                              >> 1U)));
    vlSelf->__PVT__readys_readys = (7U & (~ (((4U & (IData)(vlSelf->__PVT__readys_mask)) 
                                              | ((2U 
                                                  & ((0x7ffffffeU 
                                                      & ((IData)(__PVT___readys_filter_T_1) 
                                                         >> 1U)) 
                                                     | (0xfffffffeU 
                                                        & (IData)(vlSelf->__PVT__readys_mask)))) 
                                                 | (1U 
                                                    & (((IData)(__PVT___GEN_1) 
                                                        >> 3U) 
                                                       | (IData)(vlSelf->__PVT__readys_mask))))) 
                                             & ((IData)(__PVT___GEN_1) 
                                                | ((4U 
                                                    & (IData)(__PVT___readys_filter_T_1)) 
                                                   | (3U 
                                                      & ((IData)(__PVT___GEN_1) 
                                                         >> 2U)))))));
    vlSelf->__PVT__readys_readys_1 = (7U & (~ (((4U 
                                                 & (IData)(vlSelf->__PVT__readys_mask_1)) 
                                                | ((2U 
                                                    & ((0x7ffffffeU 
                                                        & ((IData)(__PVT___readys_filter_T_3) 
                                                           >> 1U)) 
                                                       | (0xfffffffeU 
                                                          & (IData)(vlSelf->__PVT__readys_mask_1)))) 
                                                   | (1U 
                                                      & (((IData)(__PVT___GEN_2) 
                                                          >> 1U) 
                                                         | (IData)(vlSelf->__PVT__readys_mask_1))))) 
                                               & (((4U 
                                                    & ((IData)(__PVT___GEN_2) 
                                                       << 2U)) 
                                                   | ((2U 
                                                       & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_full) 
                                                           | (IData)(__PVT___readys_filter_T_3)) 
                                                          << 1U)) 
                                                      | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_full))) 
                                                  | ((4U 
                                                      & (IData)(__PVT___readys_filter_T_3)) 
                                                     | (IData)(__PVT___GEN_2))))));
    vlSelf->__PVT__auto_anon_out_2_rready = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready) 
                                             & ((IData)(vlSelf->__PVT__idle_3)
                                                 ? 
                                                ((IData)(vlSelf->__PVT__readys_readys) 
                                                 >> 2U)
                                                 : (IData)(vlSelf->__PVT__state_3_2)));
    vlSelf->__PVT__winner_3_1 = (((IData)(vlSelf->__PVT__readys_readys) 
                                  >> 1U) & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__state));
    vlSelf->__PVT__prefixOR_1 = ((IData)(vlSelf->__PVT__readys_readys) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rvalid));
    vlSelf->__PVT__winner_3_2 = (((IData)(vlSelf->__PVT__readys_readys) 
                                  >> 2U) & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_full));
    if (vlSelf->__PVT__idle_3) {
        vlSelf->__PVT__auto_anon_in_rvalid = vlSelf->__PVT__anyValid;
        vlSelf->__PVT__muxState_3_1 = vlSelf->__PVT__winner_3_1;
        vlSelf->__PVT__muxState_3_0 = vlSelf->__PVT__prefixOR_1;
        vlSelf->__PVT__muxState_3_2 = vlSelf->__PVT__winner_3_2;
    } else {
        vlSelf->__PVT__auto_anon_in_rvalid = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rvalid) 
                                               & (IData)(vlSelf->__PVT__state_3_0)) 
                                              | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__state) 
                                                  & (IData)(vlSelf->__PVT__state_3_1)) 
                                                 | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_full) 
                                                    & (IData)(vlSelf->__PVT__state_3_2))));
        vlSelf->__PVT__muxState_3_1 = vlSelf->__PVT__state_3_1;
        vlSelf->__PVT__muxState_3_0 = vlSelf->__PVT__state_3_0;
        vlSelf->__PVT__muxState_3_2 = vlSelf->__PVT__state_3_2;
    }
    vlSelf->__PVT__winner_4_0 = ((IData)(vlSelf->__PVT__readys_readys_1) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bvalid));
    vlSelf->__PVT__winner_4_2 = (((IData)(vlSelf->__PVT__readys_readys_1) 
                                  >> 2U) & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_full));
    if (vlSelf->__PVT__idle_4) {
        vlSelf->__PVT__auto_anon_in_bvalid = vlSelf->__PVT__anyValid_1;
        vlSelf->__PVT__muxState_4_0 = vlSelf->__PVT__winner_4_0;
        vlSelf->__PVT__muxState_4_2 = vlSelf->__PVT__winner_4_2;
    } else {
        vlSelf->__PVT__auto_anon_in_bvalid = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bvalid) 
                                               & (IData)(vlSelf->__PVT__state_4_0)) 
                                              | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_full) 
                                                 & (IData)(vlSelf->__PVT__state_4_2)));
        vlSelf->__PVT__muxState_4_0 = vlSelf->__PVT__state_4_0;
        vlSelf->__PVT__muxState_4_2 = vlSelf->__PVT__state_4_2;
    }
    vlSelf->__PVT__auto_anon_in_rresp = (((IData)(vlSelf->__PVT__muxState_3_0)
                                           ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bresp)
                                           : 0U) | 
                                         ((IData)(vlSelf->__PVT__muxState_3_2)
                                           ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_sel1)
                                               ? 0U
                                               : 3U)
                                           : 0U));
    vlSelf->__PVT__auto_anon_in_rdata = (((IData)(vlSelf->__PVT__muxState_3_0)
                                           ? ((1U == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state))
                                               ? vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_prdata
                                               : vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_rdata_r)
                                           : 0U) | 
                                         (((IData)(vlSelf->__PVT__muxState_3_1)
                                            ? vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__nodeIn_rdata_r
                                            : 0U) | 
                                          ((IData)(vlSelf->__PVT__muxState_3_2)
                                            ? ((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG)
                                                  ? 
                                                 (vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                  >> 0x18U)
                                                  : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r3)) 
                                                << 0x18U) 
                                               | ((0xff0000U 
                                                   & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG)
                                                        ? 
                                                       (vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                        >> 0x10U)
                                                        : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r2)) 
                                                      << 0x10U)) 
                                                  | ((0xff00U 
                                                      & (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG)
                                                           ? 
                                                          (vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data 
                                                           >> 8U)
                                                           : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r1)) 
                                                         << 8U)) 
                                                     | (0xffU 
                                                        & ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG)
                                                            ? vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data
                                                            : (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r0))))))
                                            : 0U)));
    vlSelf->__PVT__auto_anon_in_rlast = ((IData)(vlSelf->__PVT__muxState_3_0) 
                                         | ((IData)(vlSelf->__PVT__muxState_3_1) 
                                            | (IData)(vlSelf->__PVT__muxState_3_2)));
    vlSelf->__PVT__auto_anon_in_rid = (((IData)(vlSelf->__PVT__muxState_3_0)
                                         ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__rid_reg)
                                         : 0U) | (((IData)(vlSelf->__PVT__muxState_3_1)
                                                    ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__nodeIn_rid_r)
                                                    : 0U) 
                                                  | ((IData)(vlSelf->__PVT__muxState_3_2)
                                                      ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_id)
                                                      : 0U)));
    vlSelf->__PVT__auto_anon_in_bresp = (((IData)(vlSelf->__PVT__muxState_4_0)
                                           ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bresp)
                                           : 0U) | 
                                         ((IData)(vlSelf->__PVT__muxState_4_2)
                                           ? ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_sel1)
                                               ? 0U
                                               : 3U)
                                           : 0U));
    vlSelf->__PVT__auto_anon_in_bid = (((IData)(vlSelf->__PVT__muxState_4_0)
                                         ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__bid_reg)
                                         : 0U) | ((IData)(vlSelf->__PVT__muxState_4_2)
                                                   ? (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_id)
                                                   : 0U));
    vlSelf->__VdfgTmp_h19d4c667__0 = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb.__PVT__s_rready) 
                                       & (IData)(vlSelf->__PVT__auto_anon_in_rvalid)) 
                                      & (IData)(vlSelf->__PVT__auto_anon_in_rlast));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__3(VysyxSoCFull_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__3\n"); );
    // Body
    vlSelf->__PVT__auto_anon_in_arready = (((IData)(vlSelf->__PVT__requestARIO_0_0) 
                                            & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arready)) 
                                           | (((IData)(vlSelf->__PVT__requestARIO_0_1) 
                                               & (~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__state))) 
                                              | ((IData)(vlSelf->__PVT__requestARIO_0_2) 
                                                 & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arready))));
    vlSelf->__PVT___awFIFOMap_15_T_4 = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready) 
                                        & (IData)(vlSelf->__PVT__auto_anon_in_bvalid));
    vlSelf->__PVT__auto_anon_out_2_bready = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready) 
                                             & ((IData)(vlSelf->__PVT__idle_4)
                                                 ? 
                                                ((IData)(vlSelf->__PVT__readys_readys_1) 
                                                 >> 2U)
                                                 : (IData)(vlSelf->__PVT__state_4_2)));
    vlSelf->__PVT___arFIFOMap_15_T_1 = ((IData)(vlSelf->__PVT__auto_anon_in_arready) 
                                        & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__4(VysyxSoCFull_AXI4Xbar_1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__4\n"); );
    // Init
    CData/*0:0*/ __PVT___portsWOI_in_0_wready_T_4;
    __PVT___portsWOI_in_0_wready_T_4 = 0;
    // Body
    __PVT___portsWOI_in_0_wready_T_4 = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                         & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awready)) 
                                        | (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits) 
                                            >> 2U) 
                                           & ((IData)(vlSelf->__PVT__auto_anon_out_2_awvalid) 
                                              & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__VdfgTmp_h8d807e6f__0))));
    vlSelf->__PVT___portsAWOI_in_0_awready_T_4 = (((IData)(vlSelf->__PVT__requestAWIO_0_0) 
                                                   & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awready)) 
                                                  | ((IData)(vlSelf->__PVT__requestAWIO_0_2) 
                                                     & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awready)));
    vlSelf->__PVT__auto_anon_in_wready = ((IData)(__PVT___portsWOI_in_0_wready_T_4) 
                                          & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_valid));
    vlSelf->__Vcellinp__awIn_0__io_deq_ready = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wvalid) 
                                                & ((1U 
                                                    == (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_todo)) 
                                                   & (IData)(__PVT___portsWOI_in_0_wready_T_4)));
    vlSelf->__PVT__auto_anon_in_awready = ((IData)(vlSelf->__PVT___portsAWOI_in_0_awready_T_4) 
                                           & (IData)(vlSelf->__PVT___anonIn_awready_T));
    vlSelf->__PVT___awFIFOMap_15_T_1 = ((IData)(vlSelf->__PVT__auto_anon_in_awready) 
                                        & (IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awvalid));
}
