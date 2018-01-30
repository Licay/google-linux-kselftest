<<<<<<< HEAD   (cd7b2c ANDROID: update patch stack)
=======
// SPDX-License-Identifier: GPL-2.0
/*
 * linux/arch/sh/mm/extable.c
 *  Taken from:
 *   linux/arch/i386/mm/extable.c
 */

#include <linux/extable.h>
#include <linux/uaccess.h>

#include <asm/ptrace.h>

int fixup_exception(struct pt_regs *regs)
{
	const struct exception_table_entry *fixup;

	fixup = search_exception_tables(regs->pc);
	if (fixup) {
		regs->pc = fixup->fixup;
		return 1;
	}

	return 0;
}
>>>>>>> BRANCH (d8a5b8 Linux 4.15)
