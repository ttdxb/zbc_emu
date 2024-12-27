// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_vga_top_apb.h"

void VysyxSoCTop___024unit____Vdpiimwrap_dpic_vmem_write_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ data);

VL_INLINE_OPT void VysyxSoCTop_vga_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0(VysyxSoCTop_vga_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_vga_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0\n"); );
    // Init
    SData/*9:0*/ __Vdly__y_cnt;
    __Vdly__y_cnt = 0;
    // Body
    __Vdly__y_cnt = vlSelf->__PVT__y_cnt;
    if (vlSymsp->TOP.reset) {
        __Vdly__y_cnt = 1U;
    } else if (((0x20dU == (IData)(vlSelf->__PVT__y_cnt)) 
                & (0x320U == (IData)(vlSelf->__PVT__x_cnt)))) {
        __Vdly__y_cnt = 1U;
    } else if ((0x320U == (IData)(vlSelf->__PVT__x_cnt))) {
        __Vdly__y_cnt = (0x3ffU & ((IData)(1U) + (IData)(vlSelf->__PVT__y_cnt)));
    }
    if (vlSymsp->TOP.reset) {
        vlSelf->__PVT__in_pready = 0U;
        vlSelf->__PVT__in_pslverr = 0U;
        vlSelf->__PVT__in_prdata = 0U;
    } else if ((2U & (IData)(vlSelf->__PVT__state))) {
        if (VL_UNLIKELY((1U & (IData)(vlSelf->__PVT__state)))) {
            VL_WRITEF("vga err: try to read\n\n");
            Verilated::runFlushCallbacks();
            vlSelf->__PVT__in_prdata = 0U;
            vlSelf->__PVT__in_pready = 1U;
        } else {
            VysyxSoCTop___024unit____Vdpiimwrap_dpic_vmem_write_TOP____024unit(
                                                                               ((0x3fffffffU 
                                                                                & vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_paddr) 
                                                                                - (IData)(0x21000000U)), vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwdata);
            vlSelf->__PVT__in_pready = 1U;
            vlSelf->__PVT__in_pslverr = 0U;
            vlSelf->__PVT__in_prdata = 0U;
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
    vlSelf->__PVT__y_cnt = __Vdly__y_cnt;
    vlSelf->__PVT__v_valid = ((0x23U < (IData)(vlSelf->__PVT__y_cnt)) 
                              & (0x203U >= (IData)(vlSelf->__PVT__y_cnt)));
}

VL_INLINE_OPT void VysyxSoCTop_vga_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lvga__mvga__1(VysyxSoCTop_vga_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_vga_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lvga__mvga__1\n"); );
    // Body
    vlSelf->__PVT__x_cnt = ((IData)(vlSymsp->TOP.reset)
                             ? 1U : ((0x320U == (IData)(vlSelf->__PVT__x_cnt))
                                      ? 1U : (0x3ffU 
                                              & ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__x_cnt)))));
    vlSelf->__PVT__h_valid = ((0x90U < (IData)(vlSelf->__PVT__x_cnt)) 
                              & (0x310U >= (IData)(vlSelf->__PVT__x_cnt)));
}

void VysyxSoCTop___024unit____Vdpiimwrap_dpic_vmem_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &data);

VL_INLINE_OPT void VysyxSoCTop_vga_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0(VysyxSoCTop_vga_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_vga_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lvga__mvga__0\n"); );
    // Body
    VysyxSoCTop___024unit____Vdpiimwrap_dpic_vmem_read_TOP____024unit(
                                                                      ((((IData)(0x280U) 
                                                                         * 
                                                                         ((IData)(vlSelf->__PVT__v_valid)
                                                                           ? 
                                                                          (0x3ffU 
                                                                           & ((IData)(vlSelf->__PVT__y_cnt) 
                                                                              - (IData)(0x24U)))
                                                                           : 0U)) 
                                                                        + 
                                                                        ((IData)(vlSelf->__PVT__h_valid)
                                                                          ? 
                                                                         (0x3ffU 
                                                                          & ((IData)(vlSelf->__PVT__x_cnt) 
                                                                             - (IData)(0x91U)))
                                                                          : 0U)) 
                                                                       << 2U), vlSelf->__Vtask_dpic_vmem_read__1__data);
    vlSelf->__PVT__vga_data = vlSelf->__Vtask_dpic_vmem_read__1__data;
}

extern const VlUnpacked<CData/*1:0*/, 32> VysyxSoCTop__ConstPool__TABLE_h0cfe31c9_0;

VL_INLINE_OPT void VysyxSoCTop_vga_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lvga__mvga__1(VysyxSoCTop_vga_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_vga_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lvga__mvga__1\n"); );
    // Init
    CData/*4:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwrite) 
                     << 4U) | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_5) 
                                 & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state))) 
                                << 3U) | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_5) 
                                            & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel)) 
                                           << 2U) | (IData)(vlSelf->__PVT__state))));
    vlSelf->__PVT__next = VysyxSoCTop__ConstPool__TABLE_h0cfe31c9_0
        [__Vtableidx1];
}
