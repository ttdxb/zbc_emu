// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCFull___024root___dump_triggers__ico(VysyxSoCFull___024root* vlSelf);
#endif  // VL_DEBUG

void VysyxSoCFull___024root___eval_triggers__ico(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.at(0U) = (0U == vlSelf->__VicoIterCount);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VysyxSoCFull___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

void VysyxSoCFull_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCFull__asic__0(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_uart_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull_uart_top_apb* vlSelf);
void VysyxSoCFull_uart_regs___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull_uart_regs* vlSelf);

void VysyxSoCFull___024root___eval_ico(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_ico\n"); );
    // Body
    if (vlSelf->__VicoTriggered.at(0U)) {
        VysyxSoCFull_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCFull__asic__0((&vlSymsp->TOP__ysyxSoCFull__asic));
        vlSelf->__Vm_traceActivity[1U] = 1U;
        VysyxSoCFull_uart_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
        VysyxSoCFull_uart_regs___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCFull___024root___dump_triggers__act(VysyxSoCFull___024root* vlSelf);
#endif  // VL_DEBUG

void VysyxSoCFull___024root___eval_triggers__act(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.at(0U) = ((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__sck)) 
                                      & (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__sck));
    vlSelf->__VactTriggered.at(1U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__sck) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__sck)));
    vlSelf->__VactTriggered.at(2U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__ce_n) 
                                       & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__ce_n))) 
                                      | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__sck) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__sck))));
    vlSelf->__VactTriggered.at(3U) = ((~ (IData)(vlSelf->clock)) 
                                      & (IData)(vlSelf->__Vtrigrprev__TOP__clock));
    vlSelf->__VactTriggered.at(4U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out) 
                                       & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_out))) 
                                      | ((IData)(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__flash__ss) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull____Vcellinp__flash__ss))));
    vlSelf->__VactTriggered.at(5U) = (((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out)) 
                                       & (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_out)) 
                                      | ((IData)(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__bitrev__ss) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull____Vcellinp__bitrev__ss))));
    vlSelf->__VactTriggered.at(6U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out) 
                                       & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_out))) 
                                      | ((IData)(vlSymsp->TOP__ysyxSoCFull.__Vcellinp__bitrev__ss) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull____Vcellinp__bitrev__ss))));
    vlSelf->__VactTriggered.at(7U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_out)));
    vlSelf->__VactTriggered.at(8U) = ((IData)(vlSelf->clock) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clock)));
    vlSelf->__VactTriggered.at(9U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__ebreak) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__exu____PVT__ebreak)));
    vlSelf->__VactTriggered.at(0xaU) = (((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset)) 
                                         & (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic____Vcellinp__cpu__reset)) 
                                        | ((IData)(vlSelf->clock) 
                                           & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clock))));
    vlSelf->__VactTriggered.at(0xbU) = (((IData)(vlSelf->clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clock))) 
                                        | ((IData)(vlSelf->reset) 
                                           & (~ (IData)(vlSelf->__Vtrigrprev__TOP__reset))));
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__sck 
        = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__sck;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__ce_n 
        = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__ce_n;
    vlSelf->__Vtrigrprev__TOP__clock = vlSelf->clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_out 
        = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull____Vcellinp__flash__ss 
        = vlSymsp->TOP__ysyxSoCFull.__Vcellinp__flash__ss;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull____Vcellinp__bitrev__ss 
        = vlSymsp->TOP__ysyxSoCFull.__Vcellinp__bitrev__ss;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__exu____PVT__ebreak 
        = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__ebreak;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic____Vcellinp__cpu__reset 
        = vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset;
    vlSelf->__Vtrigrprev__TOP__reset = vlSelf->reset;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VysyxSoCFull___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void VysyxSoCFull___024root___nba_sequent__TOP__0(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___nba_sequent__TOP__0\n"); );
    // Body
    vlSelf->externalPins_uart_tx = (IData)((((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr) 
                                             >> 4U) 
                                            | (IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o)));
}

void VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__0(VysyxSoCFull_ysyx_23060196_EXU* vlSelf);
void VysyxSoCFull_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__0(VysyxSoCFull_ysyx_23060196_CSR* vlSelf);
void VysyxSoCFull_ysyx_23060196_RegisterFile___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__register__0(VysyxSoCFull_ysyx_23060196_RegisterFile* vlSelf);
void VysyxSoCFull_ysyx_23060196_cpu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__0(VysyxSoCFull_ysyx_23060196_cpu* vlSelf);
void VysyxSoCFull_ysyx_23060196_CLINT___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__clint__0(VysyxSoCFull_ysyx_23060196_CLINT* vlSelf);
void VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0(VysyxSoCFull_ysyx_23060196_LSU* vlSelf);
void VysyxSoCFull_ysyx_23060196_PC___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__mpc__0(VysyxSoCFull_ysyx_23060196_PC* vlSelf);
void VysyxSoCFull_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__0(VysyxSoCFull_ysyx_23060196_IFU* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull_PSRAM_READER* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__0(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_AXI4MROM___nba_sequent__TOP__ysyxSoCFull__asic__lmrom__0(VysyxSoCFull_AXI4MROM* vlSelf);
void VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__0(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_ysyx_23060196_XBAR___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__0(VysyxSoCFull_ysyx_23060196_XBAR* vlSelf);
void VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(VysyxSoCFull_raminfr* vlSelf);
void VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(VysyxSoCFull_raminfr* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf);
void VysyxSoCFull_mem_2048x32___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0(VysyxSoCFull_mem_2048x32* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_ram_2x3___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0(VysyxSoCFull_ram_2x3* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_sequent__TOP__ysyxSoCFull__asic__axi42apb__0(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_Queue2_UInt3___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(VysyxSoCFull_Queue2_UInt3* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAR___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0(VysyxSoCFull_Queue1_AXI4BundleAR* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf);
void VysyxSoCFull_uart_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull_uart_top_apb* vlSelf);
void VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__1(VysyxSoCFull_ysyx_23060196_EXU* vlSelf);
void VysyxSoCFull_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__idu__0(VysyxSoCFull_ysyx_23060196_IDU* vlSelf);
void VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10___nba_sequent__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain__0(VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__0(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__wb_module__0(VysyxSoCFull_ysyx_23060196_WB* vlSelf);
void VysyxSoCFull_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__1(VysyxSoCFull_ysyx_23060196_CSR* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__1(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyx_23060196_XBAR___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__1(VysyxSoCFull_ysyx_23060196_XBAR* vlSelf);
void VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__2(VysyxSoCFull_ysyx_23060196_EXU* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_ysyx_23060196_PC___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__mpc__1(VysyxSoCFull_ysyx_23060196_PC* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__1(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__3(VysyxSoCFull_ysyx_23060196_EXU* vlSelf);
void VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__0(VysyxSoCFull_bitrev* vlSelf);
void VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__0(VysyxSoCFull_flash* vlSelf);
void VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__0(VysyxSoCFull_psram* vlSelf);
void VysyxSoCFull_psram_cmd___nba_sequent__TOP__ysyxSoCFull__psram__psram_cmd_i__0(VysyxSoCFull_psram_cmd* vlSelf);
void VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__1(VysyxSoCFull_psram* vlSelf);
void VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__2(VysyxSoCFull_psram* vlSelf);
void VysyxSoCFull_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_spi_clgen___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCFull_spi_clgen* vlSelf);
void VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCFull_spi_shift* vlSelf);
void VysyxSoCFull_PSRAM_QPI___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI__0(VysyxSoCFull_PSRAM_QPI* vlSelf);
void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__1(VysyxSoCFull_PSRAM_READER* vlSelf);
void VysyxSoCFull_PSRAM_WRITER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(VysyxSoCFull_PSRAM_WRITER* vlSelf);
void VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(VysyxSoCFull_uart_receiver* vlSelf);
void VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(VysyxSoCFull_uart_transmitter* vlSelf);
void VysyxSoCFull_uart_rfifo__Fb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCFull_uart_rfifo__Fb* vlSelf);
void VysyxSoCFull_uart_tfifo___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull_uart_tfifo* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_uart_sync_flops__Iz1___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0(VysyxSoCFull_uart_sync_flops__Iz1* vlSelf);
void VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__1(VysyxSoCFull_spi_shift* vlSelf);
void VysyxSoCFull_spi_clgen___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__1(VysyxSoCFull_spi_clgen* vlSelf);
void VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__1(VysyxSoCFull_uart_receiver* vlSelf);
void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__1(VysyxSoCFull_uart_transmitter* vlSelf);
void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_uart_tfifo___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__1(VysyxSoCFull_uart_tfifo* vlSelf);
void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__2(VysyxSoCFull_spi_shift* vlSelf);
void VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__2(VysyxSoCFull_uart_receiver* vlSelf);
void VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2(VysyxSoCFull_uart_transmitter* vlSelf);
void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__3(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__0(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_sdram___nba_sequent__TOP__ysyxSoCFull__sdram__0(VysyxSoCFull_sdram* vlSelf);
void VysyxSoCFull_ysyx_23060196_ARB___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0(VysyxSoCFull_ysyx_23060196_ARB* vlSelf);
void VysyxSoCFull_flash_cmd___nba_sequent__TOP__ysyxSoCFull__flash__flash_cmd_i__0(VysyxSoCFull_flash_cmd* vlSelf);
void VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__1(VysyxSoCFull_flash* vlSelf);
void VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__1(VysyxSoCFull_bitrev* vlSelf);
void VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__3(VysyxSoCFull_psram* vlSelf);
void VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__4(VysyxSoCFull_psram* vlSelf);
void VysyxSoCFull_PSRAM_QPI___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI__0(VysyxSoCFull_PSRAM_QPI* vlSelf);
void VysyxSoCFull_uart_rfifo__Fb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCFull_uart_rfifo__Fb* vlSelf);
void VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__1(VysyxSoCFull_raminfr* vlSelf);
void VysyxSoCFull_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__1(VysyxSoCFull_ysyx_23060196_IFU* vlSelf);
void VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__2(VysyxSoCFull_ysyx_23060196_LSU* vlSelf);
void VysyxSoCFull_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__wb_module__1(VysyxSoCFull_ysyx_23060196_WB* vlSelf);
void VysyxSoCFull_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__2(VysyxSoCFull_ysyx_23060196_IFU* vlSelf);
void VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__4(VysyxSoCFull_ysyx_23060196_EXU* vlSelf);
void VysyxSoCFull_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__idu__1(VysyxSoCFull_ysyx_23060196_IDU* vlSelf);
void VysyxSoCFull_ysyx_23060196_RegisterFile___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__register__1(VysyxSoCFull_ysyx_23060196_RegisterFile* vlSelf);
void VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__3(VysyxSoCFull_ysyx_23060196_LSU* vlSelf);
void VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__5(VysyxSoCFull_ysyx_23060196_EXU* vlSelf);
void VysyxSoCFull_ysyx_23060196_Alu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu__0(VysyxSoCFull_ysyx_23060196_Alu* vlSelf);
void VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__4(VysyxSoCFull_ysyx_23060196_LSU* vlSelf);
void VysyxSoCFull_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__1(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__0(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0(VysyxSoCFull_ysyx_23060196_ARB* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf);
void VysyxSoCFull_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__0(VysyxSoCFull_ysyx_23060196_XBAR* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0(VysyxSoCFull_Queue1_AXI4BundleAR* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__1(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__0(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__0(VysyxSoCFull_AXI4MROM* vlSelf);
void VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(VysyxSoCFull_Queue2_UInt3* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__0(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_MROMHelper___nba_comb__TOP__ysyxSoCFull__asic__lmrom__mrom__0(VysyxSoCFull_MROMHelper* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__1(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__1(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull_uart_top_apb* vlSelf);
void VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__0(VysyxSoCFull_APBFanout* vlSelf);
void VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__0(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__1(VysyxSoCFull_APBFanout* vlSelf);
void VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__2(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__2(VysyxSoCFull_flash* vlSelf);
void VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__2(VysyxSoCFull_bitrev* vlSelf);
void VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__5(VysyxSoCFull_psram* vlSelf);
void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(VysyxSoCFull_PSRAM_WRITER* vlSelf);
void VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__1(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__1(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__2(VysyxSoCFull_APBFanout* vlSelf);
void VysyxSoCFull_PSRAM_READER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull_PSRAM_READER* vlSelf);
void VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__1(VysyxSoCFull_PSRAM_WRITER* vlSelf);
void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(VysyxSoCFull_psram_top_apb* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__3(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__2(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__1(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__1(VysyxSoCFull_ysyx_23060196_XBAR* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__0(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__1(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__arb__1(VysyxSoCFull_ysyx_23060196_ARB* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__3(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__2(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyx_23060196_LSU___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0(VysyxSoCFull_ysyx_23060196_LSU* vlSelf);
void VysyxSoCFull_ysyx_23060196_IFU___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__0(VysyxSoCFull_ysyx_23060196_IFU* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__1(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__2(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__4(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q__1(VysyxSoCFull_Queue1_AXI4BundleAR* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__3(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__1(VysyxSoCFull_Queue2_UInt3* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__3(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__2(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__4(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__1(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__1(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__3(VysyxSoCFull_spi_shift* vlSelf);
void VysyxSoCFull_psram___nba_comb__TOP__ysyxSoCFull__psram__0(VysyxSoCFull_psram* vlSelf);
void VysyxSoCFull_psram_cmd___nba_comb__TOP__ysyxSoCFull__psram__psram_cmd_i__0(VysyxSoCFull_psram_cmd* vlSelf);
void VysyxSoCFull_psram___nba_comb__TOP__ysyxSoCFull__psram__1(VysyxSoCFull_psram* vlSelf);
void VysyxSoCFull_psram___nba_comb__TOP__ysyxSoCFull__psram__2(VysyxSoCFull_psram* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__2(VysyxSoCFull_ysyxSoCFull* vlSelf);

void VysyxSoCFull___024root___eval_nba(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(9U)) {
        VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu));
    }
    if (vlSelf->__VnbaTriggered.at(8U)) {
        VysyxSoCFull_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr));
        vlSelf->__Vm_traceActivity[2U] = 1U;
        VysyxSoCFull_ysyx_23060196_RegisterFile___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__register__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register));
        VysyxSoCFull_ysyx_23060196_cpu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
        VysyxSoCFull_ysyx_23060196_CLINT___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__clint__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint));
        VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu));
        VysyxSoCFull_ysyx_23060196_PC___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__mpc__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc));
        VysyxSoCFull_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu));
        VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR));
        VysyxSoCFull_AXI4RAM___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
        VysyxSoCFull_AXI4MROM___nba_sequent__TOP__ysyxSoCFull__asic__lmrom__0((&vlSymsp->TOP__ysyxSoCFull__asic__lmrom));
        VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
        VysyxSoCFull_ysyx_23060196_XBAR___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar));
        VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo));
        VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo));
        VysyxSoCFull_Queue1_AXI4BundleW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q));
        VysyxSoCFull_mem_2048x32___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15));
        VysyxSoCFull_ram_2x3___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31));
        VysyxSoCFull_AXI4ToAPB___nba_sequent__TOP__ysyxSoCFull__asic__axi42apb__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        VysyxSoCFull_Queue2_UInt3___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0));
        VysyxSoCFull_Queue1_AXI4BundleAR___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q));
        VysyxSoCFull_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1));
        VysyxSoCFull_uart_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
        VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu));
        VysyxSoCFull_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__idu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu));
        VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10___nba_sequent__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain));
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__wb_module__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module));
        VysyxSoCFull_ysyx_23060196_CSR___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr));
        VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_ysyx_23060196_XBAR___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar));
        VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__2((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17));
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16));
        VysyxSoCFull_ysyx_23060196_PC___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__mpc__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mpc));
        VysyxSoCFull_AXI4RAM___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__3((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu));
    }
    if (vlSelf->__VnbaTriggered.at(5U)) {
        VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__0((&vlSymsp->TOP__ysyxSoCFull__bitrev));
    }
    if (vlSelf->__VnbaTriggered.at(4U)) {
        VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__0((&vlSymsp->TOP__ysyxSoCFull__flash));
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__0((&vlSymsp->TOP__ysyxSoCFull__psram));
        vlSelf->__Vm_traceActivity[3U] = 1U;
        VysyxSoCFull_psram_cmd___nba_sequent__TOP__ysyxSoCFull__psram__psram_cmd_i__0((&vlSymsp->TOP__ysyxSoCFull__psram__psram_cmd_i));
        VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__1((&vlSymsp->TOP__ysyxSoCFull__psram));
    }
    if (vlSelf->__VnbaTriggered.at(2U)) {
        VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__2((&vlSymsp->TOP__ysyxSoCFull__psram));
    }
    if (vlSelf->__VnbaTriggered.at(0xbU)) {
        VysyxSoCFull_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
        vlSelf->__Vm_traceActivity[4U] = 1U;
        VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        VysyxSoCFull_spi_clgen___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen));
        VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift));
        VysyxSoCFull_PSRAM_QPI___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI));
        VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__1((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR));
        VysyxSoCFull_PSRAM_WRITER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW));
        VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver));
        VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter));
        VysyxSoCFull_uart_rfifo__Fb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx));
        VysyxSoCFull_uart_tfifo___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx));
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        VysyxSoCFull_uart_sync_flops__Iz1___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops));
        VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift));
        VysyxSoCFull_spi_clgen___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen));
        VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver));
        VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter));
        VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        VysyxSoCFull_uart_tfifo___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx));
        VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__2((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift));
        VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__2((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver));
        VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter));
        VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        VysyxSoCFull___024root___nba_sequent__TOP__0(vlSelf);
        VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__3((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__0((&vlSymsp->TOP__ysyxSoCFull));
    }
    if (vlSelf->__VnbaTriggered.at(3U)) {
        VysyxSoCFull_sdram___nba_sequent__TOP__ysyxSoCFull__sdram__0((&vlSymsp->TOP__ysyxSoCFull__sdram));
        vlSelf->__Vm_traceActivity[5U] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(0xaU)) {
        VysyxSoCFull_ysyx_23060196_ARB___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb));
    }
    if (vlSelf->__VnbaTriggered.at(7U)) {
        VysyxSoCFull_flash_cmd___nba_sequent__TOP__ysyxSoCFull__flash__flash_cmd_i__0((&vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i));
        VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__1((&vlSymsp->TOP__ysyxSoCFull__flash));
    }
    if (vlSelf->__VnbaTriggered.at(6U)) {
        VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__1((&vlSymsp->TOP__ysyxSoCFull__bitrev));
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__3((&vlSymsp->TOP__ysyxSoCFull__psram));
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__4((&vlSymsp->TOP__ysyxSoCFull__psram));
    }
    if ((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(0xbU))) {
        VysyxSoCFull_PSRAM_QPI___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI));
        vlSelf->__Vm_traceActivity[6U] = 1U;
        VysyxSoCFull_uart_rfifo__Fb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx));
    }
    if (vlSelf->__VnbaTriggered.at(8U)) {
        VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo));
        vlSelf->__Vm_traceActivity[7U] = 1U;
        VysyxSoCFull_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu));
        VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__2((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu));
        VysyxSoCFull_ysyx_23060196_WB___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__wb_module__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module));
        VysyxSoCFull_ysyx_23060196_IFU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__2((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu));
        VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__4((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu));
        VysyxSoCFull_ysyx_23060196_IDU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__idu__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu));
        VysyxSoCFull_ysyx_23060196_RegisterFile___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__register__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register));
        VysyxSoCFull_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCFull__asic__0((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__3((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu));
        VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__5((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu));
        VysyxSoCFull_ysyx_23060196_Alu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu));
        VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__4((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu));
    }
    if (vlSelf->__VnbaTriggered.at(0xbU)) {
        VysyxSoCFull_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__1((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
        vlSelf->__Vm_traceActivity[8U] = 1U;
    }
    if ((vlSelf->__VnbaTriggered.at(3U) | vlSelf->__VnbaTriggered.at(0xbU))) {
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__0((&vlSymsp->TOP__ysyxSoCFull));
    }
    if ((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(0xaU))) {
        VysyxSoCFull_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb));
        vlSelf->__Vm_traceActivity[9U] = 1U;
        VysyxSoCFull_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q));
        VysyxSoCFull_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar));
        VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1));
        VysyxSoCFull_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q));
        VysyxSoCFull_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__0((&vlSymsp->TOP__ysyxSoCFull__asic__lmrom));
        VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0));
        VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        VysyxSoCFull_MROMHelper___nba_comb__TOP__ysyxSoCFull__asic__lmrom__mrom__0((&vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
        VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__0((&vlSymsp->TOP__ysyxSoCFull__asic__apbxbar));
        VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
        VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
        VysyxSoCFull_uart_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__1((&vlSymsp->TOP__ysyxSoCFull__asic__apbxbar));
        VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
        VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
    }
    if (vlSelf->__VnbaTriggered.at(4U)) {
        VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__2((&vlSymsp->TOP__ysyxSoCFull__flash));
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(5U)) {
        VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__2((&vlSymsp->TOP__ysyxSoCFull__bitrev));
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(2U)) {
        VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__5((&vlSymsp->TOP__ysyxSoCFull__psram));
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
    }
    if (((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(0xaU)) 
         | vlSelf->__VnbaTriggered.at(0xbU))) {
        VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
        VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW));
        VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
        VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__1((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
        VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__2((&vlSymsp->TOP__ysyxSoCFull__asic__apbxbar));
        VysyxSoCFull_PSRAM_READER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR));
        VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__1((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW));
        VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram));
        VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar));
        VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__arb__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyx_23060196_LSU___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu));
        VysyxSoCFull_ysyx_23060196_IFU___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu));
        VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1));
    }
    if ((((vlSelf->__VnbaTriggered.at(4U) | vlSelf->__VnbaTriggered.at(6U)) 
          | vlSelf->__VnbaTriggered.at(7U)) | vlSelf->__VnbaTriggered.at(0xbU))) {
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__1((&vlSymsp->TOP__ysyxSoCFull));
    }
    if (vlSelf->__VnbaTriggered.at(0xbU)) {
        VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__1((&vlSymsp->TOP__ysyxSoCFull));
        VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__3((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift));
    }
    if ((vlSelf->__VnbaTriggered.at(1U) | vlSelf->__VnbaTriggered.at(2U))) {
        VysyxSoCFull_psram___nba_comb__TOP__ysyxSoCFull__psram__0((&vlSymsp->TOP__ysyxSoCFull__psram));
    }
    if (((((vlSelf->__VnbaTriggered.at(0U) | vlSelf->__VnbaTriggered.at(1U)) 
           | vlSelf->__VnbaTriggered.at(8U)) | vlSelf->__VnbaTriggered.at(0xaU)) 
         | vlSelf->__VnbaTriggered.at(0xbU))) {
        VysyxSoCFull_psram_cmd___nba_comb__TOP__ysyxSoCFull__psram__psram_cmd_i__0((&vlSymsp->TOP__ysyxSoCFull__psram__psram_cmd_i));
    }
    if ((((vlSelf->__VnbaTriggered.at(2U) | vlSelf->__VnbaTriggered.at(8U)) 
          | vlSelf->__VnbaTriggered.at(0xaU)) | vlSelf->__VnbaTriggered.at(0xbU))) {
        VysyxSoCFull_psram___nba_comb__TOP__ysyxSoCFull__psram__1((&vlSymsp->TOP__ysyxSoCFull__psram));
    }
    if (((((vlSelf->__VnbaTriggered.at(1U) | vlSelf->__VnbaTriggered.at(2U)) 
           | vlSelf->__VnbaTriggered.at(8U)) | vlSelf->__VnbaTriggered.at(0xaU)) 
         | vlSelf->__VnbaTriggered.at(0xbU))) {
        VysyxSoCFull_psram___nba_comb__TOP__ysyxSoCFull__psram__2((&vlSymsp->TOP__ysyxSoCFull__psram));
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__2((&vlSymsp->TOP__ysyxSoCFull));
    }
}
