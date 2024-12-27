// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_sdram_top_apb.h"

extern const VlUnpacked<CData/*0:0*/, 128> VysyxSoCTop__ConstPool__TABLE_h3de247c1_0;
extern const VlUnpacked<CData/*1:0*/, 128> VysyxSoCTop__ConstPool__TABLE_h00cce6e5_0;

VL_INLINE_OPT void VysyxSoCTop_sdram_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0(VysyxSoCTop_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_sdram_top_apb___nba_sequent__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0\n"); );
    // Init
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ack_q) 
                     << 6U) | ((((4U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q)) 
                                 | (6U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q))) 
                                << 5U) | (((IData)(vlSelf->__PVT__is_write) 
                                           << 4U) | 
                                          (((IData)(vlSelf->__PVT__is_read) 
                                            << 3U) 
                                           | (((IData)(vlSelf->__PVT__state) 
                                               << 1U) 
                                              | (IData)(vlSymsp->TOP.reset))))));
    if (VysyxSoCTop__ConstPool__TABLE_h3de247c1_0[__Vtableidx1]) {
        vlSelf->__PVT__state = VysyxSoCTop__ConstPool__TABLE_h00cce6e5_0
            [__Vtableidx1];
    }
}

VL_INLINE_OPT void VysyxSoCTop_sdram_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0(VysyxSoCTop_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCTop_sdram_top_apb___nba_comb__TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__0\n"); );
    // Init
    CData/*0:0*/ __VdfgTmp_hfb738304__0;
    __VdfgTmp_hfb738304__0 = 0;
    // Body
    __VdfgTmp_hfb738304__0 = (((~ ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_6) 
                                   & (1U == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__state)))) 
                               & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__apbxbar.__PVT__sel_6) 
                                  & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_psel))) 
                              | (1U == (IData)(vlSelf->__PVT__state)));
    vlSelf->__PVT__is_write = ((IData)(__VdfgTmp_hfb738304__0) 
                               & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwrite));
    vlSelf->__PVT__is_read = ((~ (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pwrite)) 
                              & (IData)(__VdfgTmp_hfb738304__0));
    vlSelf->__Vcellinp__u_sdram_ctrl__inport_wr_i = 
        ((IData)(vlSelf->__PVT__is_write) ? (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__axi42apb.__PVT__auto_out_pstrb)
          : 0U);
}
