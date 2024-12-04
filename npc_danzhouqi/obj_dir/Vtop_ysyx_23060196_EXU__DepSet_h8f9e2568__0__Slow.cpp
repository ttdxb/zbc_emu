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
    vlSelf->__PVT__imm = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rdata1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rdata2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mstatus_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mcause_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mepc_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__mtvec_rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__CMPSel = VL_RAND_RESET_I(3);
    vlSelf->__PVT__Asel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__Bsel = VL_RAND_RESET_I(3);
    vlSelf->__PVT__ALUSel = VL_RAND_RESET_I(5);
    vlSelf->__PVT__MemRW = VL_RAND_RESET_I(2);
    vlSelf->__PVT__MemMask = VL_RAND_RESET_I(32);
    vlSelf->__PVT__Memload_Extend = VL_RAND_RESET_I(2);
    vlSelf->__PVT__WBSel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__PCSel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__ebreak = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst_b = VL_RAND_RESET_I(1);
    vlSelf->__PVT__load_signextern = VL_RAND_RESET_I(2);
    vlSelf->__PVT__wb = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc_jmp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->__PVT__alu_input1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__alu_input2 = VL_RAND_RESET_I(32);
}
