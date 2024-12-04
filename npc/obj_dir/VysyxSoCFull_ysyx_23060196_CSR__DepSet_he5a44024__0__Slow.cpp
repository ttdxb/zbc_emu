// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyx_23060196_CSR.h"

VL_ATTR_COLD void VysyxSoCFull_ysyx_23060196_CSR___ctor_var_reset(VysyxSoCFull_ysyx_23060196_CSR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_23060196_CSR___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_need_data = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__mstatus_wen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mcause_wen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mepc_wen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mtvec_wen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mstatus_data_sel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__mcause_data_sel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__mepc_data_sel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__mtvec_data_sel = VL_RAND_RESET_I(2);
    VL_RAND_RESET_W(128, vlSelf->__PVT__csr_rdata);
    vlSelf->__PVT__exu_to_csr_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_to_exu_vaild = VL_RAND_RESET_I(1);
    vlSelf->__PVT__idu_to_csr_vaild = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_to_idu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mstatus = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mcause = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mepc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mtvec = VL_RAND_RESET_I(32);
    vlSelf->__PVT__current_state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__next_state = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__mstatus = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__mcause = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__mepc = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__mtvec = VL_RAND_RESET_I(32);
}
