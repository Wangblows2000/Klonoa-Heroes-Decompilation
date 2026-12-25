#ifndef GUARD_STRUCTS_H
#define GUARD_STRUCTS_H

/* Layouts are derived from observed accesses. unk_XX fields have no established meaning. */

struct Entity;
struct Entity01Data;
struct Entity03Data;
struct Entity06Data;
struct Entity09Data;
struct Entity0BData;
struct Entity0DData;
struct Entity0FData;
struct Entity11Data;
struct Entity14Data;
struct Entity19Data;
struct Entity1CData;
struct Entity1FData;
struct Entity21Data;
struct Entity23Data;
struct Entity26Data;
struct Entity27Data;
struct Entity2AData;
struct Entity2DData;
struct Entity31Data;
struct Entity33Data;
struct Entity35Data;
struct Entity36Data;
struct Entity37Data;
struct Entity39Data;
struct Entity3AData;
struct Entity3BData;
struct Entity3CData;
struct Entity3DData;
struct Entity3EData;
struct Entity3FData;
struct Entity46Data;
struct Entity51Data;
struct Entity57Data;
struct Entity58Data;
struct Entity5FData;
struct Entity62Data;
struct Entity6AData;
struct Entity6DData;
struct Entity70Data;
struct Entity73Data;
struct Entity74Data;
struct Entity7AData;
struct Entity7CData;
struct Entity7DData;
struct Entity80Data;
struct Entity83Data;
struct Entity86Data;
struct Entity87Data;
struct Entity88Data;
struct Entity8BData;
struct Entity8EData;
struct Entity97Data;
struct EntityA3Data;
struct Sprite;
struct Stats;
#define ENTITY_DATA(entity, T) ((struct T *) ((u8 *) (entity) + sizeof(struct Entity)))
struct Sprite;
struct Stats;

struct Entity {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 type;
    /* 0x02 */ u8 state;
    /* 0x03 */ u8 substate;
    /* 0x04 */ s32 posX;
    /* 0x08 */ s32 posY;
    /* 0x0C */ s32 posZ;
    /* 0x10 */ s32 velX;
    /* 0x14 */ s32 velY;
    /* 0x18 */ s32 velZ;
    /* 0x1C */ s32 accelX;
    /* 0x20 */ s32 accelY;
    /* 0x24 */ s32 accelZ;
    /* 0x28 */ u8 pad_28[0x7];
    /* 0x2F */ s8 direction;
    /* 0x30 */ s32 flags;
    /* 0x34 */ struct Sprite *sprite;
    /* 0x38 */ struct Stats *stats;
    /* 0x3C */ void (*callback)();
    /* 0x40 */ u8 pad_40[0x4];
};

struct Sprite {
    /* 0x00 */ void *unk_00;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ void *unk_08;
    /* 0x0C */ u16 unk_0C;
    /* 0x0E */ u8 pad_0E[0x2];
    /* 0x10 */ s8 unk_10;
    /* 0x11 */ u8 pad_11[0x1];
    /* 0x12 */ u8 unk_12;
    /* 0x13 */ s8 unk_13;
    /* 0x14 */ u16 unk_14;
    /* 0x16 */ u8 pad_16[0x1];
    /* 0x17 */ u8 unk_17;
    /* 0x18 */ s8 unk_18;
};

struct Stats {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ void *unk_04;
    /* 0x08 */ u8 pad_08[0xC];
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s16 unk_18;
    /* 0x1A */ s16 unk_1A;
    /* 0x1C */ u8 pad_1C[0x4];
    /* 0x20 */ void *unk_20;
    /* 0x24 */ void *unk_24;
    /* 0x28 */ u8 pad_28[0x4];
    /* 0x2C */ s16 unk_2C;
    /* 0x2E */ u8 pad_2E[0x2];
    /* 0x30 */ u8 unk_30;
    /* 0x31 */ u8 pad_31[0x3];
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
};

struct Entity01Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s8 unk_04;
    /* 0x05 */ u8 pad_05[0x1];
    /* 0x06 */ u8 unk_06;
    /* 0x07 */ u8 pad_07[0x1];
    /* 0x08 */ u8 *unk_08;
};

struct Entity03Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
};

struct Entity06Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
};

struct Entity09Data {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s8 unk_04;
    /* 0x05 */ u8 pad_05[0x3];
    /* 0x08 */ u8 *unk_08;
};

struct Entity0BData {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 unk_0A;
};

struct Entity11Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s32 unk_0C;
};

struct Entity14Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ u8 pad_0B[0x1];
    /* 0x0C */ u8 *unk_0C;
};

struct Entity19Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ s32 unk_08;
};

struct Entity1CData {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ u8 unk_08;
    /* 0x09 */ u8 unk_09;
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ u8 pad_0B[0x1];
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ u16 unk_0E;
};

struct Entity1FData {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
};

struct Entity21Data {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ u8 pad_06[0x4];
    /* 0x0A */ u8 unk_0A;
};

struct Entity23Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 pad_05[0x1];
    /* 0x06 */ u16 unk_06;
    /* 0x08 */ u32 unk_08;
};

struct Entity26Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity27Data {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ u8 pad_06[0x4];
    /* 0x0A */ s16 unk_0A;
};

struct Entity2AData {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ u8 pad_06[0x4];
    /* 0x0A */ s16 unk_0A;
};

struct Entity31Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity33Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ void *unk_08;
    /* 0x0C */ void *unk_0C;
};

struct Entity35Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
};

struct Entity36Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ s32 unk_08;
};

struct Entity37Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ void *unk_08;
};

struct Entity39Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ s8 unk_05;
    /* 0x06 */ u8 unk_06;
    /* 0x07 */ s8 unk_07;
    /* 0x08 */ s8 unk_08;
    /* 0x09 */ u8 unk_09;
    /* 0x0A */ s8 unk_0A;
    /* 0x0B */ u8 pad_0B[0x1];
    /* 0x0C */ void *unk_0C;
};

struct Entity3AData {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s8 unk_04;
    /* 0x05 */ s8 unk_05;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ u8 pad_08[0x1];
    /* 0x09 */ s8 unk_09;
    /* 0x0A */ u8 pad_0A[0x1];
    /* 0x0B */ s8 unk_0B;
    /* 0x0C */ s8 unk_0C;
    /* 0x0D */ s8 unk_0D;
    /* 0x0E */ u8 pad_0E[0x2];
    /* 0x10 */ void *unk_10;
    /* 0x14 */ void *unk_14;
    /* 0x18 */ void *unk_18;
    /* 0x1C */ void *unk_1C;
    /* 0x20 */ void *unk_20;
    /* 0x24 */ u8 pad_24[0x8];
    /* 0x2C */ void *unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ u8 pad_34[0x200];
    /* 0x234 */ void *unk_234;
};

struct Entity3BData {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 pad_05[0x3];
    /* 0x08 */ void *unk_08;
};

struct Entity3CData {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s8 unk_04;
    /* 0x05 */ s8 unk_05;
    /* 0x06 */ s8 unk_06;
    /* 0x07 */ u8 pad_07[0x1];
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ u8 pad_0C[0x2];
    /* 0x0E */ s16 unk_0E;
};

struct Entity3DData {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u8 pad_02[0x2];
    /* 0x04 */ s8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ u32 unk_0C;
};

struct Entity3EData {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ s8 unk_06;
    /* 0x07 */ s8 unk_07;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 unk_0A;
    /* 0x0C */ s16 unk_0C;
};

struct Entity3FData {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s8 unk_04;
    /* 0x05 */ s8 unk_05;
    /* 0x06 */ s8 unk_06;
    /* 0x07 */ s8 unk_07;
    /* 0x08 */ void *unk_08;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ u16 unk_0E;
};

struct Entity46Data {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ u8 *unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity50Data {
    /* 0x00 */ s32 unk_00;
};

struct Entity51Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
};

struct Entity53Data {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 unk_04;
};

struct Entity54Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ s32 unk_08;
};

struct Entity57Data {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ void *unk_04;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ u8 pad_0A[0x4];
    /* 0x0E */ s8 unk_0E;
    /* 0x0F */ s8 unk_0F;
};

struct Entity58Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ u8 pad_04[0xB];
    /* 0x0F */ s8 unk_0F;
};

struct Entity5FData {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
};

struct Entity62Data {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s8 unk_04;
    /* 0x05 */ u8 pad_05[0x3];
    /* 0x08 */ void *unk_08;
    /* 0x0C */ u32 unk_0C;
};

struct Entity65Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ void *unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity66Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ void *unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity67Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ void *unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity6AData {
    /* 0x00 */ void *unk_00;
    /* 0x04 */ u8 *unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s8 unk_0C;
    /* 0x0D */ s8 unk_0D;
    /* 0x0E */ u8 pad_0E[0x1];
    /* 0x0F */ s8 unk_0F;
};

struct Entity6DData {
    /* 0x00 */ s32 unk_00;
};

struct Entity70Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u8 pad_0A[0x2];
    /* 0x0C */ void *unk_0C;
};

struct Entity72Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity73Data {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ void *unk_08;
    /* 0x0C */ u8 unk_0C;
    /* 0x0D */ u8 unk_0D;
    /* 0x0E */ u8 unk_0E;
    /* 0x0F */ u8 unk_0F;
};

struct Entity74Data {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity77Data {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity78Data {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity7CData {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s8 unk_04;
};

struct Entity7DData {
    /* 0x00 */ u8 *unk_00;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ s16 unk_0A;
};

struct Entity7FData {
    /* 0x00 */ u8 *unk_00;
};

struct Entity80Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
};

struct Entity81Data {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ s32 unk_04;
};

struct Entity83Data {
    /* 0x00 */ s32 unk_00;
};

struct Entity85Data {
    /* 0x00 */ u8 *unk_00;
};

struct Entity86Data {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ s32 unk_08;
};

struct Entity87Data {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ s32 unk_08;
};

struct Entity88Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
};

struct Entity8BData {
    /* 0x00 */ u8 *unk_00;
    /* 0x04 */ void *unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity8EData {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ u8 pad_04[0x8];
    /* 0x0C */ s32 unk_0C;
};

struct Entity96Data {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ s32 unk_08;
};

struct Entity97Data {
    /* 0x00 */ void *unk_00;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct EntityA1Data {
    /* 0x00 */ void *unk_00;
    /* 0x04 */ s32 unk_04;
};

struct EntityA3Data {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ u8 *unk_08;
};

struct EntityA9Data {
    /* 0x00 */ s32 unk_00;
};

struct EntityAAData {
    /* 0x00 */ void *unk_00;
    /* 0x04 */ s32 unk_04;
};

struct EntityB5Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ void *unk_08;
};

struct G_02031440 {
    /* 0x00 */ u8 pad_00[0x174];
    /* 0x174 */ s16 unk_174;
    /* 0x176 */ s16 unk_176;
    /* 0x178 */ s16 unk_178;
    /* 0x17A */ s16 unk_17A;
};

struct G_020316C0 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 pad_05[0x2];
    /* 0x07 */ u8 unk_07;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 unk_0A;
    /* 0x0C */ u16 unk_0C;
    /* 0x0E */ u16 unk_0E;
    /* 0x10 */ u16 unk_10;
    /* 0x12 */ u16 unk_12;
    /* 0x14 */ u16 unk_14;
    /* 0x16 */ u16 unk_16;
    /* 0x18 */ u16 unk_18;
    /* 0x1A */ u8 pad_1A[0x2];
    /* 0x1C */ u16 unk_1C;
    /* 0x1E */ u16 unk_1E;
    /* 0x20 */ u8 pad_20[0x4];
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ u8 pad_28[0x20];
    /* 0x48 */ s32 unk_48;
};

struct G_03003070 {
    /* 0x00 */ u8 pad_00[0x1];
    /* 0x01 */ s8 unk_01;
    /* 0x02 */ u8 unk_02;
    /* 0x03 */ u8 pad_03[0x1];
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ u32 unk_0C;
};

struct G_03003090 {
    /* 0x00 */ u8 pad_00[0xA];
    /* 0x0A */ s8 unk_0A;
    /* 0x0B */ u8 pad_0B[0xB];
    /* 0x16 */ s8 unk_16;
    /* 0x17 */ u8 pad_17[0xB];
    /* 0x22 */ s8 unk_22;
};

struct G_030030C0 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
};

struct G_03003670 {
    /* 0x00 */ s8 unk_00;
    /* 0x01 */ s8 unk_01;
    /* 0x02 */ s8 unk_02;
    /* 0x03 */ s8 unk_03;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ u8 pad_0C[0xB4];
    /* 0xC0 */ void *unk_C0;
    /* 0xC4 */ u8 pad_C4[0x4];
    /* 0xC8 */ u8 *unk_C8;
    /* 0xCC */ s8 unk_CC;
    /* 0xCD */ s8 unk_CD;
    /* 0xCE */ u8 pad_CE[0x2];
    /* 0xD0 */ s8 unk_D0;
    /* 0xD1 */ s8 unk_D1;
    /* 0xD2 */ s8 unk_D2;
    /* 0xD3 */ u8 unk_D3;
    /* 0xD4 */ u8 unk_D4;
    /* 0xD5 */ u8 pad_D5[0x1];
    /* 0xD6 */ s8 unk_D6;
    /* 0xD7 */ s8 unk_D7;
    /* 0xD8 */ s16 unk_D8;
    /* 0xDA */ u8 pad_DA[0xA];
    /* 0xE4 */ s16 unk_E4;
    /* 0xE6 */ s16 unk_E6;
    /* 0xE8 */ u8 pad_E8[0xC];
    /* 0xF4 */ s8 unk_F4;
    /* 0xF5 */ s8 unk_F5;
    /* 0xF6 */ u8 pad_F6[0x3];
    /* 0xF9 */ s8 unk_F9;
    /* 0xFA */ u8 unk_FA;
    /* 0xFB */ u8 unk_FB;
    /* 0xFC */ u8 pad_FC[0x7];
    /* 0x103 */ u8 unk_103;
    /* 0x104 */ u8 unk_104;
    /* 0x105 */ s8 unk_105;
    /* 0x106 */ s8 unk_106;
    /* 0x107 */ s8 unk_107;
    /* 0x108 */ u32 unk_108;
    /* 0x10C */ u8 *unk_10C;
    /* 0x110 */ u8 pad_110[0xD];
    /* 0x11D */ s8 unk_11D;
    /* 0x11E */ s8 unk_11E;
    /* 0x11F */ s8 unk_11F;
    /* 0x120 */ s8 unk_120;
    /* 0x121 */ s8 unk_121;
    /* 0x122 */ s8 unk_122;
    /* 0x123 */ s8 unk_123;
    /* 0x124 */ s32 unk_124;
    /* 0x128 */ u8 pad_128[0x4];
    /* 0x12C */ s16 unk_12C;
    /* 0x12E */ s16 unk_12E;
    /* 0x130 */ void *unk_130;
    /* 0x134 */ void *unk_134;
    /* 0x138 */ u8 pad_138[0x20];
    /* 0x158 */ s32 unk_158;
    /* 0x15C */ u8 pad_15C[0x4];
    /* 0x160 */ s32 unk_160;
    /* 0x164 */ s32 unk_164;
    /* 0x168 */ u8 pad_168[0x3];
    /* 0x16B */ u8 unk_16B;
    /* 0x16C */ s32 unk_16C;
    /* 0x170 */ u8 pad_170[0x18];
    /* 0x188 */ s8 unk_188;
    /* 0x189 */ s8 unk_189;
    /* 0x18A */ u8 pad_18A[0x1];
    /* 0x18B */ u8 unk_18B;
    /* 0x18C */ u8 pad_18C[0x8];
    /* 0x194 */ u8 unk_194;
    /* 0x195 */ s8 unk_195;
    /* 0x196 */ u8 unk_196;
    /* 0x197 */ u8 pad_197[0x1];
    /* 0x198 */ void *unk_198;
    /* 0x19C */ void *unk_19C;
    /* 0x1A0 */ u8 unk_1A0;
    /* 0x1A1 */ u8 unk_1A1;
    /* 0x1A2 */ u8 unk_1A2;
    /* 0x1A3 */ u8 unk_1A3;
};

struct G_0300367C {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ u8 pad_0C[0x4];
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
};

struct G_03005F60 {
    /* 0x00 */ s8 unk_00;
    /* 0x01 */ s8 unk_01;
    /* 0x02 */ s8 unk_02;
    /* 0x03 */ u8 pad_03[0x2];
    /* 0x05 */ s8 unk_05;
    /* 0x06 */ u8 pad_06[0x4];
    /* 0x0A */ u16 unk_0A;
    /* 0x0C */ u16 unk_0C;
    /* 0x0E */ u8 pad_0E[0x2];
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ u8 pad_14[0x24];
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ u8 pad_40[0x4];
    /* 0x44 */ s32 unk_44;
    /* 0x48 */ u8 pad_48[0x8];
    /* 0x50 */ s16 unk_50;
    /* 0x52 */ u8 pad_52[0x4];
    /* 0x56 */ s16 unk_56;
    /* 0x58 */ s16 unk_58;
    /* 0x5A */ u8 pad_5A[0x8];
    /* 0x62 */ s16 unk_62;
    /* 0x64 */ s16 unk_64;
};

struct G_030069D0 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ u8 pad_0C[0x4];
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ u8 pad_12[0x1EE];
    /* 0x200 */ u16 unk_200;
    /* 0x202 */ u8 pad_202[0x80];
    /* 0x282 */ s16 unk_282;
    /* 0x284 */ s16 unk_284;
    /* 0x286 */ u8 pad_286[0x11C];
    /* 0x3A2 */ u16 unk_3A2;
    /* 0x3A4 */ u8 pad_3A4[0x82];
    /* 0x426 */ u16 unk_426;
    /* 0x428 */ u16 unk_428;
    /* 0x42A */ s16 unk_42A;
    /* 0x42C */ u8 pad_42C[0xC];
    /* 0x438 */ s32 unk_438;
    /* 0x43C */ s16 unk_43C;
    /* 0x43E */ s16 unk_43E;
};

struct G_03006E10 {
    /* 0x00 */ u8 pad_00[0x184];
    /* 0x184 */ s32 unk_184;
    /* 0x188 */ u8 pad_188[0x4];
    /* 0x18C */ s32 unk_18C;
};

struct V3_006AF8 { s32 x, y, z; };
struct S11EA0_011EA0 { s16 t; u16 f; u16 g; u8 a:4; u8 b:4; };
struct F6_02F6BC { u8 a[180]; s16 *pc; u8 b[48]; s32 n; void *l[4]; };
struct V2_02FE3C { s32 x, y; };
struct FE_02FE3C { struct V2_02FE3C a; u16 p; u16 f; s16 d, e; s32 g; s32 h; };
struct E_04B11C { u8 f[2]; u8 st; u8 g[0x41]; s32 n; };
struct E_04B158 { u8 f[2]; u8 st; u8 g[0x41]; s32 n; };
struct E_04B2C4 { u8 f[2]; u8 st; u8 g[0x41]; s32 n; };
struct E_04D328 { u8 f[3]; u8 st; u8 g[0x40]; s32 n, o, p; };
struct E_04D3CC { u8 f[3]; u8 st; u8 g[0x40]; s32 n; };
struct E_04D4F0 { u8 f[3]; u8 st; u8 g[0x40]; s32 n, o, p; };
struct T_052684 { u8 a[72]; };

#endif
