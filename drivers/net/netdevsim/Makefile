<<<<<<< HEAD   (bfb7fb Merge kselftest from Linux 5.4)
=======
# SPDX-License-Identifier: GPL-2.0

obj-$(CONFIG_NETDEVSIM) += netdevsim.o

netdevsim-objs := \
	netdev.o dev.o fib.o bus.o health.o

ifeq ($(CONFIG_BPF_SYSCALL),y)
netdevsim-objs += \
	bpf.o
endif

ifneq ($(CONFIG_XFRM_OFFLOAD),)
netdevsim-objs += ipsec.o
endif
>>>>>>> BRANCH (d5226f Linux 5.5)
