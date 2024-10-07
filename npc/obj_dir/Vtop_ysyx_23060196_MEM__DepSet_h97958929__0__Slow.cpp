// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Vtop_ysyx_23060196_MEM.h"

VL_ATTR_COLD void Vtop_ysyx_23060196_MEM___stl_sequent__TOP__top__exu__mem__0(Vtop_ysyx_23060196_MEM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_MEM___stl_sequent__TOP__top__exu__mem__0\n"); );
    // Body
    vlSelf->__PVT__load_mask = ((1U == (IData)(vlSelf->__PVT__Memload_Extend))
                                 ? 0xffU : ((2U == (IData)(vlSelf->__PVT__Memload_Extend))
                                             ? 0xffffU
                                             : 0xffffffffU));
    vlSelf->__PVT__read_loaded = (vlSelf->__PVT__rdata_reg 
                                  & vlSelf->__PVT__load_mask);
    vlSelf->__PVT__rdata = ((0U == (IData)(vlSelf->__PVT__load_signextern))
                             ? VL_CONCAT_III(32,24,8, 
                                             (0xffffffU 
                                              & VL_REPLICATE_IOI(1,
                                                                 (1U 
                                                                  & VL_BITSEL_IIII(32, vlSelf->__PVT__rdata_reg, 7U)), 0x18U)), 
                                             (0xffU 
                                              & VL_SEL_IIII(32, vlSelf->__PVT__read_loaded, 0U, 8U)))
                             : ((1U == (IData)(vlSelf->__PVT__load_signextern))
                                 ? VL_CONCAT_III(32,16,16, 
                                                 (0xffffU 
                                                  & VL_REPLICATE_IOI(1,
                                                                     (1U 
                                                                      & VL_BITSEL_IIII(32, vlSelf->__PVT__rdata_reg, 0xfU)), 0x10U)), 
                                                 (0xffffU 
                                                  & VL_SEL_IIII(32, vlSelf->__PVT__read_loaded, 0U, 0x10U)))
                                 : ((2U == (IData)(vlSelf->__PVT__load_signextern))
                                     ? vlSelf->__PVT__read_loaded
                                     : 0U)));
}

VL_ATTR_COLD void Vtop_ysyx_23060196_MEM___ctor_var_reset(Vtop_ysyx_23060196_MEM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_ysyx_23060196_MEM___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__MemRW = VL_RAND_RESET_I(2);
    vlSelf->__PVT__mask = VL_RAND_RESET_I(32);
    vlSelf->__PVT__Memload_Extend = VL_RAND_RESET_I(2);
    vlSelf->__PVT__addr = VL_RAND_RESET_I(32);
    vlSelf->__PVT__data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__load_signextern = VL_RAND_RESET_I(2);
    vlSelf->__PVT__rdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__load_mask = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rdata_reg = VL_RAND_RESET_I(32);
    vlSelf->__PVT__read_loaded = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_memread__0__Vfuncout = 0;
}
