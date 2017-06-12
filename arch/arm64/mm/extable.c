<<<<<<< HEAD   (788076 Enable all test cases for seccomp. am: e53db3e576)
=======
/*
 * Based on arch/arm/mm/extable.c
 */

#include <linux/extable.h>
#include <linux/uaccess.h>

int fixup_exception(struct pt_regs *regs)
{
	const struct exception_table_entry *fixup;

	fixup = search_exception_tables(instruction_pointer(regs));
	if (fixup)
		regs->pc = (unsigned long)&fixup->fixup + fixup->fixup;

	return fixup != NULL;
}
>>>>>>> BRANCH (a351e9 Linux 4.11)
