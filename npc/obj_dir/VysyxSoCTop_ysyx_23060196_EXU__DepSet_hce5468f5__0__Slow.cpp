// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_ysyx_23060196_EXU.h"

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_EXU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___stl_sequent__TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__0\n"); );
    // Body
    vlSelf->__PVT__rd = (0x1fU & (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                  >> 0xaU));
    vlSelf->__PVT__MemRW = (3U & (vlSelf->__PVT__ctrl_for_handshark[1U] 
                                  >> 0x16U));
    vlSelf->__PVT__MemMask = ((vlSelf->__PVT__ctrl_for_handshark[1U] 
                               << 0xaU) | (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                           >> 0x16U));
    vlSelf->__PVT__Memload_Extend = (3U & (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                           >> 0x12U));
    vlSelf->__PVT__load_signextern = (3U & (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                            >> 0x10U));
    vlSelf->__PVT__WBSel = (3U & (vlSelf->__PVT__ctrl_for_handshark[0U] 
                                  >> 0x14U));
    vlSelf->__PVT__ifu_to_idu_pc = ((vlSelf->__PVT__ctrl_for_handshark[2U] 
                                     << 8U) | (vlSelf->__PVT__ctrl_for_handshark[1U] 
                                               >> 0x18U));
    vlSelf->__PVT__ebreak = (1U & (vlSelf->__PVT__ctrl_for_handshark[2U] 
                                   >> 0x19U));
}

VL_ATTR_COLD void VysyxSoCTop_ysyx_23060196_EXU___ctor_var_reset(VysyxSoCTop_ysyx_23060196_EXU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCTop_ysyx_23060196_EXU___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rdata1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rdata2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__csr_rdata = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(136, vlSelf->__PVT__ctrl);
    vlSelf->__PVT__rd = VL_RAND_RESET_I(5);
    vlSelf->__PVT__out_rs1 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__out_rs2 = VL_RAND_RESET_I(5);
    VL_RAND_RESET_W(143, vlSelf->__PVT__exu_to_lsu_ctrl);
    vlSelf->__PVT__exu_jump_control_risk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__idu_to_exu_vaild = VL_RAND_RESET_I(1);
    vlSelf->__PVT__exu_to_idu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__lsu_to_exu_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__exu_to_lsu_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ebreak = VL_RAND_RESET_I(1);
    vlSelf->__PVT__idu_to_exu_pc = VL_RAND_RESET_I(32);
    vlSelf->__PVT__MemRW = VL_RAND_RESET_I(2);
    vlSelf->__PVT__MemMask = VL_RAND_RESET_I(32);
    vlSelf->__PVT__WBSel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__Memload_Extend = VL_RAND_RESET_I(2);
    vlSelf->__PVT__load_signextern = VL_RAND_RESET_I(2);
    vlSelf->__PVT__pc_jmp = VL_RAND_RESET_I(2);
    vlSelf->__PVT__ifu_to_idu_pc = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(136, vlSelf->__PVT__ctrl_for_handshark);
    vlSelf->__PVT__alu_input1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__alu_input2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__b_true = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__state = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__exu_to_idu_ready = VL_RAND_RESET_I(1);
}
