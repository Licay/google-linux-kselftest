<<<<<<< HEAD   (4a58c5 x86 tests: address test failures caused by Text Relocations)
=======
/*
 * Linker script for sparc32 vDSO
 * We #include the file to define the layout details.
 *
 * This file defines the version script giving the user-exported symbols in
 * the DSO.
 */

#define	BUILD_VDSO32
#include "../vdso-layout.lds.S"

/*
 * This controls what userland symbols we export from the vDSO.
 */
VERSION {
	LINUX_2.6 {
	global:
		clock_gettime;
		__vdso_clock_gettime;
		__vdso_clock_gettime_stick;
		gettimeofday;
		__vdso_gettimeofday;
		__vdso_gettimeofday_stick;
	local: *;
	};
}
>>>>>>> BRANCH (8fe28c Linux 4.20)
