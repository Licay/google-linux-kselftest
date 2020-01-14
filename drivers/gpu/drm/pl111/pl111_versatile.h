<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
#include <linux/device.h>
#include "pl111_drm.h"

#ifndef PL111_VERSATILE_H
#define PL111_VERSATILE_H

struct device;
struct pl111_drm_dev_private;

int pl111_versatile_init(struct device *dev, struct pl111_drm_dev_private *priv);

#endif
>>>>>>> BRANCH (219d54 Linux 5.4)
