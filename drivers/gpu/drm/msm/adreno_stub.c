// SPDX-License-Identifier: GPL-2.0-only
/*
 * Stub mainline adreno GPU driver for the OPPO A57 port.
 * The GPU is owned by KGSL (vendor driver, /dev/kgsl-3d0) so drm/msm is
 * compiled display-only.
 */
#include <linux/err.h>
#include <linux/of.h>
#include "msm_gpu.h"

bool adreno_has_gpu(struct device_node *node)
{
	return false;
}

struct msm_gpu *adreno_load_gpu(struct drm_device *dev)
{
	return NULL;
}

int enable_preemption = 1;

void __init adreno_register(void) {}
void __exit adreno_unregister(void) {}
