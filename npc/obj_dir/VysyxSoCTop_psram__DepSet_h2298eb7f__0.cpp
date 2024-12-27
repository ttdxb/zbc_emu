// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_psram.h"

VL_INLINE_OPT void VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__0(VysyxSoCTop_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__0\n"); );
    // Init
    IData/*31:0*/ __Vdly__wdata;
    __Vdly__wdata = 0;
    // Body
    vlSelf->__Vdly__raddr = vlSelf->__PVT__raddr;
    __Vdly__wdata = vlSelf->__PVT__wdata;
    vlSelf->__PVT__is_write = ((4U == (IData)(vlSelf->__PVT__state))
                                ? 1U : 0U);
    vlSelf->__Vdly__raddr = ((4U != (IData)(vlSelf->__PVT__state))
                              ? ((0xfffff0U & (vlSelf->__PVT__addr 
                                               << 4U)) 
                                 | (IData)(vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dio_wire))
                              : vlSelf->__PVT__raddr);
    if ((0U == (IData)(vlSelf->__PVT__state))) {
        __Vdly__wdata = 0U;
    } else if (((4U == (IData)(vlSelf->__PVT__state)) 
                & (7U >= (IData)(vlSelf->__PVT__counter)))) {
        __Vdly__wdata = ((vlSelf->__PVT__wdata << 4U) 
                         | (IData)(vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dio_wire));
    }
    vlSelf->__PVT__wdata = __Vdly__wdata;
}

VL_INLINE_OPT void VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__2(VysyxSoCTop_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__2\n"); );
    // Init
    IData/*23:0*/ __Vdly__addr;
    __Vdly__addr = 0;
    IData/*31:0*/ __Vdly__data;
    __Vdly__data = 0;
    // Body
    vlSelf->__Vdly__cmd = vlSelf->__PVT__cmd;
    __Vdly__addr = vlSelf->__PVT__addr;
    vlSelf->__Vdly__counter = vlSelf->__PVT__counter;
    vlSelf->__Vdly__state = vlSelf->__PVT__state;
    __Vdly__data = vlSelf->__PVT__data;
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__ce_n) {
        vlSelf->__Vdly__cmd = 0U;
        __Vdly__addr = 0U;
        vlSelf->__Vdly__counter = 0U;
    } else {
        if ((0U == (IData)(vlSelf->__PVT__state))) {
            vlSelf->__Vdly__cmd = ((IData)(vlSelf->__PVT__qpi)
                                    ? ((0xf0U & ((IData)(vlSelf->__PVT__cmd) 
                                                 << 4U)) 
                                       | (IData)(vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dio_wire))
                                    : ((0xfeU & ((IData)(vlSelf->__PVT__cmd) 
                                                 << 1U)) 
                                       | (1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dio_wire))));
        }
        if (((1U == (IData)(vlSelf->__PVT__state)) 
             & (5U > (IData)(vlSelf->__PVT__counter)))) {
            __Vdly__addr = ((0xfffff0U & (vlSelf->__PVT__addr 
                                          << 4U)) | (IData)(vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dio_wire));
        }
        vlSelf->__Vdly__counter = (0xffU & ((4U & (IData)(vlSelf->__PVT__state))
                                             ? ((2U 
                                                 & (IData)(vlSelf->__PVT__state))
                                                 ? 
                                                ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__counter))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelf->__PVT__state))
                                                  ? 
                                                 ((IData)(1U) 
                                                  + (IData)(vlSelf->__PVT__counter))
                                                  : 
                                                 ((7U 
                                                   > (IData)(vlSelf->__PVT__counter))
                                                   ? 
                                                  ((IData)(1U) 
                                                   + (IData)(vlSelf->__PVT__counter))
                                                   : (IData)(vlSelf->__PVT__counter))))
                                             : ((2U 
                                                 & (IData)(vlSelf->__PVT__state))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelf->__PVT__state))
                                                  ? 
                                                 ((IData)(1U) 
                                                  + (IData)(vlSelf->__PVT__counter))
                                                  : 
                                                 ((6U 
                                                   > (IData)(vlSelf->__PVT__counter))
                                                   ? 
                                                  ((IData)(1U) 
                                                   + (IData)(vlSelf->__PVT__counter))
                                                   : 0U))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelf->__PVT__state))
                                                  ? 
                                                 ((5U 
                                                   > (IData)(vlSelf->__PVT__counter))
                                                   ? 
                                                  ((IData)(1U) 
                                                   + (IData)(vlSelf->__PVT__counter))
                                                   : 0U)
                                                  : 
                                                 (((IData)(vlSelf->__PVT__counter) 
                                                   < 
                                                   ((IData)(vlSelf->__PVT__qpi)
                                                     ? 1U
                                                     : 7U))
                                                   ? 
                                                  ((IData)(1U) 
                                                   + (IData)(vlSelf->__PVT__counter))
                                                   : 0U)))));
    }
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__ce_n) {
        vlSelf->__Vdly__state = 0U;
    } else if ((4U & (IData)(vlSelf->__PVT__state))) {
        if (VL_UNLIKELY((2U & (IData)(vlSelf->__PVT__state)))) {
            VL_FWRITEF(0x80000002U,"Assertion failed: Unsupported command `%xh`, only support `ebh` and `38h`\n",
                       8,vlSelf->__PVT__cmd);
            if (0x80000002U) { VL_FFLUSH_I(0x80000002U); }
            vlSelf->__Vdly__state = vlSelf->__PVT__state;
            VL_WRITEF("[%0t] %%Error: psram.v:70: Assertion failed in %NysyxSoCTop.dut.psram\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            Verilated::runFlushCallbacks();
            VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/perip/psram/psram.v", 70, "");
        } else if (VL_UNLIKELY((1U & (IData)(vlSelf->__PVT__state)))) {
            vlSelf->__Vdly__state = vlSelf->__PVT__state;
            VL_FWRITEF(0x80000002U,"Assertion failed: Unsupported command `%xh`, only support `ebh` and `38h`\n",
                       8,vlSelf->__PVT__cmd);
            if (0x80000002U) { VL_FFLUSH_I(0x80000002U); }
            VL_WRITEF("[%0t] %%Error: psram.v:70: Assertion failed in %NysyxSoCTop.dut.psram\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            Verilated::runFlushCallbacks();
            VL_STOP_MT("/home/zbc/new/ysyx-workbench/ysyxSoC/perip/psram/psram.v", 70, "");
        } else {
            vlSelf->__Vdly__state = vlSelf->__PVT__state;
        }
    } else {
        vlSelf->__Vdly__state = ((2U & (IData)(vlSelf->__PVT__state))
                                  ? ((1U & (IData)(vlSelf->__PVT__state))
                                      ? (IData)(vlSelf->__PVT__state)
                                      : ((6U == (IData)(vlSelf->__PVT__counter))
                                          ? 3U : (IData)(vlSelf->__PVT__state)))
                                  : ((1U & (IData)(vlSelf->__PVT__state))
                                      ? (((0xebU != (IData)(vlSelf->__PVT__cmd)) 
                                          & (0x38U 
                                             != (IData)(vlSelf->__PVT__cmd)))
                                          ? 6U : ((
                                                   (0xebU 
                                                    == (IData)(vlSelf->__PVT__cmd)) 
                                                   & (5U 
                                                      == (IData)(vlSelf->__PVT__counter)))
                                                   ? 2U
                                                   : 
                                                  (((0x38U 
                                                     == (IData)(vlSelf->__PVT__cmd)) 
                                                    & (5U 
                                                       == (IData)(vlSelf->__PVT__counter)))
                                                    ? 4U
                                                    : (IData)(vlSelf->__PVT__state))))
                                      : (((7U == (IData)(vlSelf->__PVT__counter)) 
                                          & (0x35U 
                                             == (IData)(vlSelf->__PVT__cmd)))
                                          ? 5U : (((IData)(vlSelf->__PVT__counter) 
                                                   == 
                                                   ((IData)(vlSelf->__PVT__qpi)
                                                     ? 1U
                                                     : 7U))
                                                   ? 1U
                                                   : (IData)(vlSelf->__PVT__state)))));
    }
    if (vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__ce_n) {
        __Vdly__data = 0U;
    } else if ((3U == (IData)(vlSelf->__PVT__state))) {
        __Vdly__data = (((0U == (IData)(vlSelf->__PVT__counter))
                          ? vlSelf->__PVT__data_bswap
                          : vlSelf->__PVT__data) << 4U);
    }
    vlSelf->__PVT__addr = __Vdly__addr;
    vlSelf->__PVT__data = __Vdly__data;
}

VL_INLINE_OPT void VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__4(VysyxSoCTop_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_psram___nba_sequent__TOP__ysyxSoCTop__dut__psram__4\n"); );
    // Body
    vlSelf->__PVT__data_bswap = ((vlSymsp->TOP__ysyxSoCTop__dut__psram__psram_cmd_i.__PVT__data 
                                  << 0x18U) | ((0xff0000U 
                                                & (vlSymsp->TOP__ysyxSoCTop__dut__psram__psram_cmd_i.__PVT__data 
                                                   << 8U)) 
                                               | ((0xff00U 
                                                   & (vlSymsp->TOP__ysyxSoCTop__dut__psram__psram_cmd_i.__PVT__data 
                                                      >> 8U)) 
                                                  | (vlSymsp->TOP__ysyxSoCTop__dut__psram__psram_cmd_i.__PVT__data 
                                                     >> 0x18U))));
    if ((0x35U == ((0xfeU & ((IData)(vlSelf->__PVT__cmd) 
                             << 1U)) | (1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut.__PVT___dio_wire))))) {
        vlSelf->__PVT__qpi = 1U;
    }
}

VL_INLINE_OPT void VysyxSoCTop_psram___nba_comb__TOP__ysyxSoCTop__dut__psram__1(VysyxSoCTop_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_psram___nba_comb__TOP__ysyxSoCTop__dut__psram__1\n"); );
    // Body
    vlSelf->__VdfgTmp_hd0f5c28c__0 = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__ce_n)) 
                                      & (3U == (IData)(vlSelf->__PVT__state)));
}
