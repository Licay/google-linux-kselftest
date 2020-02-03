<<<<<<< HEAD   (bfb7fb Merge kselftest from Linux 5.4)
=======
/* SPDX-License-Identifier: GPL-2.0 WITH Linux-syscall-note */
#ifndef _LINUX_UTIME_H
#define _LINUX_UTIME_H

#include <linux/types.h>

struct utimbuf {
	__kernel_old_time_t actime;
	__kernel_old_time_t modtime;
};

#endif
>>>>>>> BRANCH (d5226f Linux 5.5)
