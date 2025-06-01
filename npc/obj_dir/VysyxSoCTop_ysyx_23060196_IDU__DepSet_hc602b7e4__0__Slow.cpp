// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyx_23060196_IDU.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_IDU___ctor_var_reset(VysyxSoCTop_ysyx_23060196_IDU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_IDU___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wb_done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ifu_to_idu_pc = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(136, vlSelf->__PVT__exu_ctrl);
    vlSelf->__PVT__csr_wen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_addr = VL_RAND_RESET_I(12);
    vlSelf->__PVT__csr_wdata = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ecall = VL_RAND_RESET_I(1);
    vlSelf->__PVT__idu_jump_comtrol_risk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ifu_to_idu_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__idu_to_ifu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__exu_to_idu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__idu_to_exu_vaild = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst_reg = VL_RAND_RESET_I(32);
    vlSelf->__PVT__imm = VL_RAND_RESET_I(32);
    vlSelf->__PVT__Asel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__Bsel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__ebreak = VL_RAND_RESET_I(1);
    vlSelf->__PVT__MemRW = VL_RAND_RESET_I(2);
    vlSelf->__PVT__WBSel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__load_signextern = VL_RAND_RESET_I(2);
    vlSelf->__PVT__regwen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__data_risk_reg = VL_RAND_RESET_I(5);
    vlSelf->__PVT__is_risk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__opcode = VL_RAND_RESET_I(7);
    vlSelf->__PVT__inst_type_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst_type_u = VL_RAND_RESET_I(1);
    vlSelf->__PVT__load = VL_RAND_RESET_I(1);
    vlSelf->__PVT__store = VL_RAND_RESET_I(1);
    vlSelf->__PVT__jalr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__jal = VL_RAND_RESET_I(1);
    vlSelf->__PVT__op_imm = VL_RAND_RESET_I(1);
    vlSelf->__PVT__op = VL_RAND_RESET_I(1);
    vlSelf->__PVT__system = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lui = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addi = VL_RAND_RESET_I(1);
    vlSelf->__PVT__slti = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sltiu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__xori = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ori = VL_RAND_RESET_I(1);
    vlSelf->__PVT__andi = VL_RAND_RESET_I(1);
    vlSelf->__PVT__slli = VL_RAND_RESET_I(1);
    vlSelf->__PVT__srli = VL_RAND_RESET_I(1);
    vlSelf->__PVT__srai = VL_RAND_RESET_I(1);
    vlSelf->__PVT__add = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sub = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sll = VL_RAND_RESET_I(1);
    vlSelf->__PVT__slt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sltu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__xorr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__srl = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sra = VL_RAND_RESET_I(1);
    vlSelf->__PVT__orr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__andd = VL_RAND_RESET_I(1);
    vlSelf->__PVT__beq = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bne = VL_RAND_RESET_I(1);
    vlSelf->__PVT__blt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bltu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bgeu = VL_RAND_RESET_I(1);
    vlSelf->__PVT__mret = VL_RAND_RESET_I(1);
    vlSelf->__VdfgTmp_h86730210__0 = 0;
    vlSelf->__VdfgTmp_h28710cc8__0 = 0;
    vlSelf->__VdfgTmp_h2e48ba69__0 = 0;
    vlSelf->__VdfgTmp_he6b094c6__0 = 0;
    vlSelf->__VdfgTmp_h013bfefa__0 = 0;
    vlSelf->__VdfgTmp_hda4ca522__0 = 0;
    vlSelf->__Vdly__state = VL_RAND_RESET_I(1);
}
