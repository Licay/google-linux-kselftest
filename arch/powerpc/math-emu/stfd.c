<<<<<<< HEAD   (788076 Enable all test cases for seccomp. am: e53db3e576)
=======
#include <linux/types.h>
#include <linux/errno.h>
#include <linux/uaccess.h>

int
stfd(void *frS, void *ea)
{
#if 0
#ifdef DEBUG
	printk("%s: S %p, ea %p: ", __func__, frS, ea);
	dump_double(frS);
	printk("\n");
#endif
#endif

	if (copy_to_user(ea, frS, sizeof(double)))
		return -EFAULT;

	return 0;
}
>>>>>>> BRANCH (a351e9 Linux 4.11)
