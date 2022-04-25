<<<<<<< HEAD   (70500f Merge "Revert "Skip binderfs tests for kernels without suppo)
=======
/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __MOCK_GEM_DEVICE_H__
#define __MOCK_GEM_DEVICE_H__

struct drm_i915_private;

struct drm_i915_private *mock_gem_device(void);
void mock_device_flush(struct drm_i915_private *i915);

void mock_destroy_device(struct drm_i915_private *i915);

#endif /* !__MOCK_GEM_DEVICE_H__ */
>>>>>>> BRANCH (f443e3 Linux 5.17)
