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
    vlSelf->__PVT__rd = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__imm = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rdata1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rdata2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wdataddr = VL_RAND_RESET_I(5);
    vlSelf->__PVT__wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__regwen = VL_RAND_RESET_I(1);
    vlSelf->__PVT__Asel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__Bsel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__MemRW = VL_RAND_RESET_I(2);
    vlSelf->__PVT__WBSel = VL_RAND_RESET_I(2);
    vlSelf->__PVT__PCSel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ALUSel = VL_RAND_RESET_I(5);
    vlSelf->__PVT__mem_mask = VL_RAND_RESET_I(32);
    vlSelf->__PVT__Memload_Extend = VL_RAND_RESET_I(2);
    vlSelf->__PVT__CMPSel = VL_RAND_RESET_I(3);
    vlSelf->__PVT__wb = VL_RAND_RESET_I(32);
    vlSelf->__PVT__pc_jmp = VL_RAND_RESET_I(1);
    vlSelf->__PVT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->__PVT__ebreak = VL_RAND_RESET_I(1);
    vlSelf->__PVT__inst_b = VL_RAND_RESET_I(1);
    vlSelf->__PVT__load_signextern = VL_RAND_RESET_I(2);
    vlSelf->__PVT__inst_reg = VL_RAND_RESET_I(32);
    vlSelf->__PVT__inst = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->__Vcellout__register__rf[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__Vfunc_get_inst__0__Vfuncout = 0;
}
