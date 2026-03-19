#ifndef __KERNEL_H__
#define __KERNEL_H__

#include <linux/minmax.h>
#include <linux/types.h>

static inline u8 fls64(u64 v) {
	return v == 0 ? 0 : 64 - __builtin_clzl(v);
}

#endif
