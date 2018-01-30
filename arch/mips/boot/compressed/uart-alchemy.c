<<<<<<< HEAD   (cd7b2c ANDROID: update patch stack)
=======
// SPDX-License-Identifier: GPL-2.0
#include <asm/mach-au1x00/au1000.h>

void putc(char c)
{
	alchemy_uart_putchar(AU1000_UART0_PHYS_ADDR, c);
}
>>>>>>> BRANCH (d8a5b8 Linux 4.15)
