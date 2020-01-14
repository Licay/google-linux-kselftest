<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
// SPDX-License-Identifier: GPL-2.0
#include <liblockdep/mutex.h>
#include "common.h"

void main(void)
{
	pthread_mutex_t a, b, c, d;

	pthread_mutex_init(&a, NULL);
	pthread_mutex_init(&b, NULL);
	pthread_mutex_init(&c, NULL);
	pthread_mutex_init(&d, NULL);

	LOCK_UNLOCK_2(a, b);
	LOCK_UNLOCK_2(c, d);
	LOCK_UNLOCK_2(b, c);
	LOCK_UNLOCK_2(d, a);

	pthread_mutex_destroy(&d);
	pthread_mutex_destroy(&c);
	pthread_mutex_destroy(&b);
	pthread_mutex_destroy(&a);
}
>>>>>>> BRANCH (219d54 Linux 5.4)
