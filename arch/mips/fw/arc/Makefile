<<<<<<< HEAD   (bfb7fb Merge kselftest from Linux 5.4)
=======
# SPDX-License-Identifier: GPL-2.0
#
# Makefile for the ARC prom monitor library routines under Linux.
#

ifdef CONFIG_ARC_CMDLINE_ONLY
lib-y				+= cmdline.o
else
lib-y				+= cmdline.o env.o file.o identify.o init.o \
				   misc.o
endif

lib-$(CONFIG_ARC_MEMORY)	+= memory.o
lib-$(CONFIG_ARC_CONSOLE)	+= arc_con.o
lib-$(CONFIG_ARC_PROMLIB)	+= promlib.o
>>>>>>> BRANCH (d5226f Linux 5.5)
