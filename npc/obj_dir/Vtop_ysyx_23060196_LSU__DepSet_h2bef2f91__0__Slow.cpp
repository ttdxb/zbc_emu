// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_LSU.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_LSU___ctor_var_reset(Vtop_ysyx_23060196_LSU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_LSU___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__MemRW = VL_RAND_RESET_I(2);
    vlSelf->__PVT__mask = VL_RAND_RESET_I(32);
    vlSelf->__PVT__Memload_Extend = VL_RAND_RESET_I(2);
    vlSelf->__PVT__addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__load_signextern = VL_RAND_RESET_I(2);
    vlSelf->__PVT__rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__exu_to_lsu_vaild = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lsu_to_exu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_to_lsu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lsu_to_wb_vaild = VL_RAND_RESET_I(1);
    vlSelf->__PVT__current_state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__next_state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__read_loaded = VL_RAND_RESET_I(32);
    vlSelf->__PVT__need_rw = VL_RAND_RESET_I(1);
}
