// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_uart_receiver.h"

extern const VlUnpacked<SData/*9:0*/, 256> VysyxSoCTop__ConstPool__TABLE_he38796ec_0;

VL_ATTR_COLD void VysyxSoCTop_uart_receiver___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__0(VysyxSoCTop_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_uart_receiver___stl_sequent__TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__0\n"); );
    // Init
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelf->__PVT__rcounter16_eq_7 = (7U == (IData)(vlSelf->__PVT__rcounter16));
    vlSelf->__PVT__rcounter16_minus_1 = (0xfU & ((IData)(vlSelf->__PVT__rcounter16) 
                                                 - (IData)(1U)));
    vlSelf->__PVT__rcounter16_eq_0 = (0U == (IData)(vlSelf->__PVT__rcounter16));
    __Vtableidx1 = vlSymsp->TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs.__PVT__lcr;
    vlSelf->__PVT__toc_value = VysyxSoCTop__ConstPool__TABLE_he38796ec_0
        [__Vtableidx1];
    vlSelf->__PVT__rf_push_pulse = ((~ (IData)(vlSelf->__PVT__rf_push_q)) 
                                    & (IData)(vlSelf->__PVT__rf_push));
}
