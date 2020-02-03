<<<<<<< HEAD   (bfb7fb Merge kselftest from Linux 5.4)
=======
# SPDX-License-Identifier: GPL-2.0-only
obj-y				:= extable.o tlb.o fault.o init.o mmap.o \
                                   mm-nds32.o cacheflush.o proc.o

obj-$(CONFIG_ALIGNMENT_TRAP)	+= alignment.o
obj-$(CONFIG_HIGHMEM)           += highmem.o

ifdef CONFIG_FUNCTION_TRACER
CFLAGS_REMOVE_proc.o     = $(CC_FLAGS_FTRACE)
endif
CFLAGS_proc.o              += -fomit-frame-pointer
>>>>>>> BRANCH (d5226f Linux 5.5)
