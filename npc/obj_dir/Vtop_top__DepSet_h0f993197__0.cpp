// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop__Syms.h"
#include "Vtop_top.h"

VL_INLINE_OPT void Vtop_top___ico_sequent__TOP__top__0(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___ico_sequent__TOP__top__0\n"); );
    // Body
    vlSymsp->TOP__top__mpc.__PVT__rst = vlSelf->rst;
    vlSymsp->TOP__top__register.__PVT__clk = vlSelf->clk;
    vlSymsp->TOP__top__mpc.__PVT__clk = vlSelf->clk;
}

void Vtop___024unit____Vdpiimwrap_get_inst_TOP____024unit(IData/*31:0*/ pc, IData/*31:0*/ &get_inst__Vfuncrtn);

VL_INLINE_OPT void Vtop_top___act_sequent__TOP__top__0(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___act_sequent__TOP__top__0\n"); );
    // Body
    Vtop___024unit____Vdpiimwrap_get_inst_TOP____024unit(vlSelf->pc, vlSelf->__Vfunc_get_inst__0__Vfuncout);
    vlSelf->__PVT__inst_reg = vlSelf->__Vfunc_get_inst__0__Vfuncout;
    vlSelf->__PVT__inst = vlSelf->__PVT__inst_reg;
    vlSymsp->TOP__top__idu.__PVT__inst = vlSelf->__PVT__inst;
}

VL_INLINE_OPT void Vtop_top___act_sequent__TOP__top__1(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___act_sequent__TOP__top__1\n"); );
    // Body
    vlSelf->__PVT__rs1 = vlSymsp->TOP__top__idu.__PVT__rs1;
    vlSelf->__PVT__rs2 = vlSymsp->TOP__top__idu.__PVT__rs2;
    vlSelf->__PVT__regwen = vlSymsp->TOP__top__idu.__PVT__regwen;
    vlSelf->__PVT__rd = vlSymsp->TOP__top__idu.__PVT__rd;
    vlSelf->__PVT__inst_b = vlSymsp->TOP__top__idu.__PVT__inst_b;
    vlSelf->__PVT__Asel = vlSymsp->TOP__top__idu.__PVT__Asel;
    vlSelf->__PVT__Bsel = vlSymsp->TOP__top__idu.__PVT__Bsel;
    vlSelf->__PVT__MemRW = vlSymsp->TOP__top__idu.__PVT__MemRW;
    vlSelf->__PVT__mem_mask = vlSymsp->TOP__top__idu.__PVT__MemMask;
    vlSelf->__PVT__CMPSel = vlSymsp->TOP__top__idu.__PVT__CMPSel;
    vlSelf->__PVT__ebreak = vlSymsp->TOP__top__idu.__PVT__ebreak;
    vlSelf->__PVT__PCSel = vlSymsp->TOP__top__idu.__PVT__PCSel;
    vlSelf->__PVT__WBSel = vlSymsp->TOP__top__idu.__PVT__WBSel;
    vlSelf->__PVT__load_signextern = vlSymsp->TOP__top__idu.__PVT__load_signextern;
    vlSelf->__PVT__Memload_Extend = vlSymsp->TOP__top__idu.__PVT__Memload_Extend;
    vlSelf->__PVT__ALUSel = vlSymsp->TOP__top__idu.__PVT__ALUSel;
    vlSelf->__PVT__imm = vlSymsp->TOP__top__idu.__PVT__imm;
    vlSymsp->TOP__top__register.__PVT__raddr1 = vlSelf->__PVT__rs1;
    vlSymsp->TOP__top__register.__PVT__raddr2 = vlSelf->__PVT__rs2;
    vlSymsp->TOP__top__register.__PVT__wen = vlSelf->__PVT__regwen;
    vlSymsp->TOP__top__register.__PVT__waddr = vlSelf->__PVT__rd;
    vlSymsp->TOP__top__exu.__PVT__inst_b = vlSelf->__PVT__inst_b;
    vlSymsp->TOP__top__exu.__PVT__Asel = vlSelf->__PVT__Asel;
    vlSymsp->TOP__top__exu.__PVT__Bsel = vlSelf->__PVT__Bsel;
    vlSymsp->TOP__top__exu.__PVT__MemRW = vlSelf->__PVT__MemRW;
    vlSymsp->TOP__top__exu.__PVT__MemMask = vlSelf->__PVT__mem_mask;
    vlSymsp->TOP__top__exu.__PVT__CMPSel = vlSelf->__PVT__CMPSel;
    vlSymsp->TOP__top__exu.__PVT__ebreak = vlSelf->__PVT__ebreak;
    vlSymsp->TOP__top__exu.__PVT__PCSel = vlSelf->__PVT__PCSel;
    vlSymsp->TOP__top__exu.__PVT__WBSel = vlSelf->__PVT__WBSel;
    vlSymsp->TOP__top__exu.__PVT__load_signextern = vlSelf->__PVT__load_signextern;
    vlSymsp->TOP__top__exu.__PVT__Memload_Extend = vlSelf->__PVT__Memload_Extend;
    vlSymsp->TOP__top__exu.__PVT__ALUSel = vlSelf->__PVT__ALUSel;
    vlSymsp->TOP__top__exu.__PVT__imm = vlSelf->__PVT__imm;
}

VL_INLINE_OPT void Vtop_top___act_sequent__TOP__top__2(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___act_sequent__TOP__top__2\n"); );
    // Body
    vlSelf->__PVT__rdata1 = vlSymsp->TOP__top__register.__PVT__rdata1;
    vlSelf->__PVT__rdata2 = vlSymsp->TOP__top__register.__PVT__rdata2;
    vlSymsp->TOP__top__exu.__PVT__rdata1 = vlSelf->__PVT__rdata1;
    vlSymsp->TOP__top__exu.__PVT__rdata2 = vlSelf->__PVT__rdata2;
}

VL_INLINE_OPT void Vtop_top___act_sequent__TOP__top__3(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___act_sequent__TOP__top__3\n"); );
    // Body
    vlSelf->__PVT__pc_jmp = vlSymsp->TOP__top__exu.__PVT__pc_jmp;
    vlSymsp->TOP__top__mpc.__PVT__pc_jmp = vlSelf->__PVT__pc_jmp;
}

VL_INLINE_OPT void Vtop_top___act_sequent__TOP__top__4(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___act_sequent__TOP__top__4\n"); );
    // Body
    vlSelf->__PVT__alu_result = vlSymsp->TOP__top__exu.__PVT__alu_result;
    vlSelf->__PVT__wb = vlSymsp->TOP__top__exu.__PVT__wb;
    vlSymsp->TOP__top__mpc.__PVT__alu_result = vlSelf->__PVT__alu_result;
    vlSymsp->TOP__top__register.__PVT__wdata = vlSelf->__PVT__wb;
}

VL_INLINE_OPT void Vtop_top___nba_sequent__TOP__top__0(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___nba_sequent__TOP__top__0\n"); );
    // Body
    vlSelf->pc = vlSymsp->TOP__top__mpc.__PVT__new_pc;
    vlSymsp->TOP__top__exu.__PVT__pc = vlSelf->pc;
}

VL_INLINE_OPT void Vtop_top___nba_sequent__TOP__top__1(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___nba_sequent__TOP__top__1\n"); );
    // Body
    vlSelf->__Vcellout__register__rf[0x1fU] = vlSymsp->TOP__top__register.__PVT__rf
        [0x1fU];
    vlSelf->__Vcellout__register__rf[0x1eU] = vlSymsp->TOP__top__register.__PVT__rf
        [0x1eU];
    vlSelf->__Vcellout__register__rf[0x1dU] = vlSymsp->TOP__top__register.__PVT__rf
        [0x1dU];
    vlSelf->__Vcellout__register__rf[0x1cU] = vlSymsp->TOP__top__register.__PVT__rf
        [0x1cU];
    vlSelf->__Vcellout__register__rf[0x1bU] = vlSymsp->TOP__top__register.__PVT__rf
        [0x1bU];
    vlSelf->__Vcellout__register__rf[0x1aU] = vlSymsp->TOP__top__register.__PVT__rf
        [0x1aU];
    vlSelf->__Vcellout__register__rf[0x19U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x19U];
    vlSelf->__Vcellout__register__rf[0x18U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x18U];
    vlSelf->__Vcellout__register__rf[0x17U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x17U];
    vlSelf->__Vcellout__register__rf[0x16U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x16U];
    vlSelf->__Vcellout__register__rf[0x15U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x15U];
    vlSelf->__Vcellout__register__rf[0x14U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x14U];
    vlSelf->__Vcellout__register__rf[0x13U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x13U];
    vlSelf->__Vcellout__register__rf[0x12U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x12U];
    vlSelf->__Vcellout__register__rf[0x11U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x11U];
    vlSelf->__Vcellout__register__rf[0x10U] = vlSymsp->TOP__top__register.__PVT__rf
        [0x10U];
    vlSelf->__Vcellout__register__rf[0xfU] = vlSymsp->TOP__top__register.__PVT__rf
        [0xfU];
    vlSelf->__Vcellout__register__rf[0xeU] = vlSymsp->TOP__top__register.__PVT__rf
        [0xeU];
    vlSelf->__Vcellout__register__rf[0xdU] = vlSymsp->TOP__top__register.__PVT__rf
        [0xdU];
    vlSelf->__Vcellout__register__rf[0xcU] = vlSymsp->TOP__top__register.__PVT__rf
        [0xcU];
    vlSelf->__Vcellout__register__rf[0xbU] = vlSymsp->TOP__top__register.__PVT__rf
        [0xbU];
    vlSelf->__Vcellout__register__rf[0xaU] = vlSymsp->TOP__top__register.__PVT__rf
        [0xaU];
    vlSelf->__Vcellout__register__rf[9U] = vlSymsp->TOP__top__register.__PVT__rf
        [9U];
    vlSelf->__Vcellout__register__rf[8U] = vlSymsp->TOP__top__register.__PVT__rf
        [8U];
    vlSelf->__Vcellout__register__rf[7U] = vlSymsp->TOP__top__register.__PVT__rf
        [7U];
    vlSelf->__Vcellout__register__rf[6U] = vlSymsp->TOP__top__register.__PVT__rf
        [6U];
    vlSelf->__Vcellout__register__rf[5U] = vlSymsp->TOP__top__register.__PVT__rf
        [5U];
    vlSelf->__Vcellout__register__rf[4U] = vlSymsp->TOP__top__register.__PVT__rf
        [4U];
    vlSelf->__Vcellout__register__rf[3U] = vlSymsp->TOP__top__register.__PVT__rf
        [3U];
    vlSelf->__Vcellout__register__rf[2U] = vlSymsp->TOP__top__register.__PVT__rf
        [2U];
    vlSelf->__Vcellout__register__rf[1U] = vlSymsp->TOP__top__register.__PVT__rf
        [1U];
    vlSelf->__Vcellout__register__rf[0U] = vlSymsp->TOP__top__register.__PVT__rf
        [0U];
    vlSelf->__PVT__rdata1 = vlSymsp->TOP__top__register.__PVT__rdata1;
    vlSelf->__PVT__rdata2 = vlSymsp->TOP__top__register.__PVT__rdata2;
    vlSelf->rf[0x1fU] = vlSelf->__Vcellout__register__rf
        [0x1fU];
    vlSelf->rf[0x1eU] = vlSelf->__Vcellout__register__rf
        [0x1eU];
    vlSelf->rf[0x1dU] = vlSelf->__Vcellout__register__rf
        [0x1dU];
    vlSelf->rf[0x1cU] = vlSelf->__Vcellout__register__rf
        [0x1cU];
    vlSelf->rf[0x1bU] = vlSelf->__Vcellout__register__rf
        [0x1bU];
    vlSelf->rf[0x1aU] = vlSelf->__Vcellout__register__rf
        [0x1aU];
    vlSelf->rf[0x19U] = vlSelf->__Vcellout__register__rf
        [0x19U];
    vlSelf->rf[0x18U] = vlSelf->__Vcellout__register__rf
        [0x18U];
    vlSelf->rf[0x17U] = vlSelf->__Vcellout__register__rf
        [0x17U];
    vlSelf->rf[0x16U] = vlSelf->__Vcellout__register__rf
        [0x16U];
    vlSelf->rf[0x15U] = vlSelf->__Vcellout__register__rf
        [0x15U];
    vlSelf->rf[0x14U] = vlSelf->__Vcellout__register__rf
        [0x14U];
    vlSelf->rf[0x13U] = vlSelf->__Vcellout__register__rf
        [0x13U];
    vlSelf->rf[0x12U] = vlSelf->__Vcellout__register__rf
        [0x12U];
    vlSelf->rf[0x11U] = vlSelf->__Vcellout__register__rf
        [0x11U];
    vlSelf->rf[0x10U] = vlSelf->__Vcellout__register__rf
        [0x10U];
    vlSelf->rf[0xfU] = vlSelf->__Vcellout__register__rf
        [0xfU];
    vlSelf->rf[0xeU] = vlSelf->__Vcellout__register__rf
        [0xeU];
    vlSelf->rf[0xdU] = vlSelf->__Vcellout__register__rf
        [0xdU];
    vlSelf->rf[0xcU] = vlSelf->__Vcellout__register__rf
        [0xcU];
    vlSelf->rf[0xbU] = vlSelf->__Vcellout__register__rf
        [0xbU];
    vlSelf->rf[0xaU] = vlSelf->__Vcellout__register__rf
        [0xaU];
    vlSelf->rf[9U] = vlSelf->__Vcellout__register__rf
        [9U];
    vlSelf->rf[8U] = vlSelf->__Vcellout__register__rf
        [8U];
    vlSelf->rf[7U] = vlSelf->__Vcellout__register__rf
        [7U];
    vlSelf->rf[6U] = vlSelf->__Vcellout__register__rf
        [6U];
    vlSelf->rf[5U] = vlSelf->__Vcellout__register__rf
        [5U];
    vlSelf->rf[4U] = vlSelf->__Vcellout__register__rf
        [4U];
    vlSelf->rf[3U] = vlSelf->__Vcellout__register__rf
        [3U];
    vlSelf->rf[2U] = vlSelf->__Vcellout__register__rf
        [2U];
    vlSelf->rf[1U] = vlSelf->__Vcellout__register__rf
        [1U];
    vlSelf->rf[0U] = vlSelf->__Vcellout__register__rf
        [0U];
    vlSymsp->TOP__top__exu.__PVT__rdata1 = vlSelf->__PVT__rdata1;
    vlSymsp->TOP__top__exu.__PVT__rdata2 = vlSelf->__PVT__rdata2;
}

VL_INLINE_OPT void Vtop_top___nba_comb__TOP__top__0(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___nba_comb__TOP__top__0\n"); );
    // Body
    vlSelf->__PVT__alu_result = vlSymsp->TOP__top__exu.__PVT__alu_result;
    vlSymsp->TOP__top__mpc.__PVT__alu_result = vlSelf->__PVT__alu_result;
}

VL_INLINE_OPT void Vtop_top___nba_sequent__TOP__top__2(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___nba_sequent__TOP__top__2\n"); );
    // Body
    vlSelf->__PVT__pc_jmp = vlSymsp->TOP__top__exu.__PVT__pc_jmp;
    vlSymsp->TOP__top__mpc.__PVT__pc_jmp = vlSelf->__PVT__pc_jmp;
}

VL_INLINE_OPT void Vtop_top___nba_comb__TOP__top__1(Vtop_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vtop_top___nba_comb__TOP__top__1\n"); );
    // Body
    vlSelf->__PVT__wb = vlSymsp->TOP__top__exu.__PVT__wb;
    vlSymsp->TOP__top__register.__PVT__wdata = vlSelf->__PVT__wb;
}
