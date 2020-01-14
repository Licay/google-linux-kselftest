<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __ASM_MACH_EP93XX_SPI_H
#define __ASM_MACH_EP93XX_SPI_H

struct spi_device;

/**
 * struct ep93xx_spi_info - EP93xx specific SPI descriptor
 * @use_dma: use DMA for the transfers
 */
struct ep93xx_spi_info {
	bool	use_dma;
};

#endif /* __ASM_MACH_EP93XX_SPI_H */
>>>>>>> BRANCH (219d54 Linux 5.4)
