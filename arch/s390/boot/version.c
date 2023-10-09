<<<<<<< HEAD   (fbb12f linux-kselftest: Use data field to copy test artifacts am: c)
=======
// SPDX-License-Identifier: GPL-2.0
#include <generated/utsversion.h>
#include <generated/utsrelease.h>
#include <generated/compile.h>
#include "boot.h"

const char kernel_version[] = UTS_RELEASE
	" (" LINUX_COMPILE_BY "@" LINUX_COMPILE_HOST ") " UTS_VERSION;
>>>>>>> BRANCH (830b3c Linux 6.1)
