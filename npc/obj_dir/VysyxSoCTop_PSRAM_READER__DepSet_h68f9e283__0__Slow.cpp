// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_PSRAM_READER.h"

VL_ATTR_COLD void VysyxSoCTop_PSRAM_READER___stl_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0(VysyxSoCTop_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_PSRAM_READER___stl_sequent__TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Body
    vlSelf->__PVT__done = (0x16U == (IData)(vlSelf->__PVT__counter));
    vlSelf->__PVT__byte_index = (((0xeU == (IData)(vlSelf->__PVT__counter)) 
                                  | (0xfU == (IData)(vlSelf->__PVT__counter)))
                                  ? 0U : (((0x10U == (IData)(vlSelf->__PVT__counter)) 
                                           | (0x11U 
                                              == (IData)(vlSelf->__PVT__counter)))
                                           ? 1U : (
                                                   ((0x12U 
                                                     == (IData)(vlSelf->__PVT__counter)) 
                                                    | (0x13U 
                                                       == (IData)(vlSelf->__PVT__counter)))
                                                    ? 2U
                                                    : 3U)));
}

VL_ATTR_COLD void VysyxSoCTop_PSRAM_READER___ctor_var_reset(VysyxSoCTop_PSRAM_READER* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCTop_PSRAM_READER___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addr = VL_RAND_RESET_I(24);
    vlSelf->__PVT__rd = VL_RAND_RESET_I(1);
    vlSelf->__PVT__size = VL_RAND_RESET_I(3);
    vlSelf->__PVT__done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__line = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sck = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ce_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__din = VL_RAND_RESET_I(4);
    vlSelf->__PVT__dout = VL_RAND_RESET_I(4);
    vlSelf->__PVT__douten = VL_RAND_RESET_I(1);
    vlSelf->__PVT__state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__nstate = VL_RAND_RESET_I(1);
    vlSelf->__PVT__counter = VL_RAND_RESET_I(8);
    vlSelf->__PVT__saddr = VL_RAND_RESET_I(24);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__data[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__byte_index = VL_RAND_RESET_I(2);
}
