# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See VBarrettReduce.mk for the caller.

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
	VBarrettReduce \
	VBarrettReduce___024root__DepSet_h576de8c8__0 \
	VBarrettReduce___024root__DepSet_hc68d1897__0 \
	VBarrettReduce_BarrettReduce__DepSet_hbce7766e__0 \
	VBarrettReduce_BarrettReduce__DepSet_h87a7472a__0 \
	VBarrettReduce_MulDSP_1__DepSet_h69627a36__0 \
	VBarrettReduce_MulDSP_1__DepSet_h2c7d9e00__0 \
	VBarrettReduce_MulDSP__DepSet_h6c633242__0 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	VBarrettReduce___024root__Slow \
	VBarrettReduce___024root__DepSet_h576de8c8__0__Slow \
	VBarrettReduce___024root__DepSet_hc68d1897__0__Slow \
	VBarrettReduce_BarrettReduce__Slow \
	VBarrettReduce_BarrettReduce__DepSet_hbce7766e__0__Slow \
	VBarrettReduce_MulDSP_1__Slow \
	VBarrettReduce_MulDSP_1__DepSet_h69627a36__0__Slow \
	VBarrettReduce_MulDSP__Slow \
	VBarrettReduce_MulDSP__DepSet_h4cecaee3__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	VBarrettReduce__Dpi \
	VBarrettReduce__Trace__0 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	VBarrettReduce__Syms \
	VBarrettReduce__Trace__0__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \
	verilated_vcd_c \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
