<<<<<<< HEAD   (cd7b2c ANDROID: update patch stack)
=======
// SPDX-License-Identifier: GPL-2.0
/*
 * This program is used to generate definitions needed by
 * assembly language modules.
 *
 */

#include <linux/kbuild.h>
#include <linux/thread_info.h>

int main(void)
{
	DEFINE(THREAD_INFO_SIZE, sizeof(struct thread_info));
	return 0;
}
>>>>>>> BRANCH (d8a5b8 Linux 4.15)
