#ifndef GUARD_GBA_DEFINES_H
#define GUARD_GBA_DEFINES_H

#define UNUSED __attribute__((unused))
#define ALIGNED(n) __attribute__((aligned(n)))

#define SOUND_INFO_PTR (*(struct SoundInfo **)0x3007FF0)

#endif // GUARD_GBA_DEFINES_H
