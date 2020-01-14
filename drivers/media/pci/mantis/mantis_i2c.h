<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
	Mantis PCI bridge driver

	Copyright (C) Manu Abraham (abraham.manu@gmail.com)

*/

#ifndef __MANTIS_I2C_H
#define __MANTIS_I2C_H

#define I2C_STOP		(1 <<  0)
#define I2C_READ		(1 <<  1)

extern int mantis_i2c_init(struct mantis_pci *mantis);
extern int mantis_i2c_exit(struct mantis_pci *mantis);

#endif /* __MANTIS_I2C_H */
>>>>>>> BRANCH (219d54 Linux 5.4)
