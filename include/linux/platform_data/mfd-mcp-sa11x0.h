<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
/* SPDX-License-Identifier: GPL-2.0-only */
/*
 *  Copyright (C) 2005 Russell King.
 */
#ifndef __MFD_MCP_SA11X0_H
#define __MFD_MCP_SA11X0_H

#include <linux/types.h>

struct mcp_plat_data {
	u32 mccr0;
	u32 mccr1;
	unsigned int sclk_rate;
	void *codec_pdata;
};

#endif
>>>>>>> BRANCH (219d54 Linux 5.4)
