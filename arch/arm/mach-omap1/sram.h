<<<<<<< HEAD   (fbb12f linux-kselftest: Use data field to copy test artifacts am: c)
=======
/* SPDX-License-Identifier: GPL-2.0 */

extern void omap_sram_reprogram_clock(u32 dpllctl, u32 ckctl);

int omap1_sram_init(void);
void *omap_sram_push(void *funcp, unsigned long size);

/* Do not use these */
extern void omap1_sram_reprogram_clock(u32 ckctl, u32 dpllctl);
extern unsigned long omap1_sram_reprogram_clock_sz;
>>>>>>> BRANCH (830b3c Linux 6.1)
