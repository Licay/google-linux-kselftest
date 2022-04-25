<<<<<<< HEAD   (70500f Merge "Revert "Skip binderfs tests for kernels without suppo)
=======
/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __ASM_SH_TYPES_H
#define __ASM_SH_TYPES_H

#include <uapi/asm/types.h>

/*
 * These aren't exported outside the kernel to avoid name space clashes
 */
#ifndef __ASSEMBLY__

typedef u16 insn_size_t;
typedef u32 reg_size_t;

#endif /* __ASSEMBLY__ */
#endif /* __ASM_SH_TYPES_H */
>>>>>>> BRANCH (f443e3 Linux 5.17)
