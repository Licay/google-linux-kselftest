<<<<<<< HEAD   (70500f Merge "Revert "Skip binderfs tests for kernels without suppo)
=======
/* SPDX-License-Identifier: GPL-2.0 */

#ifndef __ASM_CSKY_MMU_H
#define __ASM_CSKY_MMU_H

typedef struct {
	atomic64_t	asid;
	void *vdso;
	cpumask_t	icache_stale_mask;
} mm_context_t;

#endif /* __ASM_CSKY_MMU_H */
>>>>>>> BRANCH (f443e3 Linux 5.17)
