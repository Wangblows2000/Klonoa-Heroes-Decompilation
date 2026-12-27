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

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct AttackData {
    u8 type;        // attack type or record number
    u8 reach;       // index into gAttackOriginOffsets
    u8 unk_02;
    u8 unk_03;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0A;
    u16 radius;     // hit cylinder, in pixels
    u16 height;
    u16 unk_10;
    u16 unk_12;
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u16 targetMode; // 0 none, 1 by category, 2 by entity flags
    s32 unk_1C;
    s32 unk_20;
};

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
