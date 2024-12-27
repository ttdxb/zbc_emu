// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_uart_tfifo.h"

VL_INLINE_OPT void VysyxSoCTop_uart_tfifo___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCTop_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    VysyxSoCTop_uart_tfifo___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__0\n"); );
    // Body
    vlSelf->__Vdly__bottom = vlSelf->__PVT__bottom;
    vlSelf->__Vdly__count = vlSelf->__PVT__count;
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__overrun = 0U;
    } else if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__tx_reset) 
                | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lsr_mask))) {
        vlSelf->__PVT__overrun = 0U;
    } else if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__tf_push) 
                & (0x10U == (IData)(vlSelf->__PVT__count)))) {
        vlSelf->__PVT__overrun = 1U;
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__top = 0U;
        vlSelf->__Vdly__bottom = 0U;
        vlSelf->__Vdly__count = 0U;
    } else if (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__tx_reset) {
        vlSelf->__PVT__top = 0U;
        vlSelf->__Vdly__bottom = 0U;
        vlSelf->__Vdly__count = 0U;
    } else if ((2U == (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__tf_push) 
                        << 1U) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__tf_pop)))) {
        if (VL_UNLIKELY((0x10U > (IData)(vlSelf->__PVT__count)))) {
            vlSelf->__Vdly__count = (0x1fU & ((IData)(1U) 
                                              + (IData)(vlSelf->__PVT__count)));
            VL_WRITEF("%c",8,vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i);
            Verilated::runFlushCallbacks();
            vlSelf->__PVT__top = vlSelf->__PVT__top_plus_1;
        }
    } else if ((1U == (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__tf_push) 
                        << 1U) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__tf_pop)))) {
        if ((0U < (IData)(vlSelf->__PVT__count))) {
            vlSelf->__Vdly__bottom = (0xfU & ((IData)(1U) 
                                              + (IData)(vlSelf->__PVT__bottom)));
            vlSelf->__Vdly__count = (0x1fU & ((IData)(vlSelf->__PVT__count) 
                                              - (IData)(1U)));
        }
    } else if (VL_UNLIKELY((3U == (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__tf_push) 
                                    << 1U) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__tf_pop))))) {
        vlSelf->__Vdly__bottom = (0xfU & ((IData)(1U) 
                                          + (IData)(vlSelf->__PVT__bottom)));
        VL_WRITEF("%c",8,vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i);
        Verilated::runFlushCallbacks();
        vlSelf->__PVT__top = vlSelf->__PVT__top_plus_1;
    }
    vlSelf->__PVT__top_plus_1 = (0xfU & ((IData)(1U) 
                                         + (IData)(vlSelf->__PVT__top)));
}
