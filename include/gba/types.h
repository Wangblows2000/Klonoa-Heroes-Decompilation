#ifndef GUARD_GBA_TYPES_H
#define GUARD_GBA_TYPES_H

/* Same guard and definitions as include/types.h, so both can be included. */
#ifndef GUARD_TYPES_H
#define GUARD_TYPES_H

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;

#define NULL ((void *)0)

#endif

typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;

#endif // GUARD_GBA_TYPES_H
