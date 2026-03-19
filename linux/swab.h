#ifndef __LINUX_SWAB_H__
#define __LINUX_SWAB_H__

#define swab64(x) (u64)__builtin_bswap64((u64)(x))
#define swab32(x) (u32)__builtin_bswap32((u32)(x))
#define swab16(x) (u16)__builtin_bswap16((u16)(x))

#endif
