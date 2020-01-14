<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
/* SPDX-License-Identifier: GPL-2.0
 *
 * arch/sh/kernel/syscalls.S
 *
 * System call table for SuperH
 *
 *  Copyright (C) 1999, 2000, 2002  Niibe Yutaka
 *  Copyright (C) 2003  Paul Mundt
 */
#include <linux/sys.h>
#include <linux/linkage.h>

#define __SYSCALL(nr, entry)	.long entry
	.data
ENTRY(sys_call_table)
#include <asm/syscall_table.h>
#undef __SYSCALL
>>>>>>> BRANCH (219d54 Linux 5.4)
