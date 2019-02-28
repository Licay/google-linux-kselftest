<<<<<<< HEAD   (4a58c5 x86 tests: address test failures caused by Text Relocations)
=======
#!/bin/sh
# SPDX-License-Identifier: GPL-2.0

echo "int foo(void) { char X[200]; return 3; }" | $* -S -x c -c -m64 -O0 -mcmodel=kernel -fno-PIE -fstack-protector - -o - 2> /dev/null | grep -q "%gs"
>>>>>>> BRANCH (8fe28c Linux 4.20)
