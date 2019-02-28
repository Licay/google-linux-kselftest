<<<<<<< HEAD   (4a58c5 x86 tests: address test failures caused by Text Relocations)
=======
#ifndef __ASMSPARC_AUXVEC_H
#define __ASMSPARC_AUXVEC_H

#define AT_SYSINFO_EHDR		33

/* Avoid overlap with other AT_* values since they are consolidated in
 * glibc and any overlaps can cause problems
 */
#define AT_ADI_BLKSZ	48
#define AT_ADI_NBITS	49
#define AT_ADI_UEONADI	50

#define AT_VECTOR_SIZE_ARCH	4

#endif /* !(__ASMSPARC_AUXVEC_H) */
>>>>>>> BRANCH (8fe28c Linux 4.20)
