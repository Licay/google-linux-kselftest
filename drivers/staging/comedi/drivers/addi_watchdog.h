<<<<<<< HEAD   (788076 Enable all test cases for seccomp. am: e53db3e576)
=======
#ifndef _ADDI_WATCHDOG_H
#define _ADDI_WATCHDOG_H

struct comedi_subdevice;

void addi_watchdog_reset(unsigned long iobase);
int addi_watchdog_init(struct comedi_subdevice *s, unsigned long iobase);

#endif
>>>>>>> BRANCH (a351e9 Linux 4.11)
