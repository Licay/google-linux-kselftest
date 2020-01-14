<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef _UAPI_ASM_PARISC_UNISTD_H_
#define _UAPI_ASM_PARISC_UNISTD_H_

#ifdef __LP64__
#include <asm/unistd_64.h>
#else
#include <asm/unistd_32.h>
#endif

#define LINUX_GATEWAY_ADDR	0x100

#endif /* _UAPI_ASM_PARISC_UNISTD_H_ */
>>>>>>> BRANCH (219d54 Linux 5.4)
