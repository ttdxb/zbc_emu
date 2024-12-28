// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyx_23060196_CSR.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_CSR___ctor_var_reset(VysyxSoCTop_ysyx_23060196_CSR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_CSR___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__regdata1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_addr = VL_RAND_RESET_I(12);
    vlSelf->__PVT__wdata_sel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ecall = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mepc_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mtvec_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mstatus = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mcause = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mepc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mtvec = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__mtvec = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__mepc = VL_RAND_RESET_I(32);
}
