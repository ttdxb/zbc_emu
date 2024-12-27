// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_uart_regs.h"

extern const VlUnpacked<CData/*7:0*/, 256> VysyxSoCTop__ConstPool__TABLE_hccb3c341_0;
extern const VlUnpacked<CData/*3:0*/, 4> VysyxSoCTop__ConstPool__TABLE_h05f4911a_0;

VL_ATTR_COLD void VysyxSoCTop_uart_regs___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0(VysyxSoCTop_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_uart_regs___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0\n"); );
    // Init
    CData/*1:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*7:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    // Body
    vlSelf->__VdfgTmp_h5e454d29__0 = ((0x10U & (IData)(vlSelf->__PVT__mcr))
                                       ? ((0xcU & ((IData)(vlSelf->__PVT__mcr) 
                                                   << 2U)) 
                                          | ((2U & 
                                              ((IData)(vlSelf->__PVT__mcr) 
                                               >> 1U)) 
                                             | (1U 
                                                & ((IData)(vlSelf->__PVT__mcr) 
                                                   >> 3U))))
                                       : 8U);
    vlSelf->__PVT__thre_int = (((IData)(vlSelf->__PVT__ier) 
                                >> 1U) & (IData)(vlSelf->__PVT__lsr5r));
    vlSelf->__PVT__ms_int = (((IData)(vlSelf->__PVT__ier) 
                              >> 3U) & (0U != (0xfU 
                                               & (IData)(vlSelf->__PVT__msr))));
    vlSelf->__PVT__lsr7 = ((0U != (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                   [0U] | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                           [1U] | (
                                                   vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                   [2U] 
                                                   | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                      [3U] 
                                                      | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                         [4U] 
                                                         | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                            [5U] 
                                                            | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                               [6U] 
                                                               | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                  [7U] 
                                                                  | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                     [8U] 
                                                                     | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                        [9U] 
                                                                        | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                           [0xaU] 
                                                                           | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                              [0xbU] 
                                                                              | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                                [0xcU] 
                                                                                | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                                [0xdU] 
                                                                                | (vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                                [0xeU] 
                                                                                | vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo
                                                                                [0xfU])))))))))))))))) 
                           | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__overrun));
    vlSelf->__PVT__ti_int = ((IData)(vlSelf->__PVT__ier) 
                             & ((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__counter_t)) 
                                & (0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count))));
    __Vtableidx2 = vlSelf->__PVT__lcr;
    vlSelf->__PVT__block_value = VysyxSoCTop__ConstPool__TABLE_hccb3c341_0
        [__Vtableidx2];
    vlSelf->__PVT__rls_int = (((IData)(vlSelf->__PVT__ier) 
                               >> 2U) & ((IData)(vlSelf->__PVT__lsr1r) 
                                         | ((IData)(vlSelf->__PVT__lsr2r) 
                                            | ((IData)(vlSelf->__PVT__lsr3r) 
                                               | (IData)(vlSelf->__PVT__lsr4r)))));
    vlSelf->__PVT__lsr5 = ((~ (IData)((0U != (IData)(vlSelf->__PVT__block_cnt)))) 
                           & (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__count)));
    __Vtableidx1 = vlSelf->__PVT__fcr;
    vlSelf->__PVT__trigger_level = VysyxSoCTop__ConstPool__TABLE_h05f4911a_0
        [__Vtableidx1];
    vlSelf->__PVT__lsr6 = ((IData)(vlSelf->__PVT__lsr5) 
                           & (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__tstate)));
    vlSelf->__PVT__rda_int = ((IData)(vlSelf->__PVT__ier) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count) 
                                 >= (IData)(vlSelf->__PVT__trigger_level)));
}

VL_ATTR_COLD void VysyxSoCTop_uart_regs___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__1(VysyxSoCTop_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_uart_regs___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__1\n"); );
    // Body
    vlSelf->__PVT__lsr0 = ((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count)) 
                           & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse));
    vlSelf->__PVT__serial_in = ((0x10U & (IData)(vlSelf->__PVT__mcr))
                                 ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o)
                                 : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__sync_dat_o));
}

VL_ATTR_COLD void VysyxSoCTop_uart_regs___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__2(VysyxSoCTop_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_uart_regs___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__2\n"); );
    // Body
    vlSelf->__VdfgTmp_h4267b00d__0 = ((~ ((IData)(vlSelf->__PVT__lcr) 
                                          >> 7U)) & 
                                      (0U == (7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)));
    vlSelf->__PVT__wb_dat_o = (0xffU & ((4U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)
                                         ? ((2U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)
                                             ? ((1U 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)
                                                 ? (IData)(vlSelf->__PVT__scratch)
                                                 : (IData)(vlSelf->__PVT__msr))
                                             : ((1U 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)
                                                 ? 
                                                (((IData)(vlSelf->__PVT__lsr7r) 
                                                  << 7U) 
                                                 | (((IData)(vlSelf->__PVT__lsr6r) 
                                                     << 6U) 
                                                    | (((IData)(vlSelf->__PVT__lsr5r) 
                                                        << 5U) 
                                                       | (((IData)(vlSelf->__PVT__lsr4r) 
                                                           << 4U) 
                                                          | (((IData)(vlSelf->__PVT__lsr3r) 
                                                              << 3U) 
                                                             | (((IData)(vlSelf->__PVT__lsr2r) 
                                                                 << 2U) 
                                                                | (((IData)(vlSelf->__PVT__lsr1r) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelf->__PVT__lsr0r))))))))
                                                 : 0U))
                                         : ((2U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)
                                             ? ((1U 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)
                                                 ? (IData)(vlSelf->__PVT__lcr)
                                                 : 
                                                (0xc0U 
                                                 | (IData)(vlSelf->__PVT__iir)))
                                             : ((1U 
                                                 & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)
                                                 ? 
                                                ((0x80U 
                                                  & (IData)(vlSelf->__PVT__lcr))
                                                  ? 
                                                 ((IData)(vlSelf->__PVT__dl) 
                                                  >> 8U)
                                                  : (IData)(vlSelf->__PVT__ier))
                                                 : 
                                                ((0x80U 
                                                  & (IData)(vlSelf->__PVT__lcr))
                                                  ? (IData)(vlSelf->__PVT__dl)
                                                  : 
                                                 ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                                  >> 3U))))));
}
