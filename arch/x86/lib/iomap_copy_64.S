<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
/* SPDX-License-Identifier: GPL-2.0-only */
/*
 * Copyright 2006 PathScale, Inc.  All Rights Reserved.
 */

#include <linux/linkage.h>

/*
 * override generic version in lib/iomap_copy.c
 */
ENTRY(__iowrite32_copy)
	movl %edx,%ecx
	rep movsd
	ret
ENDPROC(__iowrite32_copy)
>>>>>>> BRANCH (219d54 Linux 5.4)
