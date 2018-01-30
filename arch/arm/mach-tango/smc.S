<<<<<<< HEAD   (cd7b2c ANDROID: update patch stack)
=======
/* SPDX-License-Identifier: GPL-2.0 */
#include <linux/linkage.h>

ENTRY(tango_smc)
	push	{lr}
	mov	ip, r1
	dsb	/* This barrier is probably unnecessary */
	smc	#0
	pop	{pc}
ENDPROC(tango_smc)
>>>>>>> BRANCH (d8a5b8 Linux 4.15)
