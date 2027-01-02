/* KGSL 4.19 -> 7.1.3 port fixups, force-included via ccflags */
#ifndef _KGSL_PORT_COMPAT_H
#define _KGSL_PORT_COMPAT_H

#include <linux/kernel.h>
#include <linux/mm.h>
#include <linux/interrupt.h>
#include <linux/io.h>

#ifndef nth_page
#define nth_page(page, n) ((page) + (n))
#endif

#ifndef DEVFREQ_NAME_LEN
#define DEVFREQ_NAME_LEN 16
#endif

#ifndef MM_UNRECLAIMABLE
#define MM_UNRECLAIMABLE MM_ANONPAGES
#endif


/* timers renamed in 6.0+ */
#ifndef from_timer
#define from_timer(var, callback_timer, timer_fieldname) \
	timer_container_of(var, callback_timer, timer_fieldname)
#endif
#ifndef del_timer
#define del_timer(timer) timer_delete(timer)
#endif
#ifndef del_timer_sync
#define del_timer_sync(timer) timer_delete_sync(timer)
#endif


#include <linux/vmalloc.h>
#include <asm/cacheflush.h>

#ifndef NR_UNRECLAIMABLE_PAGES
#define NR_UNRECLAIMABLE_PAGES NR_UNEVICTABLE
#endif

#ifndef strlcpy
#define strlcpy strscpy
#endif

#define dmac_flush_range(s, e) dcache_clean_inval_poc((unsigned long)(s), (unsigned long)(e))
#define dmac_clean_range(s, e) dcache_clean_poc((unsigned long)(s), (unsigned long)(e))
#define dmac_inv_range(s, e) dcache_inval_poc((unsigned long)(s), (unsigned long)(e))


#include <linux/of_platform.h>
#include <linux/timekeeping.h>

#ifndef get_seconds
#define get_seconds() ((unsigned long)ktime_get_real_seconds())
#endif
#ifndef getboottime
#define getboottime(t) getboottime64(t)
#endif
#ifndef strtobool
#define strtobool kstrtobool
#endif
#ifndef DMA_ATTR_STRONGLY_ORDERED
#define DMA_ATTR_STRONGLY_ORDERED 0
#endif


#ifndef kern_addr_valid
#define kern_addr_valid(addr) virt_addr_valid((void *)(unsigned long)(addr))
#endif

#include <linux/mm.h>
struct address_space;
static inline int reclaim_address_space(struct address_space *mapping, void *data) { return 0; }
static inline int proc_reclaim_notifier_register(struct notifier_block *nb) { return 0; }
static inline void proc_reclaim_notifier_unregister(struct notifier_block *nb) {}


#include <linux/iommu.h>
#include <linux/of_device.h>
#ifndef IOMMU_FAULT_TRANSLATION
#define IOMMU_FAULT_TRANSLATION 0x1
#define IOMMU_FAULT_PERMISSION 0x2
#define IOMMU_FAULT_EXTERNAL 0x4
#define IOMMU_FAULT_TRANSACTION_STALLED 0x8
#endif
static inline int iommu_domain_set_attr(struct iommu_domain *d, int a, void *v) { return 0; }


struct clk;
static inline int clk_set_flags(struct clk *clk, unsigned long flags) { return 0; }
#ifndef DOMAIN_ATTR_FAULT_MODEL_NO_STALL
#define DOMAIN_ATTR_FAULT_MODEL_NO_STALL 0
#endif

/* vendor helper missing in mainline (fixed, was inserted 3x) */
static inline int of_fdt_get_ddrtype(void) { return 0; }
static inline int of_fdt_get_ddrhbb(int a, int b) { return 0; }

#endif
