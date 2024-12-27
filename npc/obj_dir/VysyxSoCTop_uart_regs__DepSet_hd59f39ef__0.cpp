// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_uart_regs.h"

VL_INLINE_OPT void VysyxSoCTop_uart_regs___ico_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0(VysyxSoCTop_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_uart_regs___ico_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0\n"); );
    // Body
    vlSelf->__PVT__fifo_write = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we) 
                                 & (IData)(vlSelf->__VdfgTmp_h4267b00d__0));
    vlSelf->__PVT__fifo_read = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_re) 
                                & (IData)(vlSelf->__VdfgTmp_h4267b00d__0));
    vlSelf->__PVT__msr_read = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_re) 
                               & ((~ ((IData)(vlSelf->__PVT__lcr) 
                                      >> 7U)) & (6U 
                                                 == 
                                                 (7U 
                                                  & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))));
    vlSelf->__PVT__iir_read = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_re) 
                               & ((~ ((IData)(vlSelf->__PVT__lcr) 
                                      >> 7U)) & (2U 
                                                 == 
                                                 (7U 
                                                  & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))));
    vlSelf->__PVT__lsr_mask_condition = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_re) 
                                         & ((~ ((IData)(vlSelf->__PVT__lcr) 
                                                >> 7U)) 
                                            & (5U == 
                                               (7U 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))));
    vlSelf->__PVT__lsr_mask = ((~ (IData)(vlSelf->__PVT__lsr_mask_d)) 
                               & (IData)(vlSelf->__PVT__lsr_mask_condition));
}

extern const VlUnpacked<CData/*0:0*/, 2048> VysyxSoCTop__ConstPool__TABLE_h10c88e1c_0;
extern const VlUnpacked<CData/*3:0*/, 64> VysyxSoCTop__ConstPool__TABLE_h4abec798_0;
extern const VlUnpacked<CData/*3:0*/, 4> VysyxSoCTop__ConstPool__TABLE_h05f4911a_0;

VL_INLINE_OPT void VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0(VysyxSoCTop_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0\n"); );
    // Init
    CData/*1:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    SData/*10:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*5:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*0:0*/ __Vdly__msi_reset;
    __Vdly__msi_reset = 0;
    CData/*7:0*/ __Vdly__msr;
    __Vdly__msr = 0;
    CData/*0:0*/ __Vdly__lsr5r;
    __Vdly__lsr5r = 0;
    CData/*7:0*/ __Vdly__block_cnt;
    __Vdly__block_cnt = 0;
    CData/*0:0*/ __Vdly__rls_int_pnd;
    __Vdly__rls_int_pnd = 0;
    CData/*0:0*/ __Vdly__rda_int_pnd;
    __Vdly__rda_int_pnd = 0;
    CData/*0:0*/ __Vdly__thre_int_pnd;
    __Vdly__thre_int_pnd = 0;
    CData/*0:0*/ __Vdly__ms_int_pnd;
    __Vdly__ms_int_pnd = 0;
    CData/*0:0*/ __Vdly__ti_int_pnd;
    __Vdly__ti_int_pnd = 0;
    // Body
    __Vdly__msi_reset = vlSelf->__PVT__msi_reset;
    __Vdly__msr = vlSelf->__PVT__msr;
    __Vdly__lsr5r = vlSelf->__PVT__lsr5r;
    vlSelf->__Vdly__rf_pop = vlSelf->__PVT__rf_pop;
    __Vdly__ms_int_pnd = vlSelf->__PVT__ms_int_pnd;
    __Vdly__ti_int_pnd = vlSelf->__PVT__ti_int_pnd;
    __Vdly__rls_int_pnd = vlSelf->__PVT__rls_int_pnd;
    __Vdly__rda_int_pnd = vlSelf->__PVT__rda_int_pnd;
    __Vdly__thre_int_pnd = vlSelf->__PVT__thre_int_pnd;
    __Vdly__block_cnt = vlSelf->__PVT__block_cnt;
    vlSelf->__Vdly__dlc = vlSelf->__PVT__dlc;
    vlSelf->__PVT__lsr6r = (1U & ((IData)(vlSymsp->TOP.reset) 
                                  | ((IData)(vlSelf->__PVT__fifo_write)
                                      ? 0U : ((IData)(vlSelf->__PVT__lsr6r) 
                                              | ((IData)(vlSelf->__PVT__lsr6) 
                                                 & (~ (IData)(vlSelf->__PVT__lsr6_d)))))));
    vlSelf->__PVT__lsr7r = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                  & ((IData)(vlSelf->__PVT__lsr_mask)
                                      ? 0U : ((IData)(vlSelf->__PVT__lsr7r) 
                                              | ((IData)(vlSelf->__PVT__lsr7) 
                                                 & (~ (IData)(vlSelf->__PVT__lsr7_d)))))));
    __Vdly__lsr5r = (1U & ((IData)(vlSymsp->TOP.reset) 
                           | ((IData)(vlSelf->__PVT__fifo_write)
                               ? 0U : ((IData)(vlSelf->__PVT__lsr5r) 
                                       | ((IData)(vlSelf->__PVT__lsr5) 
                                          & (~ (IData)(vlSelf->__PVT__lsr5_d)))))));
    vlSelf->__PVT__lsr4r = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                  & ((IData)(vlSelf->__PVT__lsr_mask)
                                      ? 0U : (1U & 
                                              ((IData)(vlSelf->__PVT__lsr4r) 
                                               | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                                   >> 2U) 
                                                  & (~ (IData)(vlSelf->__PVT__lsr4_d))))))));
    vlSelf->__PVT__lsr3r = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                  & ((IData)(vlSelf->__PVT__lsr_mask)
                                      ? 0U : (1U & 
                                              ((IData)(vlSelf->__PVT__lsr3r) 
                                               | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                                  & (~ (IData)(vlSelf->__PVT__lsr3_d))))))));
    vlSelf->__PVT__lsr2r = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                  & ((IData)(vlSelf->__PVT__lsr_mask)
                                      ? 0U : (1U & 
                                              ((IData)(vlSelf->__PVT__lsr2r) 
                                               | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                                   >> 1U) 
                                                  & (~ (IData)(vlSelf->__PVT__lsr2_d))))))));
    vlSelf->__PVT__lsr0r = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                  & (((((1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count)) 
                                        & (IData)(vlSelf->__PVT__rf_pop)) 
                                       & (~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse))) 
                                      | (IData)(vlSelf->__PVT__rx_reset))
                                      ? 0U : ((IData)(vlSelf->__PVT__lsr0r) 
                                              | ((IData)(vlSelf->__PVT__lsr0) 
                                                 & (~ (IData)(vlSelf->__PVT__lsr0_d)))))));
    __Vdly__ms_int_pnd = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                & ((IData)(vlSelf->__PVT__msr_read)
                                    ? 0U : (((~ (IData)(vlSelf->__PVT__ms_int_d)) 
                                             & (IData)(vlSelf->__PVT__ms_int))
                                             ? 1U : 
                                            ((IData)(vlSelf->__PVT__ms_int_pnd) 
                                             & ((IData)(vlSelf->__PVT__ier) 
                                                >> 3U))))));
    __Vdly__ti_int_pnd = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                & ((IData)(vlSelf->__PVT__fifo_read)
                                    ? 0U : (((~ (IData)(vlSelf->__PVT__ti_int_d)) 
                                             & (IData)(vlSelf->__PVT__ti_int))
                                             ? 1U : 
                                            ((IData)(vlSelf->__PVT__ti_int_pnd) 
                                             & (IData)(vlSelf->__PVT__ier))))));
    __Vdly__rls_int_pnd = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                 & ((IData)(vlSelf->__PVT__lsr_mask)
                                     ? 0U : (((~ (IData)(vlSelf->__PVT__rls_int_d)) 
                                              & (IData)(vlSelf->__PVT__rls_int))
                                              ? 1U : 
                                             ((IData)(vlSelf->__PVT__rls_int_pnd) 
                                              & ((IData)(vlSelf->__PVT__ier) 
                                                 >> 2U))))));
    __Vdly__rda_int_pnd = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                 & ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count) 
                                      == (IData)(vlSelf->__PVT__trigger_level)) 
                                     & (IData)(vlSelf->__PVT__fifo_read))
                                     ? 0U : (((~ (IData)(vlSelf->__PVT__rda_int_d)) 
                                              & (IData)(vlSelf->__PVT__rda_int))
                                              ? 1U : 
                                             ((IData)(vlSelf->__PVT__rda_int_pnd) 
                                              & (IData)(vlSelf->__PVT__ier))))));
    vlSelf->__PVT__lsr1r = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                  & ((IData)(vlSelf->__PVT__lsr_mask)
                                      ? 0U : ((IData)(vlSelf->__PVT__lsr1r) 
                                              | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__overrun) 
                                                 & (~ (IData)(vlSelf->__PVT__lsr1_d)))))));
    __Vdly__thre_int_pnd = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                  & (((IData)(vlSelf->__PVT__fifo_write) 
                                      | ((IData)(vlSelf->__PVT__iir_read) 
                                         & (2U == (IData)(vlSelf->__PVT__iir))))
                                      ? 0U : (((~ (IData)(vlSelf->__PVT__thre_int_d)) 
                                               & (IData)(vlSelf->__PVT__thre_int))
                                               ? 1U
                                               : ((IData)(vlSelf->__PVT__thre_int_pnd) 
                                                  & ((IData)(vlSelf->__PVT__ier) 
                                                     >> 1U))))));
    if (vlSymsp->TOP.reset) {
        __Vdly__msi_reset = 1U;
        __Vdly__msr = 0U;
        vlSelf->__Vdly__rf_pop = 0U;
        __Vdly__block_cnt = 0U;
        vlSelf->__Vdly__dlc = 0U;
        vlSelf->__PVT__fcr = 3U;
        vlSelf->__PVT__mcr = 0U;
        vlSelf->__PVT__scratch = 0U;
        vlSelf->__PVT__delayed_modem_signals = 0U;
        vlSelf->__PVT__ier = 0U;
    } else {
        if (vlSelf->__PVT__msi_reset) {
            __Vdly__msi_reset = 0U;
        } else if (vlSelf->__PVT__msr_read) {
            __Vdly__msi_reset = 1U;
        }
        __Vdly__msr = ((0xf0U & (IData)(__Vdly__msr)) 
                       | ((IData)(vlSelf->__PVT__msi_reset)
                           ? 0U : (0xfU & ((IData)(vlSelf->__PVT__msr) 
                                           | (0xeU 
                                              ^ (IData)(vlSelf->__PVT__delayed_modem_signals))))));
        __Vdly__msr = ((0xfU & (IData)(__Vdly__msr)) 
                       | ((0x80U & ((IData)(vlSelf->__VdfgTmp_h5e454d29__0) 
                                    << 7U)) | ((0x40U 
                                                & ((IData)(vlSelf->__VdfgTmp_h5e454d29__0) 
                                                   << 5U)) 
                                               | ((0x20U 
                                                   & ((IData)(vlSelf->__VdfgTmp_h5e454d29__0) 
                                                      << 3U)) 
                                                  | (0x10U 
                                                     & ((IData)(vlSelf->__VdfgTmp_h5e454d29__0) 
                                                        << 1U))))));
        if (vlSelf->__PVT__rf_pop) {
            vlSelf->__Vdly__rf_pop = 0U;
        } else if ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_re) 
                     & (0U == (7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))) 
                    & (~ ((IData)(vlSelf->__PVT__lcr) 
                          >> 7U)))) {
            vlSelf->__Vdly__rf_pop = 1U;
        }
        if (((IData)(vlSelf->__PVT__lsr5r) & (IData)(vlSelf->__PVT__fifo_write))) {
            __Vdly__block_cnt = vlSelf->__PVT__block_value;
        } else if (((IData)(vlSelf->__PVT__enable) 
                    & (0U != (IData)(vlSelf->__PVT__block_cnt)))) {
            __Vdly__block_cnt = (0xffU & ((IData)(vlSelf->__PVT__block_cnt) 
                                          - (IData)(1U)));
        }
        vlSelf->__Vdly__dlc = (0xffffU & ((1U & ((IData)(vlSelf->__PVT__start_dlc) 
                                                 | (~ (IData)(
                                                              (0U 
                                                               != (IData)(vlSelf->__PVT__dlc))))))
                                           ? ((IData)(vlSelf->__PVT__dl) 
                                              - (IData)(1U))
                                           : ((IData)(vlSelf->__PVT__dlc) 
                                              - (IData)(1U))));
        if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we) 
             & (2U == (7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)))) {
            vlSelf->__PVT__fcr = (3U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i) 
                                        >> 6U));
        }
        if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we) 
             & (4U == (7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)))) {
            vlSelf->__PVT__mcr = (0x1fU & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i));
        }
        if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we) 
             & (7U == (7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)))) {
            vlSelf->__PVT__scratch = vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i;
        }
        vlSelf->__PVT__delayed_modem_signals = 0xeU;
        if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we) 
             & (1U == (7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__lcr) 
                          >> 7U)))) {
                vlSelf->__PVT__ier = (0xfU & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i));
            }
        }
    }
    vlSelf->__PVT__lsr_mask_d = ((~ (IData)(vlSymsp->TOP.reset)) 
                                 & (IData)(vlSelf->__PVT__lsr_mask_condition));
    __Vtableidx3 = (((IData)(vlSelf->__PVT__msr_read) 
                     << 0xaU) | (((IData)(vlSelf->__PVT__ms_int_pnd) 
                                  << 9U) | (((IData)(vlSelf->__PVT__iir_read) 
                                             << 8U) 
                                            | (((IData)(vlSelf->__PVT__fifo_write) 
                                                << 7U) 
                                               | (((IData)(vlSelf->__PVT__thre_int_pnd) 
                                                   << 6U) 
                                                  | (((IData)(vlSelf->__PVT__fifo_read) 
                                                      << 5U) 
                                                     | (((IData)(vlSelf->__PVT__ti_int_pnd) 
                                                         << 4U) 
                                                        | (((IData)(vlSelf->__PVT__rda_int_pnd) 
                                                            << 3U) 
                                                           | (((IData)(vlSelf->__PVT__lsr_mask) 
                                                               << 2U) 
                                                              | (((IData)(vlSelf->__PVT__rls_int_pnd) 
                                                                  << 1U) 
                                                                 | (IData)(vlSymsp->TOP.reset)))))))))));
    vlSelf->__PVT__int_o = VysyxSoCTop__ConstPool__TABLE_h10c88e1c_0
        [__Vtableidx3];
    vlSelf->__PVT__msi_reset = __Vdly__msi_reset;
    vlSelf->__PVT__msr = __Vdly__msr;
    vlSelf->__PVT__block_cnt = __Vdly__block_cnt;
    vlSelf->__PVT__lsr5r = __Vdly__lsr5r;
    vlSelf->__PVT__rda_int_pnd = __Vdly__rda_int_pnd;
    vlSelf->__PVT__lsr6_d = ((IData)(vlSymsp->TOP.reset) 
                             | (IData)(vlSelf->__PVT__lsr6));
    vlSelf->__PVT__lsr7_d = ((~ (IData)(vlSymsp->TOP.reset)) 
                             & (IData)(vlSelf->__PVT__lsr7));
    vlSelf->__PVT__lsr5_d = ((IData)(vlSymsp->TOP.reset) 
                             | (IData)(vlSelf->__PVT__lsr5));
    vlSelf->__PVT__lsr4_d = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                   & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                      >> 2U)));
    vlSelf->__PVT__lsr3_d = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                   & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out)));
    vlSelf->__PVT__lsr2_d = (1U & ((~ (IData)(vlSymsp->TOP.reset)) 
                                   & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out) 
                                      >> 1U)));
    vlSelf->__PVT__lsr0_d = ((~ (IData)(vlSymsp->TOP.reset)) 
                             & (IData)(vlSelf->__PVT__lsr0));
    vlSelf->__PVT__ms_int_d = ((~ (IData)(vlSymsp->TOP.reset)) 
                               & (IData)(vlSelf->__PVT__ms_int));
    vlSelf->__PVT__ti_int_d = ((~ (IData)(vlSymsp->TOP.reset)) 
                               & (IData)(vlSelf->__PVT__ti_int));
    vlSelf->__PVT__rls_int_d = ((~ (IData)(vlSymsp->TOP.reset)) 
                                & (IData)(vlSelf->__PVT__rls_int));
    vlSelf->__PVT__rda_int_d = ((~ (IData)(vlSymsp->TOP.reset)) 
                                & (IData)(vlSelf->__PVT__rda_int));
    vlSelf->__PVT__lsr1_d = ((~ (IData)(vlSymsp->TOP.reset)) 
                             & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__overrun));
    vlSelf->__PVT__thre_int_d = ((~ (IData)(vlSymsp->TOP.reset)) 
                                 & (IData)(vlSelf->__PVT__thre_int));
    __Vtableidx4 = (((IData)(vlSelf->__PVT__ms_int_pnd) 
                     << 5U) | (((IData)(vlSelf->__PVT__thre_int_pnd) 
                                << 4U) | (((IData)(vlSelf->__PVT__ti_int_pnd) 
                                           << 3U) | 
                                          (((IData)(vlSelf->__PVT__rda_int) 
                                            << 2U) 
                                           | (((IData)(vlSelf->__PVT__rls_int_pnd) 
                                               << 1U) 
                                              | (IData)(vlSymsp->TOP.reset))))));
    vlSelf->__PVT__iir = VysyxSoCTop__ConstPool__TABLE_h4abec798_0
        [__Vtableidx4];
    vlSelf->__PVT__start_dlc = ((~ (IData)(vlSymsp->TOP.reset)) 
                                & (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we) 
                                    & (0U == (7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))) 
                                   & ((IData)(vlSelf->__PVT__lcr) 
                                      >> 7U)));
    __Vtableidx1 = vlSelf->__PVT__fcr;
    vlSelf->__PVT__trigger_level = VysyxSoCTop__ConstPool__TABLE_h05f4911a_0
        [__Vtableidx1];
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
    vlSelf->__PVT__ms_int_pnd = __Vdly__ms_int_pnd;
    vlSelf->__PVT__thre_int_pnd = __Vdly__thre_int_pnd;
    vlSelf->__PVT__ti_int_pnd = __Vdly__ti_int_pnd;
    vlSelf->__PVT__rls_int_pnd = __Vdly__rls_int_pnd;
    vlSelf->__PVT__thre_int = (((IData)(vlSelf->__PVT__ier) 
                                >> 1U) & (IData)(vlSelf->__PVT__lsr5r));
    vlSelf->__PVT__ms_int = (((IData)(vlSelf->__PVT__ier) 
                              >> 3U) & (0U != (0xfU 
                                               & (IData)(vlSelf->__PVT__msr))));
    vlSelf->__PVT__rls_int = (((IData)(vlSelf->__PVT__ier) 
                               >> 2U) & ((IData)(vlSelf->__PVT__lsr1r) 
                                         | ((IData)(vlSelf->__PVT__lsr2r) 
                                            | ((IData)(vlSelf->__PVT__lsr3r) 
                                               | (IData)(vlSelf->__PVT__lsr4r)))));
}

VL_INLINE_OPT void VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__1(VysyxSoCTop_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__1\n"); );
    // Body
    vlSelf->__PVT__rf_pop = vlSelf->__Vdly__rf_pop;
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
    vlSelf->__PVT__rda_int = ((IData)(vlSelf->__PVT__ier) 
                              & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count) 
                                 >= (IData)(vlSelf->__PVT__trigger_level)));
    vlSelf->__PVT__ti_int = ((IData)(vlSelf->__PVT__ier) 
                             & ((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__counter_t)) 
                                & (0U != (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count))));
    vlSelf->__PVT__lsr0 = ((0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count)) 
                           & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse));
    vlSelf->__PVT__rx_reset = ((~ (IData)(vlSymsp->TOP.reset)) 
                               & (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we) 
                                   & (2U == (7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))) 
                                  & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i) 
                                     >> 1U)));
    vlSelf->__PVT__tx_reset = ((~ (IData)(vlSymsp->TOP.reset)) 
                               & (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we) 
                                   & (2U == (7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))) 
                                  & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i) 
                                     >> 2U)));
    vlSelf->__PVT__tf_push = ((~ (IData)(vlSymsp->TOP.reset)) 
                              & (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we) 
                                  & (0U == (7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))) 
                                 & (~ ((IData)(vlSelf->__PVT__lcr) 
                                       >> 7U))));
}

extern const VlUnpacked<CData/*7:0*/, 256> VysyxSoCTop__ConstPool__TABLE_hccb3c341_0;

VL_INLINE_OPT void VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__2(VysyxSoCTop_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__2\n"); );
    // Init
    CData/*7:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    // Body
    vlSelf->__PVT__lsr5 = ((~ (IData)((0U != (IData)(vlSelf->__PVT__block_cnt)))) 
                           & (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__count)));
    vlSelf->__PVT__enable = ((~ (IData)(vlSymsp->TOP.reset)) 
                             & ((0U != (IData)(vlSelf->__PVT__dl)) 
                                & (~ (IData)((0U != (IData)(vlSelf->__PVT__dlc))))));
    vlSelf->__PVT__lsr6 = ((IData)(vlSelf->__PVT__lsr5) 
                           & (0U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__tstate)));
    vlSelf->__PVT__dlc = vlSelf->__Vdly__dlc;
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__dl = (0xffU & (IData)(vlSelf->__PVT__dl));
        vlSelf->__PVT__dl = (0xff00U & (IData)(vlSelf->__PVT__dl));
        vlSelf->__PVT__lcr = 3U;
    } else {
        if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we) 
             & (1U == (7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)))) {
            if ((0x80U & (IData)(vlSelf->__PVT__lcr))) {
                vlSelf->__PVT__dl = ((0xffU & (IData)(vlSelf->__PVT__dl)) 
                                     | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i) 
                                        << 8U));
            }
        }
        if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we) 
             & (0U == (7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)))) {
            if ((0x80U & (IData)(vlSelf->__PVT__lcr))) {
                vlSelf->__PVT__dl = ((0xff00U & (IData)(vlSelf->__PVT__dl)) 
                                     | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i));
            }
        }
        if (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we) 
             & (3U == (7U & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)))) {
            vlSelf->__PVT__lcr = vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__Vcellinp__Uregs__wb_dat_i;
        }
    }
    __Vtableidx2 = vlSelf->__PVT__lcr;
    vlSelf->__PVT__block_value = VysyxSoCTop__ConstPool__TABLE_hccb3c341_0
        [__Vtableidx2];
}

VL_INLINE_OPT void VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__3(VysyxSoCTop_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_uart_regs___nba_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__3\n"); );
    // Body
    vlSelf->__PVT__serial_in = ((0x10U & (IData)(vlSelf->__PVT__mcr))
                                 ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o)
                                 : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__sync_dat_o));
}

VL_INLINE_OPT void VysyxSoCTop_uart_regs___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0(VysyxSoCTop_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_uart_regs___nba_comb__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__0\n"); );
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
    vlSelf->__PVT__msr_read = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_re) 
                               & ((~ ((IData)(vlSelf->__PVT__lcr) 
                                      >> 7U)) & (6U 
                                                 == 
                                                 (7U 
                                                  & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))));
    vlSelf->__PVT__iir_read = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_re) 
                               & ((~ ((IData)(vlSelf->__PVT__lcr) 
                                      >> 7U)) & (2U 
                                                 == 
                                                 (7U 
                                                  & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))));
    vlSelf->__PVT__lsr_mask_condition = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_re) 
                                         & ((~ ((IData)(vlSelf->__PVT__lcr) 
                                                >> 7U)) 
                                            & (5U == 
                                               (7U 
                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))));
    vlSelf->__PVT__fifo_write = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_we) 
                                 & (IData)(vlSelf->__VdfgTmp_h4267b00d__0));
    vlSelf->__PVT__fifo_read = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart.__PVT__reg_re) 
                                & (IData)(vlSelf->__VdfgTmp_h4267b00d__0));
    vlSelf->__PVT__lsr_mask = ((~ (IData)(vlSelf->__PVT__lsr_mask_d)) 
                               & (IData)(vlSelf->__PVT__lsr_mask_condition));
}
