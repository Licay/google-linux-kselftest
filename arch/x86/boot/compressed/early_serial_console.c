<<<<<<< HEAD   (fbb12f linux-kselftest: Use data field to copy test artifacts am: c)
=======
#include "misc.h"

/* This might be accessed before .bss is cleared, so use .data instead. */
int early_serial_base __section(".data");

#include "../early_serial_console.c"
>>>>>>> BRANCH (830b3c Linux 6.1)
