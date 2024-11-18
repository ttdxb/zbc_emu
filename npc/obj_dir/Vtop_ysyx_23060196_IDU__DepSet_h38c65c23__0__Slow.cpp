// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_IDU.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_IDU___ctor_var_reset(Vtop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_ysyx_23060196_IDU___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rdata1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__csr_need_data = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__rd = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__exu_ctrl = VL_RAND_RESET_Q(49);
    vlSelf->__PVT__MemRW = VL_RAND_RESET_I(2);
    vlSelf->__PVT__WBSel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__Memload_Extend = VL_RAND_RESET_I(2);
    vlSelf->__PVT__MemMask = VL_RAND_RESET_I(32);
    vlSelf->__PVT__load_signextern = VL_RAND_RESET_I(2);
    vlSelf->__PVT__mstatus_wen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mcause_wen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mepc_wen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mtvec_wen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mstatus_data_sel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__mcause_data_sel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__mepc_data_sel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__mtvec_data_sel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__regwen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ifu_to_idu_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__idu_to_ifu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_to_idu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__idu_to_csr_vaild = VL_RAND_RESET_I(1);
    vlSelf->__PVT__current_state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__next_state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__imm = VL_RAND_RESET_I(32);
    vlSelf->__PVT__inst_type_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst_type_u = VL_RAND_RESET_I(1);
    vlSelf->__PVT__load = VL_RAND_RESET_I(1);
    vlSelf->__PVT__jalr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__op_imm = VL_RAND_RESET_I(1);
    vlSelf->__PVT__op = VL_RAND_RESET_I(1);
    vlSelf->__PVT__system = VL_RAND_RESET_I(1);
    vlSelf->__PVT__slli = VL_RAND_RESET_I(1);
    vlSelf->__PVT__srli = VL_RAND_RESET_I(1);
    vlSelf->__PVT__srai = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csrw = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ecall = VL_RAND_RESET_I(1);
    vlSelf->__VdfgTmp_h298a5130__0 = 0;
    vlSelf->__VdfgTmp_hdce3a0c4__0 = 0;
    vlSelf->__VdfgTmp_he5e1c2b7__0 = 0;
    vlSelf->__VdfgTmp_hfa1de16c__0 = 0;
    vlSelf->__VdfgTmp_h23370bb6__0 = 0;
    vlSelf->__VdfgTmp_hdcc769da__0 = 0;
    vlSelf->__VdfgTmp_h93711e12__0 = 0;
    vlSelf->__VdfgTmp_h6e3e364e__0 = 0;
}
