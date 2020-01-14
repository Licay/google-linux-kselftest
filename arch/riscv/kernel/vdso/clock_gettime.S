<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
/* SPDX-License-Identifier: GPL-2.0-only */
/*
 * Copyright (C) 2017 SiFive
 */

#include <linux/linkage.h>
#include <asm/unistd.h>

	.text
/* int __vdso_clock_gettime(clockid_t clock_id, struct timespec *tp); */
ENTRY(__vdso_clock_gettime)
	.cfi_startproc
	/* For now, just do the syscall. */
	li a7, __NR_clock_gettime
	ecall
	ret
	.cfi_endproc
ENDPROC(__vdso_clock_gettime)
>>>>>>> BRANCH (219d54 Linux 5.4)
