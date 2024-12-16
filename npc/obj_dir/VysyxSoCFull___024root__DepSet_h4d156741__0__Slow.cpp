// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull___024root.h"

VL_ATTR_COLD void VysyxSoCFull_uart_tfifo___eval_static__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx(VysyxSoCFull_uart_tfifo* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_uart_rfifo__Fb___eval_static__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx(VysyxSoCFull_uart_rfifo__Fb* vlSelf);

VL_ATTR_COLD void VysyxSoCFull___024root___eval_static(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_static\n"); );
    // Body
    VysyxSoCFull_uart_tfifo___eval_static__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx));
    vlSelf->__Vm_traceActivity[0xdU] = 1U;
    vlSelf->__Vm_traceActivity[0xcU] = 1U;
    vlSelf->__Vm_traceActivity[0xbU] = 1U;
    vlSelf->__Vm_traceActivity[0xaU] = 1U;
    vlSelf->__Vm_traceActivity[9U] = 1U;
    vlSelf->__Vm_traceActivity[8U] = 1U;
    vlSelf->__Vm_traceActivity[7U] = 1U;
    vlSelf->__Vm_traceActivity[6U] = 1U;
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
    VysyxSoCFull_uart_rfifo__Fb___eval_static__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx));
}

VL_ATTR_COLD void VysyxSoCFull_bitrev___eval_initial__TOP__ysyxSoCFull__bitrev(VysyxSoCFull_bitrev* vlSelf);

VL_ATTR_COLD void VysyxSoCFull___024root___eval_initial(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_initial\n"); );
    // Body
    VysyxSoCFull_bitrev___eval_initial__TOP__ysyxSoCFull__bitrev((&vlSymsp->TOP__ysyxSoCFull__bitrev));
    vlSelf->__Vm_traceActivity[0xdU] = 1U;
    vlSelf->__Vm_traceActivity[0xcU] = 1U;
    vlSelf->__Vm_traceActivity[0xbU] = 1U;
    vlSelf->__Vm_traceActivity[0xaU] = 1U;
    vlSelf->__Vm_traceActivity[9U] = 1U;
    vlSelf->__Vm_traceActivity[8U] = 1U;
    vlSelf->__Vm_traceActivity[7U] = 1U;
    vlSelf->__Vm_traceActivity[6U] = 1U;
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__sck 
        = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__sck;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__ce_n 
        = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__ce_n;
    vlSelf->__Vtrigrprev__TOP__clock = vlSelf->clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_out 
        = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull____Vcellinp__flash__ss 
        = vlSymsp->TOP__ysyxSoCFull.__Vcellinp__flash__ss;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull____Vcellinp__bitrev__ss 
        = vlSymsp->TOP__ysyxSoCFull.__Vcellinp__bitrev__ss;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__exu____PVT__ebreak 
        = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__ebreak;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic____Vcellinp__cpu__reset 
        = vlSymsp->TOP__ysyxSoCFull__asic.__Vcellinp__cpu__reset;
    vlSelf->__Vtrigrprev__TOP__reset = vlSelf->reset;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCFull___024root___dump_triggers__stl(VysyxSoCFull___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void VysyxSoCFull___024root___eval_triggers__stl(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.at(0U) = (0U == vlSelf->__VstlIterCount);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VysyxSoCFull___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void VysyxSoCFull___024root___stl_sequent__TOP__0(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->externalPins_vga_valid = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_valid;
    vlSelf->externalPins_vga_vsync = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_vsync;
    vlSelf->externalPins_vga_hsync = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_hsync;
    vlSelf->externalPins_vga_b = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_b;
    vlSelf->externalPins_vga_g = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_g;
    vlSelf->externalPins_vga_r = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_r;
    vlSelf->externalPins_gpio_seg_7 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_7;
    vlSelf->externalPins_gpio_seg_6 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_6;
    vlSelf->externalPins_gpio_seg_5 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_5;
    vlSelf->externalPins_gpio_seg_4 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_4;
    vlSelf->externalPins_gpio_seg_3 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_3;
    vlSelf->externalPins_gpio_seg_2 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_2;
    vlSelf->externalPins_gpio_seg_1 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_1;
    vlSelf->externalPins_gpio_seg_0 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_0;
    vlSelf->externalPins_gpio_out = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_out;
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_23060196_EXU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__0(VysyxSoCFull_ysyx_23060196_EXU* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_ysyx_23060196_CLINT___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__clint__0(VysyxSoCFull_ysyx_23060196_CLINT* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_ysyx_23060196_IDU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__idu__0(VysyxSoCFull_ysyx_23060196_IDU* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull_uart_regs* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_uart_receiver___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(VysyxSoCFull_uart_receiver* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_PSRAM_READER___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull_PSRAM_READER* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_PSRAM_QPI___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI__0(VysyxSoCFull_PSRAM_QPI* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_spi_clgen___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCFull_spi_clgen* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_uart_tfifo___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull_uart_tfifo* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_uart_rfifo__Fb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCFull_uart_rfifo__Fb* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCFull__asic__0(VysyxSoCFull_ysyxSoCASIC* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_ysyx_23060196_WB___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__wb_module__0(VysyxSoCFull_ysyx_23060196_WB* vlSelf);
void VysyxSoCFull_ysyx_23060196_RegisterFile___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__register__1(VysyxSoCFull_ysyx_23060196_RegisterFile* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_ysyx_23060196_CSR___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__0(VysyxSoCFull_ysyx_23060196_CSR* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_ysyx_23060196_ARB___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0(VysyxSoCFull_ysyx_23060196_ARB* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_sdram_axi_core__S64___stl_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_spi_shift___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCFull_spi_shift* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_sdram___stl_sequent__TOP__ysyxSoCFull__sdram__0(VysyxSoCFull_sdram* vlSelf);
void VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__1(VysyxSoCFull_flash* vlSelf);
void VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2(VysyxSoCFull_uart_transmitter* vlSelf);
void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2(VysyxSoCFull_spi_top* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_ysyx_23060196_XBAR___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__0(VysyxSoCFull_ysyx_23060196_XBAR* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_mem_2048x32___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0(VysyxSoCFull_mem_2048x32* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_psram___stl_sequent__TOP__ysyxSoCFull__psram__0(VysyxSoCFull_psram* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull_AXI4Fragmenter* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_Queue2_UInt3___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(VysyxSoCFull_Queue2_UInt3* vlSelf);
void VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__3(VysyxSoCFull_ysyx_23060196_LSU* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__5(VysyxSoCFull_ysyx_23060196_EXU* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0(VysyxSoCFull_Queue1_AXI4BundleAR* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__0(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull___024root___nba_sequent__TOP__0(VysyxSoCFull___024root* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_ysyx_23060196_ARB___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__arb__1(VysyxSoCFull_ysyx_23060196_ARB* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyx_23060196_Alu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu__0(VysyxSoCFull_ysyx_23060196_Alu* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__0(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__4(VysyxSoCFull_ysyx_23060196_LSU* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__0(VysyxSoCFull_AXI4MROM* vlSelf);
void VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(VysyxSoCFull_Queue2_UInt3* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__0(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_MROMHelper___nba_comb__TOP__ysyxSoCFull__asic__lmrom__mrom__0(VysyxSoCFull_MROMHelper* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__1(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__1(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull_uart_top_apb* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__0(VysyxSoCFull_APBFanout* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_spi_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__0(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(VysyxSoCFull_PSRAM_WRITER* vlSelf);
void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_uart_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull_uart_top_apb* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_APBFanout___stl_sequent__TOP__ysyxSoCFull__asic__apbxbar__1(VysyxSoCFull_APBFanout* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_spi_top___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1(VysyxSoCFull_spi_top* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_sdram_axi_core__S64___stl_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__1(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_uart_regs___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_PSRAM_READER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull_PSRAM_READER* vlSelf);
void VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__1(VysyxSoCFull_PSRAM_WRITER* vlSelf);
void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(VysyxSoCFull_psram_top_apb* vlSelf);
void VysyxSoCFull_psram_cmd___nba_comb__TOP__ysyxSoCFull__psram__psram_cmd_i__0(VysyxSoCFull_psram_cmd* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_psram___stl_sequent__TOP__ysyxSoCFull__psram__1(VysyxSoCFull_psram* vlSelf);
VL_ATTR_COLD void VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__2(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__2(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__2(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__1(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__1(VysyxSoCFull_ysyx_23060196_XBAR* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__0(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__1(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__arb__1(VysyxSoCFull_ysyx_23060196_ARB* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__3(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__2(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyx_23060196_LSU___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0(VysyxSoCFull_ysyx_23060196_LSU* vlSelf);
void VysyxSoCFull_ysyx_23060196_IFU___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__0(VysyxSoCFull_ysyx_23060196_IFU* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__1(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__2(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__4(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q__1(VysyxSoCFull_Queue1_AXI4BundleAR* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__3(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__1(VysyxSoCFull_Queue2_UInt3* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__3(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__2(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__4(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf);

VL_ATTR_COLD void VysyxSoCFull___024root___eval_stl(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_stl\n"); );
    // Body
    if (vlSelf->__VstlTriggered.at(0U)) {
        VysyxSoCFull___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
        vlSelf->__Vm_traceActivity[9U] = 1U;
        vlSelf->__Vm_traceActivity[8U] = 1U;
        vlSelf->__Vm_traceActivity[7U] = 1U;
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
        VysyxSoCFull_ysyx_23060196_EXU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu));
        VysyxSoCFull_ysyx_23060196_CLINT___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__clint__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__clint));
        VysyxSoCFull_ysyx_23060196_IDU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__idu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__idu));
        VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        VysyxSoCFull_uart_receiver___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver));
        VysyxSoCFull_PSRAM_READER___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR));
        VysyxSoCFull_PSRAM_QPI___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI));
        VysyxSoCFull_spi_clgen___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen));
        VysyxSoCFull_uart_tfifo___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx));
        VysyxSoCFull_uart_rfifo__Fb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx));
        VysyxSoCFull_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCFull__asic__0((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_ysyx_23060196_WB___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__wb_module__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__wb_module));
        VysyxSoCFull_ysyx_23060196_RegisterFile___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__register__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__register));
        VysyxSoCFull_ysyx_23060196_CSR___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__modcsr__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__modcsr));
        VysyxSoCFull_ysyx_23060196_ARB___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__arb__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb));
        VysyxSoCFull_sdram_axi_core__S64___stl_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
        VysyxSoCFull_spi_shift___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift));
        VysyxSoCFull_sdram___stl_sequent__TOP__ysyxSoCFull__sdram__0((&vlSymsp->TOP__ysyxSoCFull__sdram));
        VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__1((&vlSymsp->TOP__ysyxSoCFull__flash));
        VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter));
        VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        VysyxSoCFull_ysyx_23060196_XBAR___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar));
        VysyxSoCFull_mem_2048x32___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext));
        VysyxSoCFull_psram___stl_sequent__TOP__ysyxSoCFull__psram__0((&vlSymsp->TOP__ysyxSoCFull__psram));
        VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_Queue2_UInt3___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0));
        VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__3((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu));
        VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        VysyxSoCFull_ysyx_23060196_EXU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__5((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu));
        VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1));
        VysyxSoCFull_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q));
        VysyxSoCFull_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q));
        VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__0((&vlSymsp->TOP__ysyxSoCFull));
        VysyxSoCFull___024root___nba_sequent__TOP__0(vlSelf);
        VysyxSoCFull_ysyx_23060196_ARB___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__arb__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb));
        VysyxSoCFull_AXI4Xbar_1___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_ysyx_23060196_Alu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyx_23060196_LSU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__4((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__0((&vlSymsp->TOP__ysyxSoCFull__asic__lmrom));
        VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0));
        VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        VysyxSoCFull_MROMHelper___nba_comb__TOP__ysyxSoCFull__asic__lmrom__mrom__0((&vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
        VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__0((&vlSymsp->TOP__ysyxSoCFull__asic__apbxbar));
        VysyxSoCFull_spi_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
        VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW));
        VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
        VysyxSoCFull_uart_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
        VysyxSoCFull_EF_PSRAM_CTRL_wb___stl_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        VysyxSoCFull_APBFanout___stl_sequent__TOP__ysyxSoCFull__asic__apbxbar__1((&vlSymsp->TOP__ysyxSoCFull__asic__apbxbar));
        VysyxSoCFull_spi_top___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        VysyxSoCFull_sdram_axi_core__S64___stl_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__1((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
        VysyxSoCFull_uart_regs___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        VysyxSoCFull_PSRAM_READER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR));
        VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__1((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW));
        VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram));
        VysyxSoCFull_psram_cmd___nba_comb__TOP__ysyxSoCFull__psram__psram_cmd_i__0((&vlSymsp->TOP__ysyxSoCFull__psram__psram_cmd_i));
        VysyxSoCFull_psram___stl_sequent__TOP__ysyxSoCFull__psram__1((&vlSymsp->TOP__ysyxSoCFull__psram));
        VysyxSoCFull_AXI4ToAPB___stl_sequent__TOP__ysyxSoCFull__asic__axi42apb__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__2((&vlSymsp->TOP__ysyxSoCFull));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyx_23060196_XBAR___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__xbar__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__xbar));
        VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyx_23060196_ARB___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__arb__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__arb));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyx_23060196_LSU___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__lsu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__lsu));
        VysyxSoCFull_ysyx_23060196_IFU___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__ifu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__ifu));
        VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1));
    }
}
