<<<<<<< HEAD   (4a58c5 x86 tests: address test failures caused by Text Relocations)
=======
// SPDX-License-Identifier: GPL-2.0
/*
 * Architecture-specific kernel symbols
 */

#ifdef CONFIG_VIRTUAL_MEM_MAP
#include <linux/compiler.h>
#include <linux/export.h>
#include <linux/memblock.h>
EXPORT_SYMBOL(min_low_pfn);	/* defined by bootmem.c, but not exported by generic code */
EXPORT_SYMBOL(max_low_pfn);	/* defined by bootmem.c, but not exported by generic code */
#endif
>>>>>>> BRANCH (8fe28c Linux 4.20)
