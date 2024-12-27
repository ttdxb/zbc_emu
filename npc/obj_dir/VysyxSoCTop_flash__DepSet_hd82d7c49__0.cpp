// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_flash.h"

VL_INLINE_OPT void VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__0(VysyxSoCTop_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__0\n"); );
    // Init
    IData/*31:0*/ __Vdly__data;
    __Vdly__data = 0;
    // Body
    vlSelf->__Vdly__cmd = vlSelf->__PVT__cmd;
    vlSelf->__Vdly__counter = vlSelf->__PVT__counter;
    vlSelf->__Vdly__addr = vlSelf->__PVT__addr;
    vlSelf->__Vdly__state = vlSelf->__PVT__state;
    __Vdly__data = vlSelf->__PVT__data;
    if (vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__flash__ss) {
        vlSelf->__Vdly__cmd = 0U;
        vlSelf->__Vdly__counter = 0U;
        vlSelf->__Vdly__addr = 0U;
    } else {
        if ((0U == (IData)(vlSelf->__PVT__state))) {
            vlSelf->__Vdly__cmd = ((0xfeU & ((IData)(vlSelf->__PVT__cmd) 
                                             << 1U)) 
                                   | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out));
            vlSelf->__Vdly__counter = (0xffU & ((7U 
                                                 > (IData)(vlSelf->__PVT__counter))
                                                 ? 
                                                ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__counter))
                                                 : 0U));
        } else {
            vlSelf->__Vdly__counter = (0xffU & ((1U 
                                                 == (IData)(vlSelf->__PVT__state))
                                                 ? 
                                                ((0x17U 
                                                  > (IData)(vlSelf->__PVT__counter))
                                                  ? 
                                                 ((IData)(1U) 
                                                  + (IData)(vlSelf->__PVT__counter))
                                                  : 0U)
                                                 : 
                                                ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__counter))));
        }
        if (((1U == (IData)(vlSelf->__PVT__state)) 
             & (0x17U > (IData)(vlSelf->__PVT__counter)))) {
            vlSelf->__Vdly__addr = ((0xfffffeU & (vlSelf->__PVT__addr 
                                                  << 1U)) 
                                    | (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out));
        }
    }
    if (vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__flash__ss) {
        vlSelf->__Vdly__state = 0U;
    } else if ((0U == (IData)(vlSelf->__PVT__state))) {
        vlSelf->__Vdly__state = ((7U == (IData)(vlSelf->__PVT__counter))
                                  ? 1U : (IData)(vlSelf->__PVT__state));
    } else if ((1U == (IData)(vlSelf->__PVT__state))) {
        vlSelf->__Vdly__state = ((3U != (IData)(vlSelf->__PVT__cmd))
                                  ? 3U : ((0x17U == (IData)(vlSelf->__PVT__counter))
                                           ? 2U : (IData)(vlSelf->__PVT__state)));
    } else if (VL_LIKELY((2U == (IData)(vlSelf->__PVT__state)))) {
        vlSelf->__Vdly__state = vlSelf->__PVT__state;
    } else {
        VL_FWRITEF(0x80000002U,"Assertion failed: Unsupported command `%xh`, only support `03h` read command\n",
                   8,vlSelf->__PVT__cmd);
        if (0x80000002U) { VL_FFLUSH_I(0x80000002U); }
        vlSelf->__Vdly__state = vlSelf->__PVT__state;
        VL_WRITEF("[%0t] %%Error: flash.v:44: Assertion failed in %NysyxSoCTop.dut.flash\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/perip/flash/flash.v", 44, "");
    }
    if (vlSymsp->TOP__ysyxSoCTop__dut.__Vcellinp__flash__ss) {
        __Vdly__data = 0U;
    } else if ((2U == (IData)(vlSelf->__PVT__state))) {
        __Vdly__data = (((0U == (IData)(vlSelf->__PVT__counter))
                          ? vlSelf->__PVT__data_bswap
                          : vlSelf->__PVT__data) << 1U);
    }
    vlSelf->__PVT__data = __Vdly__data;
}

VL_INLINE_OPT void VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__1(VysyxSoCTop_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_flash___nba_sequent__TOP__ysyxSoCTop__dut__flash__1\n"); );
    // Body
    vlSelf->__PVT__data_bswap = ((vlSymsp->TOP__ysyxSoCTop__dut__flash__flash_cmd_i.__PVT__data 
                                  << 0x18U) | ((0xff0000U 
                                                & (vlSymsp->TOP__ysyxSoCTop__dut__flash__flash_cmd_i.__PVT__data 
                                                   << 8U)) 
                                               | ((0xff00U 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__flash__flash_cmd_i.__PVT__data 
                                                      >> 8U)) 
                                                  | (vlSymsp->TOP__ysyxSoCTop__dut__flash__flash_cmd_i.__PVT__data 
                                                     >> 0x18U))));
}
