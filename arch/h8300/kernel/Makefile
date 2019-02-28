<<<<<<< HEAD   (4a58c5 x86 tests: address test failures caused by Text Relocations)
=======
# SPDX-License-Identifier: GPL-2.0
#
# Makefile for the linux kernel.
#

extra-y := vmlinux.lds

obj-y := process.o traps.o ptrace.o \
	 signal.o setup.o syscalls.o \
	 irq.o entry.o

obj-$(CONFIG_ROMKERNEL) += head_rom.o
obj-$(CONFIG_RAMKERNEL) += head_ram.o

obj-$(CONFIG_MODULES) += module.o h8300_ksyms.o
obj-$(CONFIG_H8300H_SIM) += sim-console.o
obj-$(CONFIG_H8S_SIM) += sim-console.o

obj-$(CONFIG_CPU_H8300H) += ptrace_h.o
obj-$(CONFIG_CPU_H8S) += ptrace_s.o

obj-$(CONFIG_KGDB) += kgdb.o
>>>>>>> BRANCH (8fe28c Linux 4.20)
