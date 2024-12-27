// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop_vga_top_apb.h"

VL_ATTR_COLD void VysyxSoCTop_vga_top_apb___ctor_var_reset(VysyxSoCTop_vga_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_vga_top_apb___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__reset = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_paddr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__in_psel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_penable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_pprot = VL_RAND_RESET_I(3);
    vlSelf->__PVT__in_pwrite = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_pwdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__in_pstrb = VL_RAND_RESET_I(4);
    vlSelf->__PVT__in_pready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__in_prdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__in_pslverr = VL_RAND_RESET_I(1);
    vlSelf->__PVT__vga_r = VL_RAND_RESET_I(8);
    vlSelf->__PVT__vga_g = VL_RAND_RESET_I(8);
    vlSelf->__PVT__vga_b = VL_RAND_RESET_I(8);
    vlSelf->__PVT__vga_hsync = VL_RAND_RESET_I(1);
    vlSelf->__PVT__vga_vsync = VL_RAND_RESET_I(1);
    vlSelf->__PVT__vga_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__next = VL_RAND_RESET_I(2);
    vlSelf->__PVT__x_cnt = VL_RAND_RESET_I(10);
    vlSelf->__PVT__y_cnt = VL_RAND_RESET_I(10);
    vlSelf->__PVT__h_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__v_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__vga_data = VL_RAND_RESET_I(32);
    vlSelf->__Vtask_dpic_vmem_read__1__data = 0;
}
