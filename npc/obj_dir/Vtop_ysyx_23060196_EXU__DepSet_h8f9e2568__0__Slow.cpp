// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_EXU.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_EXU___ctor_var_reset(Vtop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_EXU___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rdata1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rdata2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__PVT__csr_rdata);
    VL_RAND_RESET_W(94, vlSelf->__PVT__ctrl);
    vlSelf->__PVT__wb = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc_jmp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rd_output = VL_RAND_RESET_I(5);
    vlSelf->__PVT__mepc_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mtvec_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__idu_to_exu_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__exu_to_idu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__pc_to_exu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__exu_to_pc_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_to_exu_vaild = VL_RAND_RESET_I(1);
    vlSelf->__PVT__exu_to_csr_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__exu_to_wb_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__current_state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__next_state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ebreak = VL_RAND_RESET_I(1);
    vlSelf->__PVT__alu_input1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__alu_input2 = VL_RAND_RESET_I(32);
}
