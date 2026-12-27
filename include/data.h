#ifndef GUARD_DATA_H
#define GUARD_DATA_H

/* Definitions for the tables in src/data. These files do not include
 * variables.h: the matching code needs most tables declared as byte arrays. */

#include "types.h"
#include "macros.h"
#include "structs.h"
#include "functions.h"

#define ALIGNED(n) __attribute__((aligned(n)))

/* A second symbol inside an object: the code refers to it directly. */
#define DATA_ALIAS(name, object, offset) \
    __asm__(".global " #name "\n\t.set " #name ", " #object " + " #offset)

struct EntityType {
    void (*update)();
    void *(*spawn)();
    u8 animFile;
    u8 paletteOffset : 3; // for Sprite_SetPaletteOffsets
    u8 animGroup : 5;
    u8 attackIndex; // into gEntityAttackTable
    u8 flags;
};

struct IndexRange {
    s32 start;
    s32 end;
};

struct SoundTestTrack {
    s32 song;
    s32 length;     // frames
    s32 unk_08;
    s32 unk_0C;
};

struct DollPrize {
    s16 dolls;      // needed count, -1 ends the table
    char itemId[6];
};

#endif
