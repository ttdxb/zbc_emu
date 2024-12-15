// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull.h"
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

// FUNCTIONS
VysyxSoCFull__Syms::~VysyxSoCFull__Syms()
{
}

VysyxSoCFull__Syms::VysyxSoCFull__Syms(VerilatedContext* contextp, const char* namep, VysyxSoCFull* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP____024unit{this, Verilated::catName(namep, "$unit")}
    , TOP__ysyxSoCFull{this, Verilated::catName(namep, "ysyxSoCFull")}
    , TOP__ysyxSoCFull__asic{this, Verilated::catName(namep, "ysyxSoCFull.asic")}
    , TOP__ysyxSoCFull__asic__apbdelay_delayer{this, Verilated::catName(namep, "ysyxSoCFull.asic.apbdelay_delayer")}
    , TOP__ysyxSoCFull__asic__apbxbar{this, Verilated::catName(namep, "ysyxSoCFull.asic.apbxbar")}
    , TOP__ysyxSoCFull__asic__axi42apb{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi42apb")}
    , TOP__ysyxSoCFull__asic__axi4frag{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4frag")}
    , TOP__ysyxSoCFull__asic__axi4frag__deq_q{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4frag.deq_q")}
    , TOP__ysyxSoCFull__asic__axi4frag__deq_q_1{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4frag.deq_q_1")}
    , TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4frag.in_wdeq_q")}
    , TOP__ysyxSoCFull__asic__axi4ram{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4ram")}
    , TOP__ysyxSoCFull__asic__axi4ram__mem_ext{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4ram.mem_ext")}
    , TOP__ysyxSoCFull__asic__axi4xbar{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4xbar")}
    , TOP__ysyxSoCFull__asic__axi4xbar_1{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4xbar_1")}
    , TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4xbar_1.awIn_0")}
    , TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4xbar_1.awIn_0.ram_ext")}
    , TOP__ysyxSoCFull__asic__axi4yank{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_1")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_10")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_11")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_12")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_13")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_14")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_15")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_16")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_17")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_18")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_19")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_2")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_20")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_21")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_22")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_23")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_24")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_25")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_26")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_27")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_28")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_29")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_3")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_30")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_31")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_4")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_5")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_6")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_7")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_8")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_9")}
    , TOP__ysyxSoCFull__asic__cpu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__arb{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.arb")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__clint{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.clint")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__exu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.exu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.exu.alu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__exu__cmp{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.exu.cmp")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__idu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.idu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__ifu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.ifu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__lsu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.lsu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__modcsr{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.modcsr")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__mpc{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.mpc")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__register{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.register")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__wb_module{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.wb_module")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__xbar{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.xbar")}
    , TOP__ysyxSoCFull__asic__cpu_reset_chain{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu_reset_chain")}
    , TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu_reset_chain.output_chain")}
    , TOP__ysyxSoCFull__asic__lgpio{this, Verilated::catName(namep, "ysyxSoCFull.asic.lgpio")}
    , TOP__ysyxSoCFull__asic__lgpio__mgpio{this, Verilated::catName(namep, "ysyxSoCFull.asic.lgpio.mgpio")}
    , TOP__ysyxSoCFull__asic__lkeyboard{this, Verilated::catName(namep, "ysyxSoCFull.asic.lkeyboard")}
    , TOP__ysyxSoCFull__asic__lkeyboard__mps2{this, Verilated::catName(namep, "ysyxSoCFull.asic.lkeyboard.mps2")}
    , TOP__ysyxSoCFull__asic__lmrom{this, Verilated::catName(namep, "ysyxSoCFull.asic.lmrom")}
    , TOP__ysyxSoCFull__asic__lmrom__mrom{this, Verilated::catName(namep, "ysyxSoCFull.asic.lmrom.mrom")}
    , TOP__ysyxSoCFull__asic__lpsram{this, Verilated::catName(namep, "ysyxSoCFull.asic.lpsram")}
    , TOP__ysyxSoCFull__asic__lpsram__mpsram{this, Verilated::catName(namep, "ysyxSoCFull.asic.lpsram.mpsram")}
    , TOP__ysyxSoCFull__asic__lpsram__mpsram__u0{this, Verilated::catName(namep, "ysyxSoCFull.asic.lpsram.mpsram.u0")}
    , TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR{this, Verilated::catName(namep, "ysyxSoCFull.asic.lpsram.mpsram.u0.MR")}
    , TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW{this, Verilated::catName(namep, "ysyxSoCFull.asic.lpsram.mpsram.u0.MW")}
    , TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI{this, Verilated::catName(namep, "ysyxSoCFull.asic.lpsram.mpsram.u0.QPI")}
    , TOP__ysyxSoCFull__asic__lsdram_apb{this, Verilated::catName(namep, "ysyxSoCFull.asic.lsdram_apb")}
    , TOP__ysyxSoCFull__asic__lsdram_apb__msdram{this, Verilated::catName(namep, "ysyxSoCFull.asic.lsdram_apb.msdram")}
    , TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl{this, Verilated::catName(namep, "ysyxSoCFull.asic.lsdram_apb.msdram.u_sdram_ctrl")}
    , TOP__ysyxSoCFull__asic__lspi{this, Verilated::catName(namep, "ysyxSoCFull.asic.lspi")}
    , TOP__ysyxSoCFull__asic__lspi__mspi{this, Verilated::catName(namep, "ysyxSoCFull.asic.lspi.mspi")}
    , TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top{this, Verilated::catName(namep, "ysyxSoCFull.asic.lspi.mspi.u0_spi_top")}
    , TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen{this, Verilated::catName(namep, "ysyxSoCFull.asic.lspi.mspi.u0_spi_top.clgen")}
    , TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift{this, Verilated::catName(namep, "ysyxSoCFull.asic.lspi.mspi.u0_spi_top.shift")}
    , TOP__ysyxSoCFull__asic__luart{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart")}
    , TOP__ysyxSoCFull__asic__luart__muart{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.i_uart_sync_flops")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.receiver")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.receiver.fifo_rx")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.receiver.fifo_rx.rfifo")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.transmitter")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.transmitter.fifo_tx")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.transmitter.fifo_tx.tfifo")}
    , TOP__ysyxSoCFull__asic__lvga{this, Verilated::catName(namep, "ysyxSoCFull.asic.lvga")}
    , TOP__ysyxSoCFull__asic__lvga__mvga{this, Verilated::catName(namep, "ysyxSoCFull.asic.lvga.mvga")}
    , TOP__ysyxSoCFull__bitrev{this, Verilated::catName(namep, "ysyxSoCFull.bitrev")}
    , TOP__ysyxSoCFull__flash{this, Verilated::catName(namep, "ysyxSoCFull.flash")}
    , TOP__ysyxSoCFull__flash__flash_cmd_i{this, Verilated::catName(namep, "ysyxSoCFull.flash.flash_cmd_i")}
    , TOP__ysyxSoCFull__psram{this, Verilated::catName(namep, "ysyxSoCFull.psram")}
    , TOP__ysyxSoCFull__psram__psram_cmd_i{this, Verilated::catName(namep, "ysyxSoCFull.psram.psram_cmd_i")}
    , TOP__ysyxSoCFull__sdram{this, Verilated::catName(namep, "ysyxSoCFull.sdram")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT____024unit = &TOP____024unit;
    TOP.__PVT__ysyxSoCFull = &TOP__ysyxSoCFull;
    TOP__ysyxSoCFull.__PVT__asic = &TOP__ysyxSoCFull__asic;
    TOP__ysyxSoCFull__asic.__PVT__apbdelay_delayer = &TOP__ysyxSoCFull__asic__apbdelay_delayer;
    TOP__ysyxSoCFull__asic.__PVT__apbxbar = &TOP__ysyxSoCFull__asic__apbxbar;
    TOP__ysyxSoCFull__asic.__PVT__axi42apb = &TOP__ysyxSoCFull__asic__axi42apb;
    TOP__ysyxSoCFull__asic.__PVT__axi4frag = &TOP__ysyxSoCFull__asic__axi4frag;
    TOP__ysyxSoCFull__asic__axi4frag.__PVT__deq_q = &TOP__ysyxSoCFull__asic__axi4frag__deq_q;
    TOP__ysyxSoCFull__asic__axi4frag.__PVT__deq_q_1 = &TOP__ysyxSoCFull__asic__axi4frag__deq_q_1;
    TOP__ysyxSoCFull__asic__axi4frag.__PVT__in_wdeq_q = &TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q;
    TOP__ysyxSoCFull__asic.__PVT__axi4ram = &TOP__ysyxSoCFull__asic__axi4ram;
    TOP__ysyxSoCFull__asic__axi4ram.__PVT__mem_ext = &TOP__ysyxSoCFull__asic__axi4ram__mem_ext;
    TOP__ysyxSoCFull__asic.__PVT__axi4xbar = &TOP__ysyxSoCFull__asic__axi4xbar;
    TOP__ysyxSoCFull__asic.__PVT__axi4xbar_1 = &TOP__ysyxSoCFull__asic__axi4xbar_1;
    TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awIn_0 = &TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0;
    TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__ram_ext = &TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext;
    TOP__ysyxSoCFull__asic.__PVT__axi4yank = &TOP__ysyxSoCFull__asic__axi4yank;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_1 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_10 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_11 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_12 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_13 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_14 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_15 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_16 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_17 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_18 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_19 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_2 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_20 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_21 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_22 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_23 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_24 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_25 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_26 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_27 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_28 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_29 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_3 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_30 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_31 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_4 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_5 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_6 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_7 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_8 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_9 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9;
    TOP__ysyxSoCFull__asic.__PVT__cpu = &TOP__ysyxSoCFull__asic__cpu;
    TOP__ysyxSoCFull__asic__cpu.__PVT__cpu = &TOP__ysyxSoCFull__asic__cpu__cpu;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__arb = &TOP__ysyxSoCFull__asic__cpu__cpu__arb;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__clint = &TOP__ysyxSoCFull__asic__cpu__cpu__clint;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__exu = &TOP__ysyxSoCFull__asic__cpu__cpu__exu;
    TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__alu = &TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu;
    TOP__ysyxSoCFull__asic__cpu__cpu__exu.__PVT__cmp = &TOP__ysyxSoCFull__asic__cpu__cpu__exu__cmp;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__idu = &TOP__ysyxSoCFull__asic__cpu__cpu__idu;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu = &TOP__ysyxSoCFull__asic__cpu__cpu__ifu;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu = &TOP__ysyxSoCFull__asic__cpu__cpu__lsu;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__modcsr = &TOP__ysyxSoCFull__asic__cpu__cpu__modcsr;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mpc = &TOP__ysyxSoCFull__asic__cpu__cpu__mpc;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__register = &TOP__ysyxSoCFull__asic__cpu__cpu__register;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__wb_module = &TOP__ysyxSoCFull__asic__cpu__cpu__wb_module;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__xbar = &TOP__ysyxSoCFull__asic__cpu__cpu__xbar;
    TOP__ysyxSoCFull__asic.__PVT__cpu_reset_chain = &TOP__ysyxSoCFull__asic__cpu_reset_chain;
    TOP__ysyxSoCFull__asic__cpu_reset_chain.__PVT__output_chain = &TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain;
    TOP__ysyxSoCFull__asic.__PVT__lgpio = &TOP__ysyxSoCFull__asic__lgpio;
    TOP__ysyxSoCFull__asic__lgpio.__PVT__mgpio = &TOP__ysyxSoCFull__asic__lgpio__mgpio;
    TOP__ysyxSoCFull__asic.__PVT__lkeyboard = &TOP__ysyxSoCFull__asic__lkeyboard;
    TOP__ysyxSoCFull__asic__lkeyboard.__PVT__mps2 = &TOP__ysyxSoCFull__asic__lkeyboard__mps2;
    TOP__ysyxSoCFull__asic.__PVT__lmrom = &TOP__ysyxSoCFull__asic__lmrom;
    TOP__ysyxSoCFull__asic__lmrom.__PVT__mrom = &TOP__ysyxSoCFull__asic__lmrom__mrom;
    TOP__ysyxSoCFull__asic.__PVT__lpsram = &TOP__ysyxSoCFull__asic__lpsram;
    TOP__ysyxSoCFull__asic__lpsram.__PVT__mpsram = &TOP__ysyxSoCFull__asic__lpsram__mpsram;
    TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__u0 = &TOP__ysyxSoCFull__asic__lpsram__mpsram__u0;
    TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__MR = &TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR;
    TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__MW = &TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW;
    TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__QPI = &TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI;
    TOP__ysyxSoCFull__asic.__PVT__lsdram_apb = &TOP__ysyxSoCFull__asic__lsdram_apb;
    TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__msdram = &TOP__ysyxSoCFull__asic__lsdram_apb__msdram;
    TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__u_sdram_ctrl = &TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl;
    TOP__ysyxSoCFull__asic.__PVT__lspi = &TOP__ysyxSoCFull__asic__lspi;
    TOP__ysyxSoCFull__asic__lspi.__PVT__mspi = &TOP__ysyxSoCFull__asic__lspi__mspi;
    TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__u0_spi_top = &TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top;
    TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__clgen = &TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen;
    TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__shift = &TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift;
    TOP__ysyxSoCFull__asic.__PVT__luart = &TOP__ysyxSoCFull__asic__luart;
    TOP__ysyxSoCFull__asic__luart.__PVT__muart = &TOP__ysyxSoCFull__asic__luart__muart;
    TOP__ysyxSoCFull__asic__luart__muart.__PVT__Uregs = &TOP__ysyxSoCFull__asic__luart__muart__Uregs;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__i_uart_sync_flops = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__receiver = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__fifo_rx = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__rfifo = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__transmitter = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__fifo_tx = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__tfifo = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo;
    TOP__ysyxSoCFull__asic.__PVT__lvga = &TOP__ysyxSoCFull__asic__lvga;
    TOP__ysyxSoCFull__asic__lvga.__PVT__mvga = &TOP__ysyxSoCFull__asic__lvga__mvga;
    TOP__ysyxSoCFull.__PVT__bitrev = &TOP__ysyxSoCFull__bitrev;
    TOP__ysyxSoCFull.__PVT__flash = &TOP__ysyxSoCFull__flash;
    TOP__ysyxSoCFull__flash.__PVT__flash_cmd_i = &TOP__ysyxSoCFull__flash__flash_cmd_i;
    TOP__ysyxSoCFull.__PVT__psram = &TOP__ysyxSoCFull__psram;
    TOP__ysyxSoCFull__psram.__PVT__psram_cmd_i = &TOP__ysyxSoCFull__psram__psram_cmd_i;
    TOP__ysyxSoCFull.__PVT__sdram = &TOP__ysyxSoCFull__sdram;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP____024unit.__Vconfigure(true);
    TOP__ysyxSoCFull.__Vconfigure(true);
    TOP__ysyxSoCFull__asic.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__apbdelay_delayer.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__apbxbar.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi42apb.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4frag.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4frag__deq_q.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4ram.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4xbar.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4xbar_1.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4yank.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__cpu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__arb.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__clint.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__exu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__exu__alu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__exu__cmp.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__idu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__ifu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__lsu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__modcsr.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__mpc.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__register.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__wb_module.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__xbar.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu_reset_chain.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lgpio.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lgpio__mgpio.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lkeyboard.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lkeyboard__mps2.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lmrom.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lmrom__mrom.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lpsram.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lpsram__mpsram.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__QPI.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lsdram_apb.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lspi.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lspi__mspi.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__lvga.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lvga__mvga.__Vconfigure(true);
    TOP__ysyxSoCFull__bitrev.__Vconfigure(true);
    TOP__ysyxSoCFull__flash.__Vconfigure(true);
    TOP__ysyxSoCFull__flash__flash_cmd_i.__Vconfigure(true);
    TOP__ysyxSoCFull__psram.__Vconfigure(true);
    TOP__ysyxSoCFull__psram__psram_cmd_i.__Vconfigure(true);
    TOP__ysyxSoCFull__sdram.__Vconfigure(true);
    // Setup scopes
    __Vscope_ysyxSoCFull__asic__axi42apb.configure(this, name(), "ysyxSoCFull.asic.axi42apb", "axi42apb", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__axi4frag.configure(this, name(), "ysyxSoCFull.asic.axi4frag", "axi4frag", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__axi4xbar_1.configure(this, name(), "ysyxSoCFull.asic.axi4xbar_1", "axi4xbar_1", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__axi4yank.configure(this, name(), "ysyxSoCFull.asic.axi4yank", "axi4yank", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__axi4yank__unnamedblk1.configure(this, name(), "ysyxSoCFull.asic.axi4yank.unnamedblk1", "unnamedblk1", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__lmrom.configure(this, name(), "ysyxSoCFull.asic.lmrom", "lmrom", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__flash.configure(this, name(), "ysyxSoCFull.flash", "flash", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__flash__flash_cmd_i.configure(this, name(), "ysyxSoCFull.flash.flash_cmd_i", "flash_cmd_i", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__psram.configure(this, name(), "ysyxSoCFull.psram", "psram", -9, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
    }
}
