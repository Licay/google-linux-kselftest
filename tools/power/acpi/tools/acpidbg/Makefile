<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
# SPDX-License-Identifier: GPL-2.0-only
# tools/power/acpi/tools/acpidbg/Makefile - ACPI tool Makefile
#
# Copyright (c) 2015, Intel Corporation
#   Author: Lv Zheng <lv.zheng@intel.com>
#

include ../../Makefile.config

TOOL = acpidbg
vpath %.c \
	../../../../../drivers/acpi/acpica\
	../../common\
	../../os_specific/service_layers\
	.
CFLAGS += -DACPI_APPLICATION -DACPI_SINGLE_THREAD -DACPI_DEBUGGER\
	-I.
LDFLAGS += -lpthread
TOOL_OBJS = \
	acpidbg.o

include ../../Makefile.rules
>>>>>>> BRANCH (219d54 Linux 5.4)
