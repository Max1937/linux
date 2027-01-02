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

/* vendor helper missing in mainline (fixed, was inserted 3x) */
static inline int of_fdt_get_ddrtype(void) { return 0; }

#endif
