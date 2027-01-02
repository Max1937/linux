// SPDX-License-Identifier: GPL-2.0-only
/* KGSL 4.19 -> 7.1.3 link stubs */
#include <linux/errno.h>
#include <linux/seq_file.h>
#include <soc/qcom/scm.h>
#include "kgsl_device.h"
#include "kgsl_mmu.h"

int scm_call2(u32 cmd_id, struct scm_desc *desc) { return -ENODEV; }
int scm_call2_atomic(u32 cmd_id, struct scm_desc *desc) { return -ENODEV; }
int scm_call2_noretry(u32 cmd_id, struct scm_desc *desc) { return -ENODEV; }

/* kgsl_iommu.c is not built (CONFIG_QCOM_KGSL_IOMMU=n) */
int kgsl_iommu_map_global_secure_pt_entry(struct kgsl_device *device,
					  struct kgsl_memdesc *memdesc) { return -ENODEV; }
void kgsl_iommu_unmap_global_secure_pt_entry(struct kgsl_device *device,
					     struct kgsl_memdesc *memdesc) {}
void kgsl_print_global_pt_entries(struct seq_file *s) {}
