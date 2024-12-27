// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_sdram.h"

VL_ATTR_COLD void VysyxSoCTop_sdram___stl_sequent__TOP__ysyxSoCTop__dut__sdram__0(VysyxSoCTop_sdram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_sdram___stl_sequent__TOP__ysyxSoCTop__dut__sdram__0\n"); );
    // Body
    vlSelf->__PVT__line1_addr = (0x1fffU & ((IData)(vlSelf->__PVT__line) 
                                            - (IData)(vlSelf->__PVT__counter)));
    vlSelf->__PVT__line0_addr = (0x1fffU & ((IData)(vlSelf->__PVT__line) 
                                            + (IData)(vlSelf->__PVT__counter)));
    vlSelf->__VdfgTmp_h6e62c3e7__0 = ((3U == (IData)(vlSelf->__PVT__state)) 
                                      & ((7U != (IData)(vlSelf->__PVT__counter)) 
                                         & ((IData)(vlSelf->__PVT__counter) 
                                            >= (IData)(vlSelf->__PVT__modecas))));
}

VL_ATTR_COLD void VysyxSoCTop_sdram___ctor_var_reset(VysyxSoCTop_sdram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCTop_sdram___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cke = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cs = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ras = VL_RAND_RESET_I(1);
    vlSelf->__PVT__cas = VL_RAND_RESET_I(1);
    vlSelf->__PVT__we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__a = VL_RAND_RESET_I(13);
    vlSelf->__PVT__ba = VL_RAND_RESET_I(2);
    vlSelf->__PVT__dqm = VL_RAND_RESET_I(2);
    vlSelf->__PVT__dq = VL_RAND_RESET_I(16);
    vlSelf->__PVT__burst = VL_RAND_RESET_I(3);
    vlSelf->__PVT__modecas = VL_RAND_RESET_I(3);
    vlSelf->__PVT__block = VL_RAND_RESET_I(2);
    vlSelf->__PVT__row_addr = VL_RAND_RESET_I(13);
    vlSelf->__PVT__line = VL_RAND_RESET_I(13);
    vlSelf->__PVT__rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wdata = VL_RAND_RESET_I(16);
    vlSelf->__PVT__wstrb = VL_RAND_RESET_I(2);
    vlSelf->__PVT__state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__line0_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__line1_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__counter = VL_RAND_RESET_I(3);
    vlSelf->dq__out = VL_RAND_RESET_I(16);
    vlSelf->dq__en = VL_RAND_RESET_I(16);
    vlSelf->__VdfgTmp_h6e62c3e7__0 = 0;
}
