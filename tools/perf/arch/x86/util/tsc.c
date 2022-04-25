<<<<<<< HEAD   (70500f Merge "Revert "Skip binderfs tests for kernels without suppo)
=======
// SPDX-License-Identifier: GPL-2.0
#include <linux/types.h>

#include "../../../util/tsc.h"

u64 rdtsc(void)
{
	unsigned int low, high;

	asm volatile("rdtsc" : "=a" (low), "=d" (high));

	return low | ((u64)high) << 32;
}
>>>>>>> BRANCH (f443e3 Linux 5.17)
