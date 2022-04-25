<<<<<<< HEAD   (70500f Merge "Revert "Skip binderfs tests for kernels without suppo)
=======
// SPDX-License-Identifier: GPL-2.0
#include "../cpuflags.c"

bool has_cpuflag(int flag)
{
	get_cpuflags();

	return test_bit(flag, cpu.flags);
}
>>>>>>> BRANCH (f443e3 Linux 5.17)
