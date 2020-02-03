<<<<<<< HEAD   (bfb7fb Merge kselftest from Linux 5.4)
=======
#include <asm/ucontext.h>

struct sigframe {
	struct ucontext uc;
	unsigned long retcode[4];
};

struct rt_sigframe {
	struct siginfo info;
	struct sigframe sig;
};

extern struct page *get_signal_page(void);
>>>>>>> BRANCH (d5226f Linux 5.5)
