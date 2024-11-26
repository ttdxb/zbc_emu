# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vtop.mk for the caller.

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
	Vtop \
	Vtop___024root__DepSet_h84412442__0 \
	Vtop___024root__DepSet_heccd7ead__0 \
	Vtop_top__DepSet_h0f993197__0 \
	Vtop___024unit__DepSet_hab9af801__0 \
	Vtop_ysyx_23060196_XBAR__DepSet_h87cebb1e__0 \
	Vtop_ysyx_23060196_IFU__DepSet_hab3d129d__0 \
	Vtop_ysyx_23060196_LSU__DepSet_hc4a3536e__0 \
	Vtop_ysyx_23060196_EXU__DepSet_h5b105d85__0 \
	Vtop_ysyx_23060196_CSR__DepSet_h92d95010__0 \
	Vtop_ysyx_23060196_PC__DepSet_hff1541ca__0 \
	Vtop_ysyx_23060196_PC__DepSet_h33992135__0 \
	Vtop_ysyx_23060196_WB__DepSet_h64eeae77__0 \
	Vtop_ysyx_23060196_SRAM_AXI_LITE__DepSet_h6e941a3d__0 \
	Vtop_ysyx_23060196_UART__DepSet_h941c92bf__0 \
	Vtop_ysyx_23060196_ARB__DepSet_h2ab6b6ca__0 \
	Vtop_ysyx_23060196_IDU__DepSet_hf04806f8__0 \
	Vtop_ysyx_23060196_RegisterFile__DepSet_h4a76d263__0 \
	Vtop_lfsr__DepSet_h1afc60e7__0 \
	Vtop_lfsr__DepSet_h4e32420a__0 \
	Vtop_ysyx_23060196_Alu__DepSet_h064e920c__0 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vtop__ConstPool_0 \
	Vtop___024root__Slow \
	Vtop___024root__DepSet_h84412442__0__Slow \
	Vtop___024root__DepSet_heccd7ead__0__Slow \
	Vtop_top__Slow \
	Vtop_top__DepSet_h6315917a__0__Slow \
	Vtop___024unit__Slow \
	Vtop___024unit__DepSet_hff17caec__0__Slow \
	Vtop_ysyx_23060196_XBAR__Slow \
	Vtop_ysyx_23060196_XBAR__DepSet_heb440801__0__Slow \
	Vtop_ysyx_23060196_IFU__Slow \
	Vtop_ysyx_23060196_IFU__DepSet_hff717080__0__Slow \
	Vtop_ysyx_23060196_LSU__Slow \
	Vtop_ysyx_23060196_LSU__DepSet_h2bef2f91__0__Slow \
	Vtop_ysyx_23060196_EXU__Slow \
	Vtop_ysyx_23060196_EXU__DepSet_h8f9e2568__0__Slow \
	Vtop_ysyx_23060196_CSR__Slow \
	Vtop_ysyx_23060196_CSR__DepSet_hd65532fb__0__Slow \
	Vtop_ysyx_23060196_PC__Slow \
	Vtop_ysyx_23060196_PC__DepSet_h33992135__0__Slow \
	Vtop_ysyx_23060196_WB__Slow \
	Vtop_ysyx_23060196_WB__DepSet_hcc23f49a__0__Slow \
	Vtop_ysyx_23060196_SRAM_AXI_LITE__Slow \
	Vtop_ysyx_23060196_SRAM_AXI_LITE__DepSet_hc21a68e0__0__Slow \
	Vtop_ysyx_23060196_UART__Slow \
	Vtop_ysyx_23060196_UART__DepSet_hdc91f062__0__Slow \
	Vtop_ysyx_23060196_ARB__Slow \
	Vtop_ysyx_23060196_ARB__DepSet_h2ab6b6ca__0__Slow \
	Vtop_ysyx_23060196_ARB__DepSet_h7dfc0c35__0__Slow \
	Vtop_ysyx_23060196_IDU__Slow \
	Vtop_ysyx_23060196_IDU__DepSet_hf04806f8__0__Slow \
	Vtop_ysyx_23060196_IDU__DepSet_h38c65c23__0__Slow \
	Vtop_ysyx_23060196_RegisterFile__Slow \
	Vtop_ysyx_23060196_RegisterFile__DepSet_h9ebbb08e__0__Slow \
	Vtop_lfsr__Slow \
	Vtop_lfsr__DepSet_h4e32420a__0__Slow \
	Vtop_ysyx_23060196_Alu__Slow \
	Vtop_ysyx_23060196_Alu__DepSet_h6ac3f0ef__0__Slow \
	Vtop_ysyx_23060196_CMP__Slow \
	Vtop_ysyx_23060196_CMP__DepSet_hab27f302__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Vtop__Dpi \
	Vtop__Trace__0 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vtop__Syms \
	Vtop__Trace__0__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \
	verilated_vcd_c \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
