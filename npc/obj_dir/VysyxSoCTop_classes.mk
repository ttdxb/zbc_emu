# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See VysyxSoCTop.mk for the caller.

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
VM_TRACE_VCD = 0
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 1

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	VysyxSoCTop \
	VysyxSoCTop___024root__DepSet_h398c4dd3__0 \
	VysyxSoCTop___024root__DepSet_h8bf9f435__0 \
	VysyxSoCTop___024unit__DepSet_h9eeabb78__0 \
	VysyxSoCTop_ysyxSoCFull__DepSet_h66b58d58__0 \
	VysyxSoCTop_psram__DepSet_h2298eb7f__0 \
	VysyxSoCTop_psram__DepSet_ha3064ed9__0 \
	VysyxSoCTop_sdram__DepSet_h5dd6752e__0 \
	VysyxSoCTop_flash__DepSet_hd82d7c49__0 \
	VysyxSoCTop_flash__DepSet_h2d98e5ab__0 \
	VysyxSoCTop_bitrev__DepSet_hd87bda04__0 \
	VysyxSoCTop_bitrev__DepSet_h2d677f60__0 \
	VysyxSoCTop_ysyxSoCASIC__DepSet_h7e7b0ca9__0 \
	VysyxSoCTop_psram_cmd__DepSet_hbc5838a5__0 \
	VysyxSoCTop_flash_cmd__DepSet_h9df2c640__0 \
	VysyxSoCTop_AXI4Xbar_1__DepSet_h2ceb9938__0 \
	VysyxSoCTop_APBFanout__DepSet_h618a12f7__0 \
	VysyxSoCTop_AXI4MROM__DepSet_h6cef2ac5__0 \
	VysyxSoCTop_AXI4RAM__DepSet_h7b7ce1ae__0 \
	VysyxSoCTop_AXI4RAM__DepSet_he69de6de__0 \
	VysyxSoCTop_AXI4ToAPB__DepSet_h17f3af58__0 \
	VysyxSoCTop_AXI4UserYanker__DepSet_hbff1049b__0 \
	VysyxSoCTop_AXI4Fragmenter__DepSet_h80c0190b__0 \
	VysyxSoCTop_ysyx_23060196_cpu__DepSet_h2f60c83f__0 \
	VysyxSoCTop_uart_top_apb__DepSet_h50838f3f__0 \
	VysyxSoCTop_uart_top_apb__DepSet_hb4ffb299__0 \
	VysyxSoCTop_psram_top_apb__DepSet_h2742c988__0 \
	VysyxSoCTop_ps2_top_apb__DepSet_h1120cc91__0 \
	VysyxSoCTop_sdram_top_apb__DepSet_hf72a8c78__0 \
	VysyxSoCTop_vga_top_apb__DepSet_hb5768c97__0 \
	VysyxSoCTop_spi_top_apb__DepSet_h21d6c8f1__0 \
	VysyxSoCTop_gpio_top_apb__DepSet_h559a4b48__0 \
	VysyxSoCTop_Queue2_UInt3__DepSet_h896c9423__0 \
	VysyxSoCTop_mem_2048x32__DepSet_h7957b0b2__0 \
	VysyxSoCTop_Queue1_BundleMap__DepSet_h963d0483__0 \
	VysyxSoCTop_Queue1_BundleMap__DepSet_hc2a4c1e6__0 \
	VysyxSoCTop_Queue1_AXI4BundleAR__DepSet_h7d7ea8f8__0 \
	VysyxSoCTop_Queue1_AXI4BundleAW__DepSet_he963f815__0 \
	VysyxSoCTop_Queue1_AXI4BundleW__DepSet_h42bfe62a__0 \
	VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10__DepSet_h4d5b9b93__0 \
	VysyxSoCTop_MROMHelper__DepSet_h2cd909c9__0 \
	VysyxSoCTop_ysyx_23060196_XBAR__DepSet_hc2280936__0 \
	VysyxSoCTop_ysyx_23060196_IFU__DepSet_hce637c74__0 \
	VysyxSoCTop_ysyx_23060196_LSU__DepSet_h1aec8598__0 \
	VysyxSoCTop_ysyx_23060196_EXU__DepSet_h7756c093__0 \
	VysyxSoCTop_ysyx_23060196_CSR__DepSet_h7ad90318__0 \
	VysyxSoCTop_ysyx_23060196_CSR__DepSet_hcac5267c__0 \
	VysyxSoCTop_ysyx_23060196_PC__DepSet_h74127246__0 \
	VysyxSoCTop_ysyx_23060196_PC__DepSet_hd18fd7a2__0 \
	VysyxSoCTop_ysyx_23060196_WB__DepSet_hef413e2f__0 \
	VysyxSoCTop_ysyx_23060196_CLINT__DepSet_h0703c536__0 \
	VysyxSoCTop_ysyx_23060196_ARB__DepSet_hee72f9a1__0 \
	VysyxSoCTop_ysyx_23060196_IDU__DepSet_h7f849180__0 \
	VysyxSoCTop_ysyx_23060196_IDU__DepSet_hc602b7e4__0 \
	VysyxSoCTop_ysyx_23060196_RegisterFile__DepSet_he95b6f00__0 \
	VysyxSoCTop_uart_regs__DepSet_hd59f39ef__0 \
	VysyxSoCTop_EF_PSRAM_CTRL_wb__DepSet_h648fe278__0 \
	VysyxSoCTop_spi_top__DepSet_h2c80c315__0 \
	VysyxSoCTop_ram_2x3__DepSet_h6827cdcf__0 \
	VysyxSoCTop_sdram_axi_core__S64__DepSet_h28b0d78e__0 \
	VysyxSoCTop_ysyx_23060196_Alu__DepSet_h29a13522__0 \
	VysyxSoCTop_uart_receiver__DepSet_h7c6a0d90__0 \
	VysyxSoCTop_uart_transmitter__DepSet_h8a465674__0 \
	VysyxSoCTop_uart_transmitter__DepSet_hfb43fbd0__0 \
	VysyxSoCTop_PSRAM_READER__DepSet_h90799e66__0 \
	VysyxSoCTop_PSRAM_WRITER__DepSet_hef18f55f__0 \
	VysyxSoCTop_PSRAM_QPI__DepSet_h2a3cb731__0 \
	VysyxSoCTop_spi_clgen__DepSet_h98c01b6d__0 \
	VysyxSoCTop_spi_shift__DepSet_h5671e831__0 \
	VysyxSoCTop_spi_shift__DepSet_haf6d5193__0 \
	VysyxSoCTop_uart_sync_flops__Iz1__DepSet_h3e0eea1b__0 \
	VysyxSoCTop_uart_tfifo__DepSet_hc632db47__0 \
	VysyxSoCTop_uart_tfifo__DepSet_h3fb07ea1__0 \
	VysyxSoCTop_uart_rfifo__Fb__DepSet_h040c2b01__0 \
	VysyxSoCTop_raminfr__DepSet_hdc92e0a5__0 \
	VysyxSoCTop_raminfr__DepSet_h291048ff__0 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	VysyxSoCTop__ConstPool_0 \
	VysyxSoCTop___024root__Slow \
	VysyxSoCTop___024root__DepSet_h398c4dd3__0__Slow \
	VysyxSoCTop___024root__DepSet_h8bf9f435__0__Slow \
	VysyxSoCTop_ysyxSoCTop__Slow \
	VysyxSoCTop_ysyxSoCTop__DepSet_hcec3aeeb__0__Slow \
	VysyxSoCTop___024unit__Slow \
	VysyxSoCTop___024unit__DepSet_he6d89edc__0__Slow \
	VysyxSoCTop_ysyxSoCFull__Slow \
	VysyxSoCTop_ysyxSoCFull__DepSet_h66b58d58__0__Slow \
	VysyxSoCTop_ysyxSoCFull__DepSet_hdf31b4bc__0__Slow \
	VysyxSoCTop_psram__Slow \
	VysyxSoCTop_psram__DepSet_h2298eb7f__0__Slow \
	VysyxSoCTop_psram__DepSet_ha3064ed9__0__Slow \
	VysyxSoCTop_sdram__Slow \
	VysyxSoCTop_sdram__DepSet_ha7d3dc8a__0__Slow \
	VysyxSoCTop_flash__Slow \
	VysyxSoCTop_flash__DepSet_h2d98e5ab__0__Slow \
	VysyxSoCTop_bitrev__Slow \
	VysyxSoCTop_bitrev__DepSet_h2d677f60__0__Slow \
	VysyxSoCTop_ysyxSoCASIC__Slow \
	VysyxSoCTop_ysyxSoCASIC__DepSet_hc767350b__0__Slow \
	VysyxSoCTop_psram_cmd__Slow \
	VysyxSoCTop_psram_cmd__DepSet_h094620ff__0__Slow \
	VysyxSoCTop_apb_delayer__Slow \
	VysyxSoCTop_apb_delayer__DepSet_h1162e16a__0__Slow \
	VysyxSoCTop_flash_cmd__Slow \
	VysyxSoCTop_flash_cmd__DepSet_he7f06ba4__0__Slow \
	VysyxSoCTop_AXI4Xbar__Slow \
	VysyxSoCTop_AXI4Xbar__DepSet_h5f025695__0__Slow \
	VysyxSoCTop_AXI4Xbar_1__Slow \
	VysyxSoCTop_AXI4Xbar_1__DepSet_h5ee9f9fb__0__Slow \
	VysyxSoCTop_AXI4Xbar_1__DepSet_h2ceb9938__0__Slow \
	VysyxSoCTop_APBFanout__Slow \
	VysyxSoCTop_APBFanout__DepSet_h1f5cd8c2__0__Slow \
	VysyxSoCTop_APBFanout__DepSet_h618a12f7__0__Slow \
	VysyxSoCTop_CPU__Slow \
	VysyxSoCTop_CPU__DepSet_h30e8a768__0__Slow \
	VysyxSoCTop_APBUart16550__Slow \
	VysyxSoCTop_APBUart16550__DepSet_h8f7fb30b__0__Slow \
	VysyxSoCTop_APBGPIO__Slow \
	VysyxSoCTop_APBGPIO__DepSet_h795d5cb4__0__Slow \
	VysyxSoCTop_APBKeyboard__Slow \
	VysyxSoCTop_APBKeyboard__DepSet_h14db7f99__0__Slow \
	VysyxSoCTop_APBVGA__Slow \
	VysyxSoCTop_APBVGA__DepSet_h54714a9b__0__Slow \
	VysyxSoCTop_APBSPI__Slow \
	VysyxSoCTop_APBSPI__DepSet_h277c9636__0__Slow \
	VysyxSoCTop_APBPSRAM__Slow \
	VysyxSoCTop_APBPSRAM__DepSet_h4b9ec0bf__0__Slow \
	VysyxSoCTop_AXI4MROM__Slow \
	VysyxSoCTop_AXI4MROM__DepSet_h0efa34b7__0__Slow \
	VysyxSoCTop_AXI4RAM__Slow \
	VysyxSoCTop_AXI4RAM__DepSet_h7b7ce1ae__0__Slow \
	VysyxSoCTop_APBSDRAM__Slow \
	VysyxSoCTop_APBSDRAM__DepSet_hb16262a7__0__Slow \
	VysyxSoCTop_AXI4ToAPB__Slow \
	VysyxSoCTop_AXI4ToAPB__DepSet_hb74c8a7c__0__Slow \
	VysyxSoCTop_AXI4ToAPB__DepSet_h17f3af58__0__Slow \
	VysyxSoCTop_AXI4UserYanker__Slow \
	VysyxSoCTop_AXI4UserYanker__DepSet_h376bda12__0__Slow \
	VysyxSoCTop_AXI4UserYanker__DepSet_hbff1049b__0__Slow \
	VysyxSoCTop_AXI4Fragmenter__Slow \
	VysyxSoCTop_AXI4Fragmenter__DepSet_h91378152__0__Slow \
	VysyxSoCTop_AXI4Fragmenter__DepSet_h80c0190b__0__Slow \
	VysyxSoCTop_SynchronizerShiftReg_w1_d10__Slow \
	VysyxSoCTop_SynchronizerShiftReg_w1_d10__DepSet_hc89df1e7__0__Slow \
	VysyxSoCTop_ysyx_23060196_cpu__Slow \
	VysyxSoCTop_ysyx_23060196_cpu__DepSet_h965e7199__0__Slow \
	VysyxSoCTop_uart_top_apb__Slow \
	VysyxSoCTop_uart_top_apb__DepSet_hb4ffb299__0__Slow \
	VysyxSoCTop_psram_top_apb__Slow \
	VysyxSoCTop_psram_top_apb__DepSet_h9e406fec__0__Slow \
	VysyxSoCTop_ps2_top_apb__Slow \
	VysyxSoCTop_ps2_top_apb__DepSet_h749e74f3__0__Slow \
	VysyxSoCTop_sdram_top_apb__Slow \
	VysyxSoCTop_sdram_top_apb__DepSet_h4e98b5dc__0__Slow \
	VysyxSoCTop_vga_top_apb__Slow \
	VysyxSoCTop_vga_top_apb__DepSet_hb5768c97__0__Slow \
	VysyxSoCTop_vga_top_apb__DepSet_h1074b4f1__0__Slow \
	VysyxSoCTop_spi_top_apb__Slow \
	VysyxSoCTop_spi_top_apb__DepSet_h21d6c8f1__0__Slow \
	VysyxSoCTop_spi_top_apb__DepSet_ha3d47153__0__Slow \
	VysyxSoCTop_gpio_top_apb__Slow \
	VysyxSoCTop_gpio_top_apb__DepSet_hb007eeac__0__Slow \
	VysyxSoCTop_Queue2_UInt3__Slow \
	VysyxSoCTop_Queue2_UInt3__DepSet_h34415032__0__Slow \
	VysyxSoCTop_mem_2048x32__Slow \
	VysyxSoCTop_mem_2048x32__DepSet_hcc539916__0__Slow \
	VysyxSoCTop_Queue1_BundleMap__Slow \
	VysyxSoCTop_Queue1_BundleMap__DepSet_h963d0483__0__Slow \
	VysyxSoCTop_Queue1_AXI4BundleAR__Slow \
	VysyxSoCTop_Queue1_AXI4BundleAR__DepSet_h328e0efb__0__Slow \
	VysyxSoCTop_Queue1_AXI4BundleAW__Slow \
	VysyxSoCTop_Queue1_AXI4BundleAW__DepSet_he4d2cc77__0__Slow \
	VysyxSoCTop_Queue1_AXI4BundleW__Slow \
	VysyxSoCTop_Queue1_AXI4BundleW__DepSet_h1ac7f2d3__0__Slow \
	VysyxSoCTop_Queue1_AXI4BundleW__DepSet_h42bfe62a__0__Slow \
	VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10__Slow \
	VysyxSoCTop_NonSyncResetSynchronizerPrimitiveShiftReg_d10__DepSet_h720c2d1f__0__Slow \
	VysyxSoCTop_MROMHelper__Slow \
	VysyxSoCTop_MROMHelper__DepSet_h5afe79ba__0__Slow \
	VysyxSoCTop_ysyx_23060196_XBAR__Slow \
	VysyxSoCTop_ysyx_23060196_XBAR__DepSet_hc2280936__0__Slow \
	VysyxSoCTop_ysyx_23060196_XBAR__DepSet_h43963092__0__Slow \
	VysyxSoCTop_ysyx_23060196_IFU__Slow \
	VysyxSoCTop_ysyx_23060196_IFU__DepSet_h375ee5d0__0__Slow \
	VysyxSoCTop_ysyx_23060196_LSU__Slow \
	VysyxSoCTop_ysyx_23060196_LSU__DepSet_h6adaabfc__0__Slow \
	VysyxSoCTop_ysyx_23060196_EXU__Slow \
	VysyxSoCTop_ysyx_23060196_EXU__DepSet_h7756c093__0__Slow \
	VysyxSoCTop_ysyx_23060196_EXU__DepSet_hce5468f5__0__Slow \
	VysyxSoCTop_ysyx_23060196_CSR__Slow \
	VysyxSoCTop_ysyx_23060196_CSR__DepSet_hcac5267c__0__Slow \
	VysyxSoCTop_ysyx_23060196_PC__Slow \
	VysyxSoCTop_ysyx_23060196_PC__DepSet_hd18fd7a2__0__Slow \
	VysyxSoCTop_ysyx_23060196_WB__Slow \
	VysyxSoCTop_ysyx_23060196_WB__DepSet_hef413e2f__0__Slow \
	VysyxSoCTop_ysyx_23060196_WB__DepSet_h563d2389__0__Slow \
	VysyxSoCTop_ysyx_23060196_CLINT__Slow \
	VysyxSoCTop_ysyx_23060196_CLINT__DepSet_h7e7f6c92__0__Slow \
	VysyxSoCTop_ysyx_23060196_ARB__Slow \
	VysyxSoCTop_ysyx_23060196_ARB__DepSet_hee72f9a1__0__Slow \
	VysyxSoCTop_ysyx_23060196_ARB__DepSet_h57706003__0__Slow \
	VysyxSoCTop_ysyx_23060196_IDU__Slow \
	VysyxSoCTop_ysyx_23060196_IDU__DepSet_h7f849180__0__Slow \
	VysyxSoCTop_ysyx_23060196_IDU__DepSet_hc602b7e4__0__Slow \
	VysyxSoCTop_ysyx_23060196_RegisterFile__Slow \
	VysyxSoCTop_ysyx_23060196_RegisterFile__DepSet_h5c46d264__0__Slow \
	VysyxSoCTop_uart_regs__Slow \
	VysyxSoCTop_uart_regs__DepSet_hd59f39ef__0__Slow \
	VysyxSoCTop_uart_regs__DepSet_h300b2049__0__Slow \
	VysyxSoCTop_EF_PSRAM_CTRL_wb__Slow \
	VysyxSoCTop_EF_PSRAM_CTRL_wb__DepSet_h98d95bfc__0__Slow \
	VysyxSoCTop_EF_PSRAM_CTRL_wb__DepSet_h648fe278__0__Slow \
	VysyxSoCTop_spi_top__Slow \
	VysyxSoCTop_spi_top__DepSet_h2c80c315__0__Slow \
	VysyxSoCTop_spi_top__DepSet_h98fe666f__0__Slow \
	VysyxSoCTop_seg__Slow \
	VysyxSoCTop_seg__DepSet_ha29f01de__0__Slow \
	VysyxSoCTop_ram_2x3__Slow \
	VysyxSoCTop_ram_2x3__DepSet_hdda37429__0__Slow \
	VysyxSoCTop_sdram_axi_core__S64__Slow \
	VysyxSoCTop_sdram_axi_core__S64__DepSet_h28b0d78e__0__Slow \
	VysyxSoCTop_sdram_axi_core__S64__DepSet_h9d2e79ea__0__Slow \
	VysyxSoCTop_ysyx_23060196_Alu__Slow \
	VysyxSoCTop_ysyx_23060196_Alu__DepSet_h9c1d1c86__0__Slow \
	VysyxSoCTop_ysyx_23060196_CMP__Slow \
	VysyxSoCTop_ysyx_23060196_CMP__DepSet_h71af6a29__0__Slow \
	VysyxSoCTop_uart_receiver__Slow \
	VysyxSoCTop_uart_receiver__DepSet_h7c6a0d90__0__Slow \
	VysyxSoCTop_uart_receiver__DepSet_hc95833f4__0__Slow \
	VysyxSoCTop_uart_transmitter__Slow \
	VysyxSoCTop_uart_transmitter__DepSet_hfb43fbd0__0__Slow \
	VysyxSoCTop_PSRAM_READER__Slow \
	VysyxSoCTop_PSRAM_READER__DepSet_h68f9e283__0__Slow \
	VysyxSoCTop_PSRAM_WRITER__Slow \
	VysyxSoCTop_PSRAM_WRITER__DepSet_hfcd33648__0__Slow \
	VysyxSoCTop_PSRAM_QPI__Slow \
	VysyxSoCTop_PSRAM_QPI__DepSet_hcc4e579d__0__Slow \
	VysyxSoCTop_PSRAM_QPI__DepSet_h2a3cb731__0__Slow \
	VysyxSoCTop_spi_clgen__Slow \
	VysyxSoCTop_spi_clgen__DepSet_hecbe3ec7__0__Slow \
	VysyxSoCTop_spi_shift__Slow \
	VysyxSoCTop_spi_shift__DepSet_h5671e831__0__Slow \
	VysyxSoCTop_spi_shift__DepSet_haf6d5193__0__Slow \
	VysyxSoCTop_uart_sync_flops__Iz1__Slow \
	VysyxSoCTop_uart_sync_flops__Iz1__DepSet_h877c4f7d__0__Slow \
	VysyxSoCTop_uart_tfifo__Slow \
	VysyxSoCTop_uart_tfifo__DepSet_h3fb07ea1__0__Slow \
	VysyxSoCTop_uart_rfifo__Fb__Slow \
	VysyxSoCTop_uart_rfifo__Fb__DepSet_h040c2b01__0__Slow \
	VysyxSoCTop_uart_rfifo__Fb__DepSet_h817a0e63__0__Slow \
	VysyxSoCTop_raminfr__Slow \
	VysyxSoCTop_raminfr__DepSet_h291048ff__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	VysyxSoCTop__Dpi \
	VysyxSoCTop__Trace__0 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	VysyxSoCTop__Syms \
	VysyxSoCTop__Trace__0__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \
	verilated_fst_c \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
