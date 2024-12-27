// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_gpio_top_apb.h"

VL_INLINE_OPT void VysyxSoCTop_gpio_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0(VysyxSoCTop_gpio_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_gpio_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0\n"); );
    // Body
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__gpio_out = 0U;
        vlSelf->__PVT__gpio_seg_0_in = 0U;
        vlSelf->__PVT__gpio_seg_1_in = 0U;
        vlSelf->__PVT__gpio_seg_2_in = 0U;
        vlSelf->__PVT__gpio_seg_3_in = 0U;
        vlSelf->__PVT__gpio_seg_4_in = 0U;
        vlSelf->__PVT__gpio_seg_5_in = 0U;
        vlSelf->__PVT__gpio_seg_6_in = 0U;
        vlSelf->__PVT__gpio_seg_7_in = 0U;
        vlSelf->__PVT__in_pready = 0U;
        vlSelf->__PVT__in_pslverr = 0U;
        vlSelf->__PVT__in_prdata = 0U;
    } else if ((2U & (IData)(vlSelf->__PVT__state))) {
        if ((1U & (IData)(vlSelf->__PVT__state))) {
            if (VL_LIKELY((0x10002004U == (0x1fffffffU 
                                           & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr)))) {
                vlSelf->__PVT__in_prdata = vlSymsp->TOP.externalPins_gpio_button;
                vlSelf->__PVT__in_pready = 1U;
            } else {
                VL_WRITEF("gpio err:unsupported address %x\n",
                          32,(0x1fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr));
                Verilated::runFlushCallbacks();
                vlSelf->__PVT__in_prdata = 0U;
                vlSelf->__PVT__in_pready = 1U;
            }
        } else {
            vlSelf->__PVT__in_pready = 1U;
            vlSelf->__PVT__in_pslverr = 0U;
            vlSelf->__PVT__in_prdata = 0U;
            if ((0x10002000U == (0x1fffffffU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))) {
                vlSelf->__PVT__gpio_out = (0xffffU 
                                           & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata);
            } else if ((0x10002008U == (0x1fffffffU 
                                        & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr))) {
                if ((1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))) {
                    vlSelf->__PVT__gpio_seg_0_in = 
                        (0xfU & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata);
                    vlSelf->__PVT__gpio_seg_1_in = 
                        (0xfU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                 >> 4U));
                }
                if ((2U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))) {
                    vlSelf->__PVT__gpio_seg_2_in = 
                        (0xfU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                 >> 8U));
                    vlSelf->__PVT__gpio_seg_3_in = 
                        (0xfU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                 >> 0xcU));
                }
                if ((4U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))) {
                    vlSelf->__PVT__gpio_seg_4_in = 
                        (0xfU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                 >> 0x10U));
                    vlSelf->__PVT__gpio_seg_5_in = 
                        (0xfU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                 >> 0x14U));
                }
                if ((8U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb))) {
                    vlSelf->__PVT__gpio_seg_6_in = 
                        (0xfU & (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                                 >> 0x18U));
                    vlSelf->__PVT__gpio_seg_7_in = 
                        (vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata 
                         >> 0x1cU);
                }
            } else {
                vlSelf->__PVT__in_pslverr = 1U;
            }
        }
    } else if ((1U & (IData)(vlSelf->__PVT__state))) {
        vlSelf->__PVT__in_pready = 0U;
        vlSelf->__PVT__in_prdata = 0U;
    } else {
        vlSelf->__PVT__in_pready = 0U;
        vlSelf->__PVT__in_pslverr = 0U;
        vlSelf->__PVT__in_prdata = 0U;
    }
    vlSelf->__PVT__state = ((IData)(vlSymsp->TOP.reset)
                             ? 0U : (IData)(vlSelf->__PVT__next));
}

extern const VlUnpacked<CData/*1:0*/, 32> VysyxSoCTop__ConstPool__TABLE_h0cfe31c9_0;

VL_INLINE_OPT void VysyxSoCTop_gpio_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0(VysyxSoCTop_gpio_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_gpio_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__0\n"); );
    // Init
    CData/*4:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwrite) 
                     << 4U) | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_3) 
                                 & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state))) 
                                << 3U) | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_3) 
                                            & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel)) 
                                           << 2U) | (IData)(vlSelf->__PVT__state))));
    vlSelf->__PVT__next = VysyxSoCTop__ConstPool__TABLE_h0cfe31c9_0
        [__Vtableidx1];
}
