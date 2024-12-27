// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCTop__Syms.h"
#include "VysyxSoCTop_ysyxSoCFull.h"

VL_INLINE_OPT void VysyxSoCTop_ysyxSoCFull___nba_sequent__TOP__ysyxSoCTop__dut__0(VysyxSoCTop_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop_ysyxSoCFull___nba_sequent__TOP__ysyxSoCTop__dut__0\n"); );
    // Body
    vlSelf->__Vcellinp__flash__ss = (1U & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o));
}

VL_INLINE_OPT void VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__0(VysyxSoCTop_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__0\n"); );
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
}

VL_INLINE_OPT void VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__1(VysyxSoCTop_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__1\n"); );
    // Body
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

VL_INLINE_OPT void VysyxSoCTop_ysyxSoCFull___nba_sequent__TOP__ysyxSoCTop__dut__1(VysyxSoCTop_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop_ysyxSoCFull___nba_sequent__TOP__ysyxSoCTop__dut__1\n"); );
    // Body
    vlSelf->__Vcellinp__bitrev__ss = (1U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o) 
                                            >> 7U));
}

VL_INLINE_OPT void VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__2(VysyxSoCTop_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCTop_ysyxSoCFull___nba_comb__TOP__ysyxSoCTop__dut__2\n"); );
    // Body
    vlSelf->__PVT___dio_wire = ((((((3U & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram.qspi_dio__out__strong__out0) 
                                           & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__douten))) 
                                    | (0xcU & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram.qspi_dio__out__strong__out1) 
                                               & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0.__PVT__douten)))) 
                                   & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram.qspi_dio__en)) 
                                  & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram.qspi_dio__en)) 
                                 & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__asic__lpsram__mpsram.qspi_dio__en)) 
                                | ((((IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.dio__out__strong__out1) 
                                     & (IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__VdfgTmp_hd0f5c28c__0)) 
                                    | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.dio__out__strong__out2) 
                                        & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__VdfgTmp_hd0f5c28c__0) 
                                           << 1U)) 
                                       | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.dio__out__strong__out3) 
                                           & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__VdfgTmp_hd0f5c28c__0) 
                                              << 2U)) 
                                          | ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.dio__out__strong__out4) 
                                             & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__VdfgTmp_hd0f5c28c__0) 
                                                << 3U))))) 
                                   & ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__VdfgTmp_hd0f5c28c__0) 
                                      | (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__VdfgTmp_hd0f5c28c__0) 
                                          << 1U) | 
                                         (((IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__VdfgTmp_hd0f5c28c__0) 
                                           << 2U) | 
                                          ((IData)(vlSymsp->TOP__ysyxSoCTop__dut__psram.__VdfgTmp_hd0f5c28c__0) 
                                           << 3U))))));
}
