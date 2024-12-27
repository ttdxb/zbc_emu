// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyxSoCFull.h"

VL_ATTR_COLD void VysyxSoCTop_ysyxSoCFull___stl_sequent__TOP__ysyxSoCTop__dut__0(VysyxSoCTop_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop_ysyxSoCFull___stl_sequent__TOP__ysyxSoCTop__dut__0\n"); );
    // Body
    vlSelf->__PVT___dq_wire = (((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                   ? 0U : 0xffffU) 
                                 & ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                       ? 0U : (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_q)) 
                                     & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                         ? 0U : 0xffffU)) 
                                    & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                        ? 0U : 0xffffU))) 
                                & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q)
                                    ? 0U : 0xffffU)) 
                               | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__VdfgTmp_h6e62c3e7__0)
                                     ? vlSymsp->TOP__ysyxSoCTop__dut__sdram.__PVT__rdata
                                     : 0U) & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__VdfgTmp_h6e62c3e7__0)
                                               ? 0xffffU
                                               : 0U)) 
                                  & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__sdram.__VdfgTmp_h6e62c3e7__0)
                                      ? 0xffffU : 0U)));
    vlSelf->__Vcellinp__bitrev__ss = (1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o) 
                                            >> 7U));
    vlSelf->__Vcellinp__flash__ss = (1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o));
    vlSelf->__Vcellinp__asic__spi_miso = ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__bitrev.__PVT__miso) 
                                          & ((IData)(vlSelf->__Vcellinp__flash__ss) 
                                             | ((((2U 
                                                   == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__state)) 
                                                  & (0U 
                                                     == (IData)(vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__counter)))
                                                  ? vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__data_bswap
                                                  : vlSymsp->TOP__ysyxSoCTop__dut__flash.__PVT__data) 
                                                >> 0x1fU)));
}
