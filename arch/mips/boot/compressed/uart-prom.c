<<<<<<< HEAD   (cd7b2c ANDROID: update patch stack)
=======
// SPDX-License-Identifier: GPL-2.0

extern void prom_putchar(unsigned char ch);

void putc(char c)
{
	prom_putchar(c);
}
>>>>>>> BRANCH (d8a5b8 Linux 4.15)
