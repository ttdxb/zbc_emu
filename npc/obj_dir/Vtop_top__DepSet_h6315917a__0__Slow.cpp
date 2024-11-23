// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_top.h"

VL_ATTR_COLD void Vtop_top___ctor_var_reset(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->pc = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->rf[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->mstatus = VL_RAND_RESET_I(32);
    vlSelf->mcause = VL_RAND_RESET_I(32);
    vlSelf->mepc = VL_RAND_RESET_I(32);
    vlSelf->mtvec = VL_RAND_RESET_I(32);
    vlSelf->is_pcupdate_time = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wdataddr = VL_RAND_RESET_I(5);
    vlSelf->__PVT__wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__memrdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__exu_current_state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sram_get_inst_reg = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ifu_out_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__exu_to_idu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__idu_to_exu_valid = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->__Vcellout__register__rf[__Vi0] = VL_RAND_RESET_I(32);
    }
}
