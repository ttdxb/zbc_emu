# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See VysyxSoCFull.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 0
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 0
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 1
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 1
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	VysyxSoCFull \
	VysyxSoCFull___024root__DepSet_h4d156741__0 \
	VysyxSoCFull___024root__DepSet_h0188974b__0 \
	VysyxSoCFull_ysyxSoCFull__DepSet_h782ade5e__0 \
	VysyxSoCFull___024unit__DepSet_h308b0958__0 \
	VysyxSoCFull_psram__DepSet_hd97af188__0 \
	VysyxSoCFull_psram__DepSet_h6dd92482__0 \
	VysyxSoCFull_sdram__DepSet_h141d5bbe__0 \
	VysyxSoCFull_flash__DepSet_h793c9f45__0 \
	VysyxSoCFull_flash__DepSet_h0d9ecf4f__0 \
	VysyxSoCFull_bitrev__DepSet_h44a867fb__0 \
	VysyxSoCFull_bitrev__DepSet_hfa2b9695__0 \
	VysyxSoCFull_ysyxSoCASIC__DepSet_hc5e3436e__0 \
	VysyxSoCFull_psram_cmd__DepSet_hdfe86d1c__0 \
	VysyxSoCFull_flash_cmd__DepSet_hd82daa1b__0 \
	VysyxSoCFull_AXI4Xbar_1__DepSet_h804b616b__0 \
	VysyxSoCFull_APBFanout__DepSet_h2059c8b8__0 \
	VysyxSoCFull_AXI4MROM__DepSet_h317fad3c__0 \
	VysyxSoCFull_AXI4RAM__DepSet_h95231325__0 \
	VysyxSoCFull_AXI4RAM__DepSet_haa8b03e4__0 \
	VysyxSoCFull_AXI4ToAPB__DepSet_hb0903e4c__0 \
	VysyxSoCFull_AXI4UserYanker__DepSet_hbd7f672c__0 \
	VysyxSoCFull_AXI4Fragmenter__DepSet_h54e64990__0 \
	VysyxSoCFull_ysyx_23060196_cpu__DepSet_h9f45e2bc__0 \
	VysyxSoCFull_uart_top_apb__DepSet_h47bb0846__0 \
	VysyxSoCFull_uart_top_apb__DepSet_hfb1a3c50__0 \
	VysyxSoCFull_psram_top_apb__DepSet_h8faf75b2__0 \
	VysyxSoCFull_sdram_top_apb__DepSet_hd6b03b3c__0 \
	VysyxSoCFull_spi_top_apb__DepSet_h50185d1e__0 \
	VysyxSoCFull_Queue2_UInt3__DepSet_hc5f407eb__0 \
	VysyxSoCFull_mem_2048x32__DepSet_h8dfd8bf0__0 \
	VysyxSoCFull_Queue1_BundleMap__DepSet_hcbdcee65__0 \
	VysyxSoCFull_Queue1_BundleMap__DepSet_h3011b9f4__0 \
	VysyxSoCFull_Queue1_AXI4BundleAR__DepSet_h67375eb3__0 \
	VysyxSoCFull_Queue1_AXI4BundleAW__DepSet_hc9c1a54b__0 \
	VysyxSoCFull_Queue1_AXI4BundleW__DepSet_hbb6e0fff__0 \
	VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10__DepSet_he3d8f1b5__0 \
	VysyxSoCFull_MROMHelper__DepSet_h5f6a3e2a__0 \
	VysyxSoCFull_ysyx_23060196_XBAR__DepSet_h41d6cb01__0 \
	VysyxSoCFull_ysyx_23060196_IFU__DepSet_h3291c310__0 \
	VysyxSoCFull_ysyx_23060196_LSU__DepSet_h44e153a1__0 \
	VysyxSoCFull_ysyx_23060196_EXU__DepSet_h16816fa1__0 \
	VysyxSoCFull_ysyx_23060196_CSR__DepSet_h51310c6a__0 \
	VysyxSoCFull_ysyx_23060196_PC__DepSet_hc5a40d8d__0 \
	VysyxSoCFull_ysyx_23060196_PC__DepSet_h79374087__0 \
	VysyxSoCFull_ysyx_23060196_WB__DepSet_h36d0b9fc__0 \
	VysyxSoCFull_ysyx_23060196_CLINT__DepSet_hda451704__0 \
	VysyxSoCFull_ysyx_23060196_ARB__DepSet_hf3cee10f__0 \
	VysyxSoCFull_ysyx_23060196_IDU__DepSet_h6e5dcfa2__0 \
	VysyxSoCFull_ysyx_23060196_RegisterFile__DepSet_h7208afb9__0 \
	VysyxSoCFull_uart_regs__DepSet_ha593672a__0 \
	VysyxSoCFull_EF_PSRAM_CTRL_wb__DepSet_h3bdebea9__0 \
	VysyxSoCFull_spi_top__DepSet_h434c7fe0__0 \
	VysyxSoCFull_ram_2x3__DepSet_h80329606__0 \
	VysyxSoCFull_sdram_axi_core__S64__DepSet_ha280749c__0 \
	VysyxSoCFull_ysyx_23060196_Alu__DepSet_hc4fffe72__0 \
	VysyxSoCFull_uart_receiver__DepSet_he63106d0__0 \
	VysyxSoCFull_uart_transmitter__DepSet_he3f5270f__0 \
	VysyxSoCFull_uart_transmitter__DepSet_h97685709__0 \
	VysyxSoCFull_PSRAM_READER__DepSet_he2590542__0 \
	VysyxSoCFull_PSRAM_WRITER__DepSet_h906d1eba__0 \
	VysyxSoCFull_PSRAM_QPI__DepSet_hf42bc1cb__0 \
	VysyxSoCFull_spi_clgen__DepSet_h76697925__0 \
	VysyxSoCFull_spi_shift__DepSet_hd5b8df5e__0 \
	VysyxSoCFull_spi_shift__DepSet_h691b0f38__0 \
	VysyxSoCFull_uart_sync_flops__Iz1__DepSet_h871cb8a8__0 \
	VysyxSoCFull_uart_tfifo__DepSet_hf10a6edb__0 \
	VysyxSoCFull_uart_tfifo__DepSet_h85899db5__0 \
	VysyxSoCFull_uart_rfifo__Fb__DepSet_h9ff1d8d2__0 \
	VysyxSoCFull_raminfr__DepSet_h5973cbf3__0 \
	VysyxSoCFull_raminfr__DepSet_hede1fa9d__0 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	VysyxSoCFull__ConstPool_0 \
	VysyxSoCFull___024root__Slow \
	VysyxSoCFull___024root__DepSet_h4d156741__0__Slow \
	VysyxSoCFull___024root__DepSet_h0188974b__0__Slow \
	VysyxSoCFull_ysyxSoCFull__Slow \
	VysyxSoCFull_ysyxSoCFull__DepSet_h782ade5e__0__Slow \
	VysyxSoCFull_ysyxSoCFull__DepSet_h0ea90e38__0__Slow \
	VysyxSoCFull___024unit__Slow \
	VysyxSoCFull___024unit__DepSet_h460a3d32__0__Slow \
	VysyxSoCFull_psram__Slow \
	VysyxSoCFull_psram__DepSet_hd97af188__0__Slow \
	VysyxSoCFull_psram__DepSet_h6dd92482__0__Slow \
	VysyxSoCFull_sdram__Slow \
	VysyxSoCFull_sdram__DepSet_h2a808a58__0__Slow \
	VysyxSoCFull_flash__Slow \
	VysyxSoCFull_flash__DepSet_h0d9ecf4f__0__Slow \
	VysyxSoCFull_bitrev__Slow \
	VysyxSoCFull_bitrev__DepSet_hfa2b9695__0__Slow \
	VysyxSoCFull_ysyxSoCASIC__Slow \
	VysyxSoCFull_ysyxSoCASIC__DepSet_h79727328__0__Slow \
	VysyxSoCFull_psram_cmd__Slow \
	VysyxSoCFull_psram_cmd__DepSet_h736ba0f6__0__Slow \
	VysyxSoCFull_apb_delayer__Slow \
	VysyxSoCFull_apb_delayer__DepSet_h967adbad__0__Slow \
	VysyxSoCFull_flash_cmd__Slow \
	VysyxSoCFull_flash_cmd__DepSet_h6eafd9f5__0__Slow \
	VysyxSoCFull_AXI4Xbar__Slow \
	VysyxSoCFull_AXI4Xbar__DepSet_hc95d13ff__0__Slow \
	VysyxSoCFull_AXI4Xbar_1__Slow \
	VysyxSoCFull_AXI4Xbar_1__DepSet_hf18f18c3__0__Slow \
	VysyxSoCFull_AXI4Xbar_1__DepSet_h804b616b__0__Slow \
	VysyxSoCFull_APBFanout__Slow \
	VysyxSoCFull_APBFanout__DepSet_h5a47c66a__0__Slow \
	VysyxSoCFull_APBFanout__DepSet_h2059c8b8__0__Slow \
	VysyxSoCFull_CPU__Slow \
	VysyxSoCFull_CPU__DepSet_hf30f4185__0__Slow \
	VysyxSoCFull_APBUart16550__Slow \
	VysyxSoCFull_APBUart16550__DepSet_hb6e3684e__0__Slow \
	VysyxSoCFull_APBGPIO__Slow \
	VysyxSoCFull_APBGPIO__DepSet_h78879ce1__0__Slow \
	VysyxSoCFull_APBKeyboard__Slow \
	VysyxSoCFull_APBKeyboard__DepSet_ha2469bd0__0__Slow \
	VysyxSoCFull_APBVGA__Slow \
	VysyxSoCFull_APBVGA__DepSet_h65c63606__0__Slow \
	VysyxSoCFull_APBSPI__Slow \
	VysyxSoCFull_APBSPI__DepSet_ha31d60c1__0__Slow \
	VysyxSoCFull_APBPSRAM__Slow \
	VysyxSoCFull_APBPSRAM__DepSet_h63a39a72__0__Slow \
	VysyxSoCFull_AXI4MROM__Slow \
	VysyxSoCFull_AXI4MROM__DepSet_haa7b2cd0__0__Slow \
	VysyxSoCFull_AXI4RAM__Slow \
	VysyxSoCFull_AXI4RAM__DepSet_h95231325__0__Slow \
	VysyxSoCFull_APBSDRAM__Slow \
	VysyxSoCFull_APBSDRAM__DepSet_hd98a3ec8__0__Slow \
	VysyxSoCFull_AXI4ToAPB__Slow \
	VysyxSoCFull_AXI4ToAPB__DepSet_h94b575af__0__Slow \
	VysyxSoCFull_AXI4ToAPB__DepSet_hb0903e4c__0__Slow \
	VysyxSoCFull_AXI4UserYanker__Slow \
	VysyxSoCFull_AXI4UserYanker__DepSet_h8cf2da10__0__Slow \
	VysyxSoCFull_AXI4Fragmenter__Slow \
	VysyxSoCFull_AXI4Fragmenter__DepSet_h546734b5__0__Slow \
	VysyxSoCFull_SynchronizerShiftReg_w1_d10__Slow \
	VysyxSoCFull_SynchronizerShiftReg_w1_d10__DepSet_h68aacbbb__0__Slow \
	VysyxSoCFull_ysyx_23060196_cpu__Slow \
	VysyxSoCFull_ysyx_23060196_cpu__DepSet_hb3d81156__0__Slow \
	VysyxSoCFull_uart_top_apb__Slow \
	VysyxSoCFull_uart_top_apb__DepSet_hfb1a3c50__0__Slow \
	VysyxSoCFull_psram_top_apb__Slow \
	VysyxSoCFull_psram_top_apb__DepSet_hc32ea85c__0__Slow \
	VysyxSoCFull_ps2_top_apb__Slow \
	VysyxSoCFull_ps2_top_apb__DepSet_h32e674ce__0__Slow \
	VysyxSoCFull_sdram_top_apb__Slow \
	VysyxSoCFull_sdram_top_apb__DepSet_h6c236ad6__0__Slow \
	VysyxSoCFull_vga_top_apb__Slow \
	VysyxSoCFull_vga_top_apb__DepSet_h2f2272ed__0__Slow \
	VysyxSoCFull_spi_top_apb__Slow \
	VysyxSoCFull_spi_top_apb__DepSet_h50185d1e__0__Slow \
	VysyxSoCFull_spi_top_apb__DepSet_he67b90f8__0__Slow \
	VysyxSoCFull_gpio_top_apb__Slow \
	VysyxSoCFull_gpio_top_apb__DepSet_h0aadc622__0__Slow \
	VysyxSoCFull_Queue2_UInt3__Slow \
	VysyxSoCFull_Queue2_UInt3__DepSet_hb1d86f29__0__Slow \
	VysyxSoCFull_mem_2048x32__Slow \
	VysyxSoCFull_mem_2048x32__DepSet_hc15fba9a__0__Slow \
	VysyxSoCFull_Queue1_BundleMap__Slow \
	VysyxSoCFull_Queue1_BundleMap__DepSet_hcbdcee65__0__Slow \
	VysyxSoCFull_Queue1_AXI4BundleAR__Slow \
	VysyxSoCFull_Queue1_AXI4BundleAR__DepSet_h39fad163__0__Slow \
	VysyxSoCFull_Queue1_AXI4BundleAW__Slow \
	VysyxSoCFull_Queue1_AXI4BundleAW__DepSet_h5aac9e43__0__Slow \
	VysyxSoCFull_Queue1_AXI4BundleW__Slow \
	VysyxSoCFull_Queue1_AXI4BundleW__DepSet_h0399db6c__0__Slow \
	VysyxSoCFull_Queue1_AXI4BundleW__DepSet_hbb6e0fff__0__Slow \
	VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10__Slow \
	VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10__DepSet_hb55e5231__0__Slow \
	VysyxSoCFull_MROMHelper__Slow \
	VysyxSoCFull_MROMHelper__DepSet_hb3b92928__0__Slow \
	VysyxSoCFull_ysyx_23060196_XBAR__Slow \
	VysyxSoCFull_ysyx_23060196_XBAR__DepSet_h41d6cb01__0__Slow \
	VysyxSoCFull_ysyx_23060196_XBAR__DepSet_hf544fb0b__0__Slow \
	VysyxSoCFull_ysyx_23060196_IFU__Slow \
	VysyxSoCFull_ysyx_23060196_IFU__DepSet_h4803f2fa__0__Slow \
	VysyxSoCFull_ysyx_23060196_LSU__Slow \
	VysyxSoCFull_ysyx_23060196_LSU__DepSet_hfa74826b__0__Slow \
	VysyxSoCFull_ysyx_23060196_EXU__Slow \
	VysyxSoCFull_ysyx_23060196_EXU__DepSet_h16816fa1__0__Slow \
	VysyxSoCFull_ysyx_23060196_EXU__DepSet_h2c149e6b__0__Slow \
	VysyxSoCFull_ysyx_23060196_CSR__Slow \
	VysyxSoCFull_ysyx_23060196_CSR__DepSet_h51310c6a__0__Slow \
	VysyxSoCFull_ysyx_23060196_CSR__DepSet_he5a44024__0__Slow \
	VysyxSoCFull_ysyx_23060196_PC__Slow \
	VysyxSoCFull_ysyx_23060196_PC__DepSet_h79374087__0__Slow \
	VysyxSoCFull_ysyx_23060196_WB__Slow \
	VysyxSoCFull_ysyx_23060196_WB__DepSet_h36d0b9fc__0__Slow \
	VysyxSoCFull_ysyx_23060196_WB__DepSet_h4c42ec96__0__Slow \
	VysyxSoCFull_ysyx_23060196_CLINT__Slow \
	VysyxSoCFull_ysyx_23060196_CLINT__DepSet_h70d8470e__0__Slow \
	VysyxSoCFull_ysyx_23060196_ARB__Slow \
	VysyxSoCFull_ysyx_23060196_ARB__DepSet_hf3cee10f__0__Slow \
	VysyxSoCFull_ysyx_23060196_ARB__DepSet_h874d1509__0__Slow \
	VysyxSoCFull_ysyx_23060196_IDU__Slow \
	VysyxSoCFull_ysyx_23060196_IDU__DepSet_h6e5dcfa2__0__Slow \
	VysyxSoCFull_ysyx_23060196_IDU__DepSet_h24bffe6c__0__Slow \
	VysyxSoCFull_ysyx_23060196_RegisterFile__Slow \
	VysyxSoCFull_ysyx_23060196_RegisterFile__DepSet_h088ade53__0__Slow \
	VysyxSoCFull_uart_regs__Slow \
	VysyxSoCFull_uart_regs__DepSet_ha593672a__0__Slow \
	VysyxSoCFull_uart_regs__DepSet_hd90296e4__0__Slow \
	VysyxSoCFull_EF_PSRAM_CTRL_wb__Slow \
	VysyxSoCFull_EF_PSRAM_CTRL_wb__DepSet_hfac34a7e__0__Slow \
	VysyxSoCFull_EF_PSRAM_CTRL_wb__DepSet_h3bdebea9__0__Slow \
	VysyxSoCFull_spi_top__Slow \
	VysyxSoCFull_spi_top__DepSet_h434c7fe0__0__Slow \
	VysyxSoCFull_spi_top__DepSet_hf7cfaeaa__0__Slow \
	VysyxSoCFull_ram_2x3__Slow \
	VysyxSoCFull_ram_2x3__DepSet_hb6a0c610__0__Slow \
	VysyxSoCFull_sdram_axi_core__S64__Slow \
	VysyxSoCFull_sdram_axi_core__S64__DepSet_ha280749c__0__Slow \
	VysyxSoCFull_sdram_axi_core__S64__DepSet_hd813a776__0__Slow \
	VysyxSoCFull_ysyx_23060196_Alu__Slow \
	VysyxSoCFull_ysyx_23060196_Alu__DepSet_h7a5e2e1c__0__Slow \
	VysyxSoCFull_ysyx_23060196_CMP__Slow \
	VysyxSoCFull_ysyx_23060196_CMP__DepSet_h89b41552__0__Slow \
	VysyxSoCFull_uart_receiver__Slow \
	VysyxSoCFull_uart_receiver__DepSet_he63106d0__0__Slow \
	VysyxSoCFull_uart_receiver__DepSet_h9ca435ba__0__Slow \
	VysyxSoCFull_uart_transmitter__Slow \
	VysyxSoCFull_uart_transmitter__DepSet_h97685709__0__Slow \
	VysyxSoCFull_PSRAM_READER__Slow \
	VysyxSoCFull_PSRAM_READER__DepSet_hf82b339d__0__Slow \
	VysyxSoCFull_PSRAM_WRITER__Slow \
	VysyxSoCFull_PSRAM_WRITER__DepSet_h601b53d7__0__Slow \
	VysyxSoCFull_PSRAM_QPI__Slow \
	VysyxSoCFull_PSRAM_QPI__DepSet_hb5091843__0__Slow \
	VysyxSoCFull_PSRAM_QPI__DepSet_hf42bc1cb__0__Slow \
	VysyxSoCFull_spi_clgen__Slow \
	VysyxSoCFull_spi_clgen__DepSet_h0cecacef__0__Slow \
	VysyxSoCFull_spi_shift__Slow \
	VysyxSoCFull_spi_shift__DepSet_hd5b8df5e__0__Slow \
	VysyxSoCFull_spi_shift__DepSet_h691b0f38__0__Slow \
	VysyxSoCFull_uart_sync_flops__Iz1__Slow \
	VysyxSoCFull_uart_sync_flops__Iz1__DepSet_hbb7eeb62__0__Slow \
	VysyxSoCFull_uart_tfifo__Slow \
	VysyxSoCFull_uart_tfifo__DepSet_h85899db5__0__Slow \
	VysyxSoCFull_uart_rfifo__Fb__Slow \
	VysyxSoCFull_uart_rfifo__Fb__DepSet_h9ff1d8d2__0__Slow \
	VysyxSoCFull_uart_rfifo__Fb__DepSet_hb3640bbc__0__Slow \
	VysyxSoCFull_raminfr__Slow \
	VysyxSoCFull_raminfr__DepSet_hede1fa9d__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	VysyxSoCFull__Dpi \
	VysyxSoCFull__Trace__0 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	VysyxSoCFull__Syms \
	VysyxSoCFull__Trace__0__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \
	verilated_vcd_c \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
