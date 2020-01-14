<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
/* SPDX-License-Identifier: GPL-2.0-only */
/*
 * purgatory:  stack
 *
 * Copyright (C) 2014 Red Hat Inc.
 */

	/* A stack for the loaded kernel.
	 * Separate and in the data section so it can be prepopulated.
	 */
	.data
	.balign 4096
	.globl stack, stack_end

stack:
	.skip 4096
stack_end:
>>>>>>> BRANCH (219d54 Linux 5.4)
