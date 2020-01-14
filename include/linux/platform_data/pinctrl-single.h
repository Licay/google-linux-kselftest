<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
/* SPDX-License-Identifier: GPL-2.0 */

#ifndef _PINCTRL_SINGLE_H
#define _PINCTRL_SINGLE_H

/**
 * irq:		optional wake-up interrupt
 * rearm:	optional soc specific rearm function
 *
 * Note that the irq and rearm setup should come from device
 * tree except for omap where there are still some dependencies
 * to the legacy PRM code.
 */
struct pcs_pdata {
	int irq;
	void (*rearm)(void);
};

#endif /* _PINCTRL_SINGLE_H */
>>>>>>> BRANCH (219d54 Linux 5.4)
