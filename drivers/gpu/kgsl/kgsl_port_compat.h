/* KGSL 4.19 -> 7.1.3 port fixups, force-included via ccflags */
#ifndef _KGSL_PORT_COMPAT_H
#define _KGSL_PORT_COMPAT_H

#include <linux/kernel.h>
#include <linux/mm.h>

#ifndef nth_page
#define nth_page(page, n) ((page) + (n))

/* vendor helpers missing in mainline */
static inline int of_fdt_get_ddrtype(void) { return 0; }

#endif

#ifndef DEVFREQ_NAME_LEN
#define DEVFREQ_NAME_LEN 16

/* vendor helpers missing in mainline */
static inline int of_fdt_get_ddrtype(void) { return 0; }

#endif

#ifndef MM_UNRECLAIMABLE
#define MM_UNRECLAIMABLE MM_ANONPAGES

/* vendor helpers missing in mainline */
static inline int of_fdt_get_ddrtype(void) { return 0; }

#endif


/* vendor helpers missing in mainline */
static inline int of_fdt_get_ddrtype(void) { return 0; }

#endif
