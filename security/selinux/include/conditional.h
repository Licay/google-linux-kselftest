<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
/* SPDX-License-Identifier: GPL-2.0-only */
/*
 * Interface to booleans in the security server. This is exported
 * for the selinuxfs.
 *
 * Author: Karl MacMillan <kmacmillan@tresys.com>
 *
 * Copyright (C) 2003 - 2004 Tresys Technology, LLC
 */

#ifndef _SELINUX_CONDITIONAL_H_
#define _SELINUX_CONDITIONAL_H_

#include "security.h"

int security_get_bools(struct selinux_state *state,
		       int *len, char ***names, int **values);

int security_set_bools(struct selinux_state *state,
		       int len, int *values);

int security_get_bool_value(struct selinux_state *state,
			    int index);

#endif
>>>>>>> BRANCH (219d54 Linux 5.4)
