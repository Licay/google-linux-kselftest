<<<<<<< HEAD   (bfb7fb Merge kselftest from Linux 5.4)
=======
// SPDX-License-Identifier: GPL-2.0
/*
 * Copyright (c) 2005-2006 Silicon Graphics, Inc.
 * All Rights Reserved.
 */
#ifndef __XFS_AOPS_H__
#define __XFS_AOPS_H__

extern const struct address_space_operations xfs_address_space_operations;
extern const struct address_space_operations xfs_dax_aops;

int	xfs_setfilesize(struct xfs_inode *ip, xfs_off_t offset, size_t size);

#endif /* __XFS_AOPS_H__ */
>>>>>>> BRANCH (d5226f Linux 5.5)
