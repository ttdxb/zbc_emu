// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VYSYXSOCFULL__SYMS_H_
#define VERILATED_VYSYXSOCFULL__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VysyxSoCFull.h"

// INCLUDE MODULE CLASSES
#include "VysyxSoCFull___024root.h"
#include "VysyxSoCFull_ysyxSoCFull.h"
#include "VysyxSoCFull___024unit.h"
#include "VysyxSoCFull_psram.h"
#include "VysyxSoCFull_sdram.h"
#include "VysyxSoCFull_flash.h"
#include "VysyxSoCFull_bitrev.h"
#include "VysyxSoCFull_ysyxSoCASIC.h"
#include "VysyxSoCFull_psram_cmd.h"
#include "VysyxSoCFull_apb_delayer.h"
#include "VysyxSoCFull_flash_cmd.h"
#include "VysyxSoCFull_AXI4Xbar.h"
#include "VysyxSoCFull_AXI4Xbar_1.h"
#include "VysyxSoCFull_APBFanout.h"
#include "VysyxSoCFull_CPU.h"
#include "VysyxSoCFull_APBUart16550.h"
#include "VysyxSoCFull_APBGPIO.h"
#include "VysyxSoCFull_APBKeyboard.h"
#include "VysyxSoCFull_APBVGA.h"
#include "VysyxSoCFull_APBSPI.h"
#include "VysyxSoCFull_APBPSRAM.h"
#include "VysyxSoCFull_AXI4MROM.h"
#include "VysyxSoCFull_AXI4RAM.h"
#include "VysyxSoCFull_APBSDRAM.h"
#include "VysyxSoCFull_AXI4ToAPB.h"
#include "VysyxSoCFull_AXI4UserYanker.h"
#include "VysyxSoCFull_AXI4Fragmenter.h"
#include "VysyxSoCFull_SynchronizerShiftReg_w1_d10.h"
#include "VysyxSoCFull_ysyx_23060196_cpu.h"
#include "VysyxSoCFull_uart_top_apb.h"
#include "VysyxSoCFull_psram_top_apb.h"
#include "VysyxSoCFull_ps2_top_apb.h"
#include "VysyxSoCFull_sdram_top_apb.h"
#include "VysyxSoCFull_vga_top_apb.h"
#include "VysyxSoCFull_spi_top_apb.h"
#include "VysyxSoCFull_gpio_top_apb.h"
#include "VysyxSoCFull_Queue2_UInt3.h"
#include "VysyxSoCFull_mem_2048x32.h"
#include "VysyxSoCFull_Queue1_BundleMap.h"
#include "VysyxSoCFull_Queue1_AXI4BundleAR.h"
#include "VysyxSoCFull_Queue1_AXI4BundleAW.h"
#include "VysyxSoCFull_Queue1_AXI4BundleW.h"
#include "VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10.h"
#include "VysyxSoCFull_MROMHelper.h"
#include "VysyxSoCFull_ysyx_23060196_XBAR.h"
#include "VysyxSoCFull_ysyx_23060196_IFU.h"
#include "VysyxSoCFull_ysyx_23060196_LSU.h"
#include "VysyxSoCFull_ysyx_23060196_EXU.h"
#include "VysyxSoCFull_ysyx_23060196_CSR.h"
#include "VysyxSoCFull_ysyx_23060196_PC.h"
#include "VysyxSoCFull_ysyx_23060196_WB.h"
#include "VysyxSoCFull_ysyx_23060196_CLINT.h"
#include "VysyxSoCFull_ysyx_23060196_ARB.h"
#include "VysyxSoCFull_ysyx_23060196_IDU.h"
#include "VysyxSoCFull_ysyx_23060196_RegisterFile.h"
#include "VysyxSoCFull_uart_regs.h"
#include "VysyxSoCFull_EF_PSRAM_CTRL_wb.h"
#include "VysyxSoCFull_spi_top.h"
#include "VysyxSoCFull_ram_2x3.h"
#include "VysyxSoCFull_sdram_axi_core__S64.h"
#include "VysyxSoCFull_ysyx_23060196_Alu.h"
#include "VysyxSoCFull_ysyx_23060196_CMP.h"
#include "VysyxSoCFull_uart_receiver.h"
#include "VysyxSoCFull_uart_transmitter.h"
#include "VysyxSoCFull_PSRAM_READER.h"
#include "VysyxSoCFull_PSRAM_WRITER.h"
#include "VysyxSoCFull_PSRAM_QPI.h"
#include "VysyxSoCFull_spi_clgen.h"
#include "VysyxSoCFull_spi_shift.h"
#include "VysyxSoCFull_uart_sync_flops__Iz1.h"
#include "VysyxSoCFull_uart_tfifo.h"
#include "VysyxSoCFull_uart_rfifo__Fb.h"
#include "VysyxSoCFull_raminfr.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class VysyxSoCFull__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VysyxSoCFull* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VysyxSoCFull___024root         TOP;
    VysyxSoCFull___024unit         TOP____024unit;
    VysyxSoCFull_ysyxSoCFull       TOP__ysyxSoCFull;
    VysyxSoCFull_ysyxSoCASIC       TOP__ysyxSoCFull__asic;
    VysyxSoCFull_apb_delayer       TOP__ysyxSoCFull__asic__apbdelay_delayer;
    VysyxSoCFull_APBFanout         TOP__ysyxSoCFull__asic__apbxbar;
    VysyxSoCFull_AXI4ToAPB         TOP__ysyxSoCFull__asic__axi42apb;
    VysyxSoCFull_AXI4Fragmenter    TOP__ysyxSoCFull__asic__axi4frag;
    VysyxSoCFull_Queue1_AXI4BundleAR TOP__ysyxSoCFull__asic__axi4frag__deq_q;
    VysyxSoCFull_Queue1_AXI4BundleAW TOP__ysyxSoCFull__asic__axi4frag__deq_q_1;
    VysyxSoCFull_Queue1_AXI4BundleW TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q;
    VysyxSoCFull_AXI4RAM           TOP__ysyxSoCFull__asic__axi4ram;
    VysyxSoCFull_mem_2048x32       TOP__ysyxSoCFull__asic__axi4ram__mem_ext;
    VysyxSoCFull_AXI4Xbar          TOP__ysyxSoCFull__asic__axi4xbar;
    VysyxSoCFull_AXI4Xbar_1        TOP__ysyxSoCFull__asic__axi4xbar_1;
    VysyxSoCFull_Queue2_UInt3      TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0;
    VysyxSoCFull_ram_2x3           TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext;
    VysyxSoCFull_AXI4UserYanker    TOP__ysyxSoCFull__asic__axi4yank;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8;
    VysyxSoCFull_Queue1_BundleMap  TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9;
    VysyxSoCFull_CPU               TOP__ysyxSoCFull__asic__cpu;
    VysyxSoCFull_ysyx_23060196_cpu TOP__ysyxSoCFull__asic__cpu__cpu;
    VysyxSoCFull_ysyx_23060196_ARB TOP__ysyxSoCFull__asic__cpu__cpu__arb;
    VysyxSoCFull_ysyx_23060196_CLINT TOP__ysyxSoCFull__asic__cpu__cpu__clint;
    VysyxSoCFull_ysyx_23060196_EXU TOP__ysyxSoCFull__asic__cpu__cpu__exu;
    VysyxSoCFull_ysyx_23060196_Alu TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu;
    VysyxSoCFull_ysyx_23060196_CMP TOP__ysyxSoCFull__asic__cpu__cpu__exu__cmp;
    VysyxSoCFull_ysyx_23060196_IDU TOP__ysyxSoCFull__asic__cpu__cpu__idu;
    VysyxSoCFull_ysyx_23060196_IFU TOP__ysyxSoCFull__asic__cpu__cpu__ifu;
    VysyxSoCFull_ysyx_23060196_LSU TOP__ysyxSoCFull__asic__cpu__cpu__lsu;
    VysyxSoCFull_ysyx_23060196_CSR TOP__ysyxSoCFull__asic__cpu__cpu__modcsr;
    VysyxSoCFull_ysyx_23060196_PC  TOP__ysyxSoCFull__asic__cpu__cpu__mpc;
    VysyxSoCFull_ysyx_23060196_RegisterFile TOP__ysyxSoCFull__asic__cpu__cpu__register;
    VysyxSoCFull_ysyx_23060196_WB  TOP__ysyxSoCFull__asic__cpu__cpu__wb_module;
    VysyxSoCFull_ysyx_23060196_XBAR TOP__ysyxSoCFull__asic__cpu__cpu__xbar;
    VysyxSoCFull_SynchronizerShiftReg_w1_d10 TOP__ysyxSoCFull__asic__cpu_reset_chain;
    VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10 TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain;
    VysyxSoCFull_APBGPIO           TOP__ysyxSoCFull__asic__lgpio;
    VysyxSoCFull_gpio_top_apb      TOP__ysyxSoCFull__asic__lgpio__mgpio;
    VysyxSoCFull_APBKeyboard       TOP__ysyxSoCFull__asic__lkeyboard;
    VysyxSoCFull_ps2_top_apb       TOP__ysyxSoCFull__asic__lkeyboard__mps2;
    VysyxSoCFull_AXI4MROM          TOP__ysyxSoCFull__asic__lmrom;
    VysyxSoCFull_MROMHelper        TOP__ysyxSoCFull__asic__lmrom__mrom;
    VysyxSoCFull_APBPSRAM          TOP__ysyxSoCFull__asic__lpsram;
    VysyxSoCFull_psram_top_apb     TOP__ysyxSoCFull__asic__lpsram__mpsram;
    VysyxSoCFull_EF_PSRAM_CTRL_wb  TOP__ysyxSoCFull__asic__lpsram__mpsram__u0;
    VysyxSoCFull_PSRAM_READER      TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR;
    VysyxSoCFull_PSRAM_WRITER      TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW;
    VysyxSoCFull_PSRAM_QPI         TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI;
    VysyxSoCFull_APBSDRAM          TOP__ysyxSoCFull__asic__lsdram_apb;
    VysyxSoCFull_sdram_top_apb     TOP__ysyxSoCFull__asic__lsdram_apb__msdram;
    VysyxSoCFull_sdram_axi_core__S64 TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl;
    VysyxSoCFull_APBSPI            TOP__ysyxSoCFull__asic__lspi;
    VysyxSoCFull_spi_top_apb       TOP__ysyxSoCFull__asic__lspi__mspi;
    VysyxSoCFull_spi_top           TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top;
    VysyxSoCFull_spi_clgen         TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen;
    VysyxSoCFull_spi_shift         TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift;
    VysyxSoCFull_APBUart16550      TOP__ysyxSoCFull__asic__luart;
    VysyxSoCFull_uart_top_apb      TOP__ysyxSoCFull__asic__luart__muart;
    VysyxSoCFull_uart_regs         TOP__ysyxSoCFull__asic__luart__muart__Uregs;
    VysyxSoCFull_uart_sync_flops__Iz1 TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops;
    VysyxSoCFull_uart_receiver     TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver;
    VysyxSoCFull_uart_rfifo__Fb    TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx;
    VysyxSoCFull_raminfr           TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo;
    VysyxSoCFull_uart_transmitter  TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter;
    VysyxSoCFull_uart_tfifo        TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx;
    VysyxSoCFull_raminfr           TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo;
    VysyxSoCFull_APBVGA            TOP__ysyxSoCFull__asic__lvga;
    VysyxSoCFull_vga_top_apb       TOP__ysyxSoCFull__asic__lvga__mvga;
    VysyxSoCFull_bitrev            TOP__ysyxSoCFull__bitrev;
    VysyxSoCFull_flash             TOP__ysyxSoCFull__flash;
    VysyxSoCFull_flash_cmd         TOP__ysyxSoCFull__flash__flash_cmd_i;
    VysyxSoCFull_psram             TOP__ysyxSoCFull__psram;
    VysyxSoCFull_psram_cmd         TOP__ysyxSoCFull__psram__psram_cmd_i;
    VysyxSoCFull_sdram             TOP__ysyxSoCFull__sdram;

    // SCOPE NAMES
    VerilatedScope __Vscope_ysyxSoCFull__asic__axi42apb;
    VerilatedScope __Vscope_ysyxSoCFull__asic__axi4frag;
    VerilatedScope __Vscope_ysyxSoCFull__asic__axi4xbar_1;
    VerilatedScope __Vscope_ysyxSoCFull__asic__axi4yank;
    VerilatedScope __Vscope_ysyxSoCFull__asic__axi4yank__unnamedblk1;
    VerilatedScope __Vscope_ysyxSoCFull__asic__lmrom;
    VerilatedScope __Vscope_ysyxSoCFull__flash;
    VerilatedScope __Vscope_ysyxSoCFull__flash__flash_cmd_i;
    VerilatedScope __Vscope_ysyxSoCFull__psram;

    // CONSTRUCTORS
    VysyxSoCFull__Syms(VerilatedContext* contextp, const char* namep, VysyxSoCFull* modelp);
    ~VysyxSoCFull__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

#endif  // guard
