<<<<<<< HEAD   (fbb12f linux-kselftest: Use data field to copy test artifacts am: c)
=======
/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _LINUX_BLK_MQ_PCI_H
#define _LINUX_BLK_MQ_PCI_H

struct blk_mq_queue_map;
struct pci_dev;

void blk_mq_pci_map_queues(struct blk_mq_queue_map *qmap, struct pci_dev *pdev,
			   int offset);

#endif /* _LINUX_BLK_MQ_PCI_H */
>>>>>>> BRANCH (830b3c Linux 6.1)
