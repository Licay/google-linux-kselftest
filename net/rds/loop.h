<<<<<<< HEAD   (4a58c5 x86 tests: address test failures caused by Text Relocations)
=======
/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _RDS_LOOP_H
#define _RDS_LOOP_H

/* loop.c */
extern struct rds_transport rds_loop_transport;

int rds_loop_net_init(void);
void rds_loop_net_exit(void);
void rds_loop_exit(void);

#endif
>>>>>>> BRANCH (8fe28c Linux 4.20)
