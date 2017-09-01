<<<<<<< HEAD   (990824 Remove useless open mode am: 0bba2e896d)
=======
#include "builtin.h"
#include "perf.h"
#include <linux/compiler.h>
#include <stdio.h>

int cmd_version(int argc __maybe_unused, const char **argv __maybe_unused)
{
	printf("perf version %s\n", perf_version_string);
	return 0;
}
>>>>>>> BRANCH (6f7da2 Linux 4.12)
