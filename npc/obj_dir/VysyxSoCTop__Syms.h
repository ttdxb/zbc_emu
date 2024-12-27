// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VYSYXSOCTOP__SYMS_H_
#define VERILATED_VYSYXSOCTOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VysyxSoCTop.h"

// INCLUDE MODULE CLASSES
#include "VysyxSoCTop___024root.h"
#include "VysyxSoCTop_ysyxSoCTop.h"
#include "VysyxSoCTop___024unit.h"
#include "VysyxSoCTop_ysyxSoCFull.h"
#include "VysyxSoCTop_psram.h"
#include "VysyxSoCTop_sdram.h"
#include "VysyxSoCTop_flash.h"
#include "VysyxSoCTop_bitrev.h"
#include "VysyxSoCTop_ysyxSoCASIC.h"
#include "VysyxSoCTop_psram_cmd.h"
#include "VysyxSoCTop_apb_delayer.h"
#include "VysyxSoCTop_flash_cmd.h"
#include "VysyxSoCTop_AXI4Xbar.h"
#include "VysyxSoCTop_AXI4Xbar_1.h"
#include "VysyxSoCTop_APBFanout.h"
#include "VysyxSoCTop_CPU.h"
#include "VysyxSoCTop_APBUart16550.h"
#include "VysyxSoCTop_APBGPIO.h"
#include "VysyxSoCTop_APBKeyboard.h"
#include "VysyxSoCTop_APBVGA.h"
#include "VysyxSoCTop_APBSPI.h"
#include "VysyxSoCTop_APBPSRAM.h"
#include "VysyxSoCTop_AXI4MROM.h"
#include "VysyxSoCTop_AXI4RAM.h"
#include "VysyxSoCTop_APBSDRAM.h"
#include "VysyxSoCTop_AXI4ToAPB.h"
#include "VysyxSoCTop_AXI4UserYanker.h"
#include "VysyxSoCTop_AXI4Fragmenter.h"
#include "VysyxSoCTop_SynchronizerShiftReg_w1_d10.h"
#include "VysyxSoCTop_ysyx_23060196_cpu.h"
#include "VysyxSoCTop_uart_top_apb.h"
#include "VysyxSoCTop_psram_top_apb.h"
#include "VysyxSoCTop_ps2_top_apb.h"
#include "VysyxSoCTop_sdram_top_apb.h"
#include "VysyxSoCTop_vga_top_apb.h"
#include "VysyxSoCTop_spi_top_apb.h"
#include "VysyxSoCTop_gpio_top_apb.h"
#include "VysyxSoCTop_Queue2_UInt3.h"
#include "VysyxSoCTop_mem_2048x32.h"
#include "VysyxSoCTop_Queue1_BundleMap.h"
#include "VysyxSoCTop_Queue1_AXI4BundleAR.h"
#include "VysyxSoCTop_Queue1_AXI4BundleAW.h"
#include "VysyxSoCTop_Queue1_AXI4BundleW.h"
#include "VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10.h"
#include "VysyxSoCTop_MROMHelper.h"
#include "VysyxSoCTop_ysyx_23060196_XBAR.h"
#include "VysyxSoCTop_ysyx_23060196_IFU.h"
#include "VysyxSoCTop_ysyx_23060196_LSU.h"
#include "VysyxSoCTop_ysyx_23060196_EXU.h"
#include "VysyxSoCTop_ysyx_23060196_CSR.h"
#include "VysyxSoCTop_ysyx_23060196_PC.h"
#include "VysyxSoCTop_ysyx_23060196_WB.h"
#include "VysyxSoCTop_ysyx_23060196_CLINT.h"
#include "VysyxSoCTop_ysyx_23060196_ARB.h"
#include "VysyxSoCTop_ysyx_23060196_IDU.h"
#include "VysyxSoCTop_ysyx_23060196_RegisterFile.h"
#include "VysyxSoCTop_uart_regs.h"
#include "VysyxSoCTop_EF_PSRAM_CTRL_wb.h"
#include "VysyxSoCTop_spi_top.h"
#include "VysyxSoCTop_seg.h"
#include "VysyxSoCTop_ram_2x3.h"
#include "VysyxSoCTop_sdram_axi_core__S64.h"
#include "VysyxSoCTop_ysyx_23060196_Alu.h"
#include "VysyxSoCTop_ysyx_23060196_CMP.h"
#include "VysyxSoCTop_uart_receiver.h"
#include "VysyxSoCTop_uart_transmitter.h"
#include "VysyxSoCTop_PSRAM_READER.h"
#include "VysyxSoCTop_PSRAM_WRITER.h"
#include "VysyxSoCTop_PSRAM_QPI.h"
#include "VysyxSoCTop_spi_clgen.h"
#include "VysyxSoCTop_spi_shift.h"
#include "VysyxSoCTop_uart_sync_flops__Iz1.h"
#include "VysyxSoCTop_uart_tfifo.h"
#include "VysyxSoCTop_uart_rfifo__Fb.h"
#include "VysyxSoCTop_raminfr.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class VysyxSoCTop__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VysyxSoCTop* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VysyxSoCTop___024root          TOP;
    VysyxSoCTop___024unit          TOP____024unit;
    VysyxSoCTop_ysyxSoCTop         TOP__ysyxSoCTop;
    VysyxSoCTop_ysyxSoCFull        TOP__ysyxSoCTop__dut;
    VysyxSoCTop_ysyxSoCASIC        TOP__ysyxSoCTop__dut__asic;
    VysyxSoCTop_apb_delayer        TOP__ysyxSoCTop__dut__asic__apbdelay_delayer;
    VysyxSoCTop_APBFanout          TOP__ysyxSoCTop__dut__asic__apbxbar;
    VysyxSoCTop_AXI4ToAPB          TOP__ysyxSoCTop__dut__asic__axi42apb;
    VysyxSoCTop_AXI4Fragmenter     TOP__ysyxSoCTop__dut__asic__axi4frag;
    VysyxSoCTop_Queue1_AXI4BundleAR TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q;
    VysyxSoCTop_Queue1_AXI4BundleAW TOP__ysyxSoCTop__dut__asic__axi4frag__deq_q_1;
    VysyxSoCTop_Queue1_AXI4BundleW TOP__ysyxSoCTop__dut__asic__axi4frag__in_wdeq_q;
    VysyxSoCTop_AXI4RAM            TOP__ysyxSoCTop__dut__asic__axi4ram;
    VysyxSoCTop_mem_2048x32        TOP__ysyxSoCTop__dut__asic__axi4ram__mem_ext;
    VysyxSoCTop_AXI4Xbar           TOP__ysyxSoCTop__dut__asic__axi4xbar;
    VysyxSoCTop_AXI4Xbar_1         TOP__ysyxSoCTop__dut__asic__axi4xbar_1;
    VysyxSoCTop_Queue2_UInt3       TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0;
    VysyxSoCTop_ram_2x3            TOP__ysyxSoCTop__dut__asic__axi4xbar_1__awIn_0__ram_ext;
    VysyxSoCTop_AXI4UserYanker     TOP__ysyxSoCTop__dut__asic__axi4yank;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_1;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_10;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_11;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_12;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_13;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_14;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_15;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_16;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_17;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_18;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_19;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_2;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_20;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_21;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_22;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_23;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_24;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_25;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_26;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_27;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_28;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_29;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_3;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_30;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_31;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_4;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_5;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_6;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_7;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_8;
    VysyxSoCTop_Queue1_BundleMap   TOP__ysyxSoCTop__dut__asic__axi4yank__Queue1_BundleMap_9;
    VysyxSoCTop_CPU                TOP__ysyxSoCTop__dut__asic__cpu;
    VysyxSoCTop_ysyx_23060196_cpu  TOP__ysyxSoCTop__dut__asic__cpu__cpu;
    VysyxSoCTop_ysyx_23060196_ARB  TOP__ysyxSoCTop__dut__asic__cpu__cpu__arb;
    VysyxSoCTop_ysyx_23060196_CLINT TOP__ysyxSoCTop__dut__asic__cpu__cpu__clint;
    VysyxSoCTop_ysyx_23060196_EXU  TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu;
    VysyxSoCTop_ysyx_23060196_Alu  TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__alu;
    VysyxSoCTop_ysyx_23060196_CMP  TOP__ysyxSoCTop__dut__asic__cpu__cpu__exu__cmp;
    VysyxSoCTop_ysyx_23060196_IDU  TOP__ysyxSoCTop__dut__asic__cpu__cpu__idu;
    VysyxSoCTop_ysyx_23060196_IFU  TOP__ysyxSoCTop__dut__asic__cpu__cpu__ifu;
    VysyxSoCTop_ysyx_23060196_LSU  TOP__ysyxSoCTop__dut__asic__cpu__cpu__lsu;
    VysyxSoCTop_ysyx_23060196_CSR  TOP__ysyxSoCTop__dut__asic__cpu__cpu__modcsr;
    VysyxSoCTop_ysyx_23060196_PC   TOP__ysyxSoCTop__dut__asic__cpu__cpu__mpc;
    VysyxSoCTop_ysyx_23060196_RegisterFile TOP__ysyxSoCTop__dut__asic__cpu__cpu__register;
    VysyxSoCTop_ysyx_23060196_WB   TOP__ysyxSoCTop__dut__asic__cpu__cpu__wb_module;
    VysyxSoCTop_ysyx_23060196_XBAR TOP__ysyxSoCTop__dut__asic__cpu__cpu__xbar;
    VysyxSoCTop_SynchronizerShiftReg_w1_d10 TOP__ysyxSoCTop__dut__asic__cpu_reset_chain;
    VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10 TOP__ysyxSoCTop__dut__asic__cpu_reset_chain__output_chain;
    VysyxSoCTop_APBGPIO            TOP__ysyxSoCTop__dut__asic__lgpio;
    VysyxSoCTop_gpio_top_apb       TOP__ysyxSoCTop__dut__asic__lgpio__mgpio;
    VysyxSoCTop_seg                TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg0;
    VysyxSoCTop_seg                TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg1;
    VysyxSoCTop_seg                TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg2;
    VysyxSoCTop_seg                TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg3;
    VysyxSoCTop_seg                TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg4;
    VysyxSoCTop_seg                TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg5;
    VysyxSoCTop_seg                TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg6;
    VysyxSoCTop_seg                TOP__ysyxSoCTop__dut__asic__lgpio__mgpio__seg7;
    VysyxSoCTop_APBKeyboard        TOP__ysyxSoCTop__dut__asic__lkeyboard;
    VysyxSoCTop_ps2_top_apb        TOP__ysyxSoCTop__dut__asic__lkeyboard__mps2;
    VysyxSoCTop_AXI4MROM           TOP__ysyxSoCTop__dut__asic__lmrom;
    VysyxSoCTop_MROMHelper         TOP__ysyxSoCTop__dut__asic__lmrom__mrom;
    VysyxSoCTop_APBPSRAM           TOP__ysyxSoCTop__dut__asic__lpsram;
    VysyxSoCTop_psram_top_apb      TOP__ysyxSoCTop__dut__asic__lpsram__mpsram;
    VysyxSoCTop_EF_PSRAM_CTRL_wb   TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0;
    VysyxSoCTop_PSRAM_READER       TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MR;
    VysyxSoCTop_PSRAM_WRITER       TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__MW;
    VysyxSoCTop_PSRAM_QPI          TOP__ysyxSoCTop__dut__asic__lpsram__mpsram__u0__QPI;
    VysyxSoCTop_APBSDRAM           TOP__ysyxSoCTop__dut__asic__lsdram_apb;
    VysyxSoCTop_sdram_top_apb      TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram;
    VysyxSoCTop_sdram_axi_core__S64 TOP__ysyxSoCTop__dut__asic__lsdram_apb__msdram__u_sdram_ctrl;
    VysyxSoCTop_APBSPI             TOP__ysyxSoCTop__dut__asic__lspi;
    VysyxSoCTop_spi_top_apb        TOP__ysyxSoCTop__dut__asic__lspi__mspi;
    VysyxSoCTop_spi_top            TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top;
    VysyxSoCTop_spi_clgen          TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__clgen;
    VysyxSoCTop_spi_shift          TOP__ysyxSoCTop__dut__asic__lspi__mspi__u0_spi_top__shift;
    VysyxSoCTop_APBUart16550       TOP__ysyxSoCTop__dut__asic__luart;
    VysyxSoCTop_uart_top_apb       TOP__ysyxSoCTop__dut__asic__luart__muart;
    VysyxSoCTop_uart_regs          TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs;
    VysyxSoCTop_uart_sync_flops__Iz1 TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__i_uart_sync_flops;
    VysyxSoCTop_uart_receiver      TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver;
    VysyxSoCTop_uart_rfifo__Fb     TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx;
    VysyxSoCTop_raminfr            TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo;
    VysyxSoCTop_uart_transmitter   TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter;
    VysyxSoCTop_uart_tfifo         TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx;
    VysyxSoCTop_raminfr            TOP__ysyxSoCTop__dut__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo;
    VysyxSoCTop_APBVGA             TOP__ysyxSoCTop__dut__asic__lvga;
    VysyxSoCTop_vga_top_apb        TOP__ysyxSoCTop__dut__asic__lvga__mvga;
    VysyxSoCTop_bitrev             TOP__ysyxSoCTop__dut__bitrev;
    VysyxSoCTop_flash              TOP__ysyxSoCTop__dut__flash;
    VysyxSoCTop_flash_cmd          TOP__ysyxSoCTop__dut__flash__flash_cmd_i;
    VysyxSoCTop_psram              TOP__ysyxSoCTop__dut__psram;
    VysyxSoCTop_psram_cmd          TOP__ysyxSoCTop__dut__psram__psram_cmd_i;
    VysyxSoCTop_sdram              TOP__ysyxSoCTop__dut__sdram;

    // SCOPE NAMES
    VerilatedScope __Vscope_ysyxSoCTop__dut__asic__axi42apb;
    VerilatedScope __Vscope_ysyxSoCTop__dut__asic__axi4frag;
    VerilatedScope __Vscope_ysyxSoCTop__dut__asic__axi4xbar_1;
    VerilatedScope __Vscope_ysyxSoCTop__dut__asic__axi4yank;
    VerilatedScope __Vscope_ysyxSoCTop__dut__asic__axi4yank__unnamedblk1;
    VerilatedScope __Vscope_ysyxSoCTop__dut__asic__lmrom;
    VerilatedScope __Vscope_ysyxSoCTop__dut__flash;
    VerilatedScope __Vscope_ysyxSoCTop__dut__flash__flash_cmd_i;
    VerilatedScope __Vscope_ysyxSoCTop__dut__psram;

    // CONSTRUCTORS
    VysyxSoCTop__Syms(VerilatedContext* contextp, const char* namep, VysyxSoCTop* modelp);
    ~VysyxSoCTop__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

#endif  // guard
