// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_IFU.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_IFU___ctor_var_reset(Vtop_ysyx_23060196_IFU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IFU___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sram_inst = VL_RAND_RESET_I(32);
    vlSelf->__PVT__idu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__vaild = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sram_addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__current_state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__next_state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addr_reg = VL_RAND_RESET_I(32);
}
