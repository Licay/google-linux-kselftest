<<<<<<< HEAD   (cd7b2c ANDROID: update patch stack)
=======
// SPDX-License-Identifier: GPL-2.0
/*
 * linux/arch/m32r/mm/extable.c
 */

#include <linux/extable.h>
#include <linux/uaccess.h>

int fixup_exception(struct pt_regs *regs)
{
	const struct exception_table_entry *fixup;

	fixup = search_exception_tables(regs->bpc);
	if (fixup) {
		regs->bpc = fixup->fixup;
		return 1;
	}

	return 0;
}
>>>>>>> BRANCH (d8a5b8 Linux 4.15)
