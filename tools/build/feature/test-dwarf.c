<<<<<<< HEAD   (cd7b2c ANDROID: update patch stack)
=======
// SPDX-License-Identifier: GPL-2.0
#include <dwarf.h>
#include <elfutils/libdw.h>
#include <elfutils/version.h>

int main(void)
{
	Dwarf *dbg = dwarf_begin(0, DWARF_C_READ);

	return (long)dbg;
}
>>>>>>> BRANCH (d8a5b8 Linux 4.15)
