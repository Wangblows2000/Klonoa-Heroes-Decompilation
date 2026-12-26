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
    /* 0x0C */ u8 unk_0C;
    /* 0x0D */ s8 unk_0D;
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
    /* 0x0C */ u8 unk_0C;
};

struct Entity11Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ u8 *unk_0C;
};

struct Entity14Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ u8 pad_0B[0x1];
    /* 0x0C */ u8 *unk_0C;
};

struct Entity19Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
};

struct Entity1CData {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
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
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ u8 pad_06[0x2];
    /* 0x08 */ s16 unk_08;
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
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ u8 pad_06[0x4];
    /* 0x0A */ s16 unk_0A;
};

struct Entity2DData {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ u8 pad_0A[0x2];
    /* 0x0C */ u8 *unk_0C;
};

struct Entity31Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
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
    /* 0x05 */ s8 unk_05;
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
    /* 0x09 */ s8 unk_09;
    /* 0x0A */ s8 unk_0A;
    /* 0x0B */ s8 unk_0B;
    /* 0x0C */ void *unk_0C;
};

struct Entity3AData {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s8 unk_04;
    /* 0x05 */ s8 unk_05;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s8 unk_08;
    /* 0x09 */ s8 unk_09;
    /* 0x0A */ s8 unk_0A;
    /* 0x0B */ s8 unk_0B;
    /* 0x0C */ s8 unk_0C;
    /* 0x0D */ s8 unk_0D;
    /* 0x0E */ u8 pad_0E[0x2];
    /* 0x10 */ void *unk_10;
    /* 0x14 */ void *unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ u8 *unk_1C;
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
    /* 0x07 */ s8 unk_07;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ u8 pad_0C[0x2];
    /* 0x0E */ s16 unk_0E;
};

struct Entity3DData {
    /* 0x00 */ s16 unk_00;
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
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ s8 unk_05;
    /* 0x06 */ s8 unk_06;
    /* 0x07 */ s8 unk_07;
    /* 0x08 */ u8 *unk_08;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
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
    /* 0x0C */ void *unk_0C;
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
    /* 0x04 */ u8 *unk_04;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ u8 pad_0A[0x3];
    /* 0x0D */ u8 unk_0D;
    /* 0x0E */ s8 unk_0E;
    /* 0x0F */ s8 unk_0F;
};

struct Entity58Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ u8 pad_04[0x9];
    /* 0x0D */ u8 unk_0D;
    /* 0x0E */ u8 pad_0E[0x1];
    /* 0x0F */ s8 unk_0F;
};

struct Entity59Data {
    /* 0x00 */ u8 *unk_00;
    /* 0x04 */ u8 *unk_04;
    /* 0x08 */ s32 unk_08;
};

struct Entity5AData {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
};

struct Entity5FData {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ u32 unk_04;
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

struct Entity64Data {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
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
    /* 0x04 */ void *unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s8 unk_0C;
    /* 0x0D */ s8 unk_0D;
    /* 0x0E */ u8 unk_0E;
    /* 0x0F */ s8 unk_0F;
};

struct Entity6CData {
    /* 0x00 */ u8 *unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity6DData {
    /* 0x00 */ s32 unk_00;
};

struct Entity6EData {
    /* 0x00 */ u8 pad_00[0x4];
    /* 0x04 */ u8 *unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity70Data {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u8 pad_0A[0x2];
    /* 0x0C */ u8 *unk_0C;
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
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ u8 pad_04[0x4];
    /* 0x08 */ u8 *unk_08;
    /* 0x0C */ u8 *unk_0C;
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

struct Entity7AData {
    /* 0x00 */ u8 *unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity7BData {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity7CData {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s8 unk_04;
    /* 0x05 */ u8 pad_05[0x2];
    /* 0x07 */ s8 unk_07;
    /* 0x08 */ u8 pad_08[0xC];
    /* 0x14 */ u16 unk_14;
    /* 0x16 */ u8 pad_16[0x12];
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ u8 pad_30[0x10];
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ s32 unk_44;
};

struct Entity7DData {
    /* 0x00 */ u8 *unk_00;
    /* 0x04 */ u8 *unk_04;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ u16 unk_0A;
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

struct Entity84Data {
    /* 0x00 */ u8 *unk_00;
    /* 0x04 */ u8 *unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity85Data {
    /* 0x00 */ u8 *unk_00;
};

struct Entity86Data {
    /* 0x00 */ u8 *unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
};

struct Entity87Data {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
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

struct Entity8CData {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ u8 *unk_08;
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
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ u8 pad_04[0x4];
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

struct GlobalVars {
    /* 0x00 */ u8 pad_00[0x174];
    /* 0x174 */ s16 unk_174;
    /* 0x176 */ s16 unk_176;
    /* 0x178 */ s16 unk_178;
    /* 0x17A */ s16 unk_17A;
};

struct SharedWork {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 pad_05[0x2];
    /* 0x07 */ u8 unk_07;
    /* 0x08 */ s8 unk_08;
    /* 0x09 */ u8 pad_09[0x1];
    /* 0x0A */ u16 unk_0A;
    /* 0x0C */ u16 unk_0C;
    /* 0x0E */ u16 unk_0E;
    /* 0x10 */ u16 unk_10;
    /* 0x12 */ u16 unk_12;
    /* 0x14 */ s8 unk_14;
    /* 0x15 */ u8 pad_15[0x1];
    /* 0x16 */ s8 unk_16;
    /* 0x17 */ u8 pad_17[0x1];
    /* 0x18 */ s16 unk_18;
    /* 0x1A */ u16 unk_1A;
    /* 0x1C */ u16 unk_1C;
    /* 0x1E */ u16 unk_1E;
    /* 0x20 */ u8 pad_20[0x4];
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ u8 pad_28[0x20];
    /* 0x48 */ s32 unk_48;
};

struct BossState {
    /* 0x00 */ u8 pad_00[0x1];
    /* 0x01 */ s8 unk_01;
    /* 0x02 */ u8 unk_02;
    /* 0x03 */ u8 pad_03[0x1];
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ u32 unk_0C;
};

struct DebugCharacterStats {
    /* 0x00 */ u8 pad_00[0xA];
    /* 0x0A */ s8 unk_0A;
    /* 0x0B */ u8 pad_0B[0xB];
    /* 0x16 */ s8 unk_16;
    /* 0x17 */ u8 pad_17[0xB];
    /* 0x22 */ s8 unk_22;
};

struct DebugAttackParams {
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

struct GameState {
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
    /* 0xCC */ u8 unk_CC;
    /* 0xCD */ u8 unk_CD;
    /* 0xCE */ u8 unk_CE;
    /* 0xCF */ u8 unk_CF;
    /* 0xD0 */ u8 unk_D0;
    /* 0xD1 */ u8 unk_D1;
    /* 0xD2 */ u8 unk_D2;
    /* 0xD3 */ u8 unk_D3;
    /* 0xD4 */ u8 unk_D4;
    /* 0xD5 */ u8 unk_D5;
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
    /* 0xFC */ u16 unk_FC;
    /* 0xFE */ u8 pad_FE[0x5];
    /* 0x103 */ u8 unk_103;
    /* 0x104 */ u8 unk_104;
    /* 0x105 */ u8 unk_105;
    /* 0x106 */ s8 unk_106;
    /* 0x107 */ s8 unk_107;
    /* 0x108 */ u32 unk_108;
    /* 0x10C */ u8 *unk_10C;
    /* 0x110 */ u8 pad_110[0xD];
    /* 0x11D */ s8 unk_11D;
    /* 0x11E */ s8 unk_11E;
    /* 0x11F */ u8 unk_11F;
    /* 0x120 */ u8 unk_120;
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
    /* 0x168 */ u8 unk_168;
    /* 0x169 */ u8 unk_169;
    /* 0x16A */ u8 unk_16A;
    /* 0x16B */ u8 unk_16B;
    /* 0x16C */ u32 unk_16C;
    /* 0x170 */ u8 pad_170[0x18];
    /* 0x188 */ s8 unk_188;
    /* 0x189 */ s8 unk_189;
    /* 0x18A */ u8 pad_18A[0x1];
    /* 0x18B */ u8 unk_18B;
    /* 0x18C */ s32 unk_18C;
    /* 0x190 */ u8 pad_190[0x4];
    /* 0x194 */ u8 unk_194;
    /* 0x195 */ s8 unk_195;
    /* 0x196 */ u8 unk_196;
    /* 0x197 */ u8 pad_197[0x1];
    /* 0x198 */ u8 *unk_198;
    /* 0x19C */ void *unk_19C;
    /* 0x1A0 */ u8 unk_1A0;
    /* 0x1A1 */ u8 unk_1A1;
    /* 0x1A2 */ u8 unk_1A2;
    /* 0x1A3 */ u8 unk_1A3;
};

struct MapLayers {
    /* 0x00 */ u8 pad_00[0x8];
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ u8 pad_0C[0x4];
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ u8 pad_14[0xA0];
    /* 0xB4 */ void *unk_B4;
    /* 0xB8 */ u8 pad_B8[0x4];
    /* 0xBC */ void *unk_BC;
};

struct Input {
    /* 0x00 */ s8 unk_00;
    /* 0x01 */ s8 unk_01;
    /* 0x02 */ s8 unk_02;
    /* 0x03 */ s8 unk_03;
    /* 0x04 */ u8 pad_04[0x1];
    /* 0x05 */ s8 unk_05;
    /* 0x06 */ u8 pad_06[0x4];
    /* 0x0A */ volatile u16 unk_0A;
    /* 0x0C */ volatile u16 unk_0C;
    /* 0x0E */ u8 pad_0E[0x2];
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ u8 pad_14[0x24];
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ u8 pad_40[0x4];
    /* 0x44 */ s32 unk_44;
    /* 0x48 */ volatile u16 unk_48;
    /* 0x4A */ u8 pad_4A[0x6];
    /* 0x50 */ s16 unk_50;
    /* 0x52 */ u8 pad_52[0x4];
    /* 0x56 */ s16 unk_56;
    /* 0x58 */ s16 unk_58;
    /* 0x5A */ u8 pad_5A[0x8];
    /* 0x62 */ s16 unk_62;
    /* 0x64 */ s16 unk_64;
};

struct Menu {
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

struct Shop {
    /* 0x00 */ u8 pad_00[0x184];
    /* 0x184 */ s32 unk_184;
    /* 0x188 */ u8 pad_188[0x4];
    /* 0x18C */ s32 unk_18C;
};

struct V3_006AF8 { s32 x, y, z; };
struct S11EA0_011EA0 { s16 t; u16 f; u16 g; u8 a:4; u8 b:4; };
struct C_020680 { u32 a:16; u32 b:8; u32 c:8; };
struct M_020680 { u8 *f0; u32 *f4; u8 *f8; u8 pad[0x16]; s16 f22; s16 f24; s16 f26; s16 a[12]; s16 b[8][64]; s16 c[256]; s16 n[9]; };
struct K5C_020E5C { u8 p[8]; volatile u16 k8, kA, kC, kE; };
struct M5C_020E5C { u8 p[0x14]; s8 f14; u8 p2[5]; s8 f1A, f1B, f1C, f1D, f1E, f1F; u8 p3[4]; s16 f24; u16 f26; s16 f28[0x30C]; u16 f640[4][1]; };
struct S38x_021BF4 { s16 f0; u8 p[0x2A]; s16 f2C; };
struct V3x_021BF4 { s32 x, y, z; };
struct E1BF4_021BF4 { u8 f0, f1, f2, f3; struct V3x_021BF4 pos, vel, acc; s32 f28; u8 p2C[3]; u8 dir; s32 f30; void *f34; struct S38x_021BF4 *f38; void *f3C, *f40; s32 f44, f48; u32 f4C, f50; };
struct S38x_021FC0 { s16 f0; u8 p[0x2A]; s16 f2C; };
struct V3x_021FC0 { s32 x, y, z; };
struct E1FC0_021FC0 { u8 f0, f1, f2, f3; struct V3x_021FC0 pos, vel, acc; s32 f28; u8 p2C[3]; u8 dir; s32 f30; void *f34; struct S38x_021FC0 *f38; void *f3C, *f40; s32 f44, f48; u32 f4C, f50; };
struct S38x_0224F4 { s16 f0; u8 p[0x2A]; s16 f2C; };
struct V3x_0224F4 { s32 x, y, z; };
struct P24F4_0224F4 { s16 f0, f2; s8 f4, f5; s16 f6; u8 *f8; };
struct E24F4_0224F4 { u8 f0, f1, f2, f3; struct V3x_0224F4 pos, vel, acc; s32 f28; u8 p2C[3]; u8 dir; s32 f30; void *f34; struct S38x_0224F4 *f38; void *f3C, *f40; struct P24F4_0224F4 p; };
struct V3x_022750 { s32 x, y, z; };
struct E750_022750 { u8 f0, f1, f2, f3; struct V3x_022750 pos, vel, acc; s32 f28; u8 p2C[3]; u8 dir; s32 f30; void *f34; s16 *f38; void *f3C, *f40; s32 f44; };
struct T750_022750 { u8 f0, f1, f2, f3; struct V3x_022750 pos; u8 p10[0x3C]; s32 f4C; };
struct P750_022750 { s16 f0, f2, f4, f6; struct T750_022750 *t; s32 fC; };
struct P974_022974 { u16 f0, f2, f4, f6, f8; };
struct E974_022974 { u8 p[0x2F]; s8 dir; s32 f30; void *f34; u16 *f38; s32 f3C, f40; struct P974_022974 f44; };
struct M2B8_0232B8 { s32 f0; u8 *f4; u8 f8; s8 f9, fA, fB, fC, fD, fE, fF; s32 f10, f14, f18, f1C, f20, f24; u8 bits[0x10]; s32 f38; s32 f3C; u8 f40[0x40]; u8 f80[0xFE0]; u8 f1060[0x800]; u8 f1860[0x800]; };
struct M448_023448 { s32 f0; u8 *f4; u8 p[0x20]; u8 bits[0x10]; s32 f38; u8 p2[0x804]; s32 f840; };
typedef struct { u8 *f0, *f4; s8 f8, f9, fA, fB, fC, fD, fE, fF; u8 f10, f11, p12[2]; s32 f14, f18, f1C, f20, f24; u8 bits[0x10]; s32 f38; s32 f3C; u8 f40[0x1020]; u8 f1060[0x800]; u8 f1860[0x800]; } M908_023908;
typedef struct { u8 p[0x1048]; u8 *f1048; s32 f104C, f1050, f1054, f1058; u8 f105C, f105D; } M908b_023908;
struct V3x_026490 { s32 x, y, z; };
typedef struct { s32 x, y, z; } V3m_0267F4;
typedef struct { u8 p[12]; s8 fC, fD, pE[2]; s8 f10; u8 p11[2]; u8 f13; u8 p14[3]; u8 f17; } Sp7_0267F4;
typedef struct { u8 p0[0xE]; s16 fE; u8 p10[0xA]; s16 f1A; u8 p1C[0x14]; V3m_0267F4 v30, v3C; u8 p48[0xC]; Sp7_0267F4 *f54, *f58; u8 p5C[4]; u8 *f60, *f64; u16 f68[5]; s16 f72; u8 p74[0x40]; s32 fB4; u8 pB8[0xC8]; u8 f180[0x1080]; void *f1200; u8 f1204[0x100]; } M7F4_0267F4;
typedef struct { u8 b0[4]; u8 b4, b5, b6, b7; s16 h8, hA, hC, hE, h10, h12, h14, h16, h18, h1A, h1C, h1E; u8 p20[0x44]; u8 *p64; } Mn_0274F0;
typedef struct { u8 p0[10]; volatile u16 nw; volatile u16 rep; } K5_027778;
typedef struct { u8 b0[4]; u8 b4, b5, b6, b7; s16 h8, hA, hC, hE, h10, h12, h14, h16, h18, h1A, h1C, h1E; u8 p20[0x44]; u8 *l64; } S9_027778;
typedef struct { s32 x, y; } V2_02D1E0;
typedef struct { V2_02D1E0 o; s16 h8; u16 f; s16 a; s16 v; s32 t; s32 d; } Tw_02D1E0;
typedef struct { s32 f0; s32 n; s32 f8; u16 *p; s32 f10, f14; s32 fl; u8 p1C[0x3C]; s8 b58, b59; } T7_02E7B4;
typedef struct { u16 h0, h2; s32 n; s32 p8, pC; u16 *p; s32 p14; s32 fl; u8 p1C[0x28]; u16 h44, h46; u16 ids[3]; u8 p4E[10]; u8 b58; } Tx_02ED98;
struct F6_02F6BC { u8 a[180]; s16 *pc; u8 b[48]; s32 n; void *l[4]; };
struct V2_02FE3C { s32 x, y; };
struct FE_02FE3C { struct V2_02FE3C a; u16 p; u16 f; s16 d, e; s32 g; s32 h; };
typedef struct { u8 p[0xB0]; s32 fB0; u8 pB4[0x30]; } Slot_0321A4;
typedef struct { u8 p[0xE4]; s32 fE4; s32 fE8; u8 *fEC[4]; s32 fFC; Slot_0321A4 *f100; s32 f104; u8 p108[0x8C]; u8 *f194; s32 f198; u16 f19C, f19E, f1A0, f1A2, f1A4, f1A6; u8 p1A8[0x10]; u8 f1B8[4][8]; u8 f1D8[4][0x40]; u8 p2D8[0xC4]; u8 f39C[32][0x34]; } Big_0321A4;
typedef struct { s32 x, y; } V2_032580;
typedef struct { s32 x, y; u8 p8[0x38]; V2_032580 sz; u8 p48[0x38]; u32 f80; u8 p84[0x58]; u8 fDC; } Bg_032580;
typedef struct { s32 x, y; u8 p8[0x38]; s32 f40, f44; u8 p48[0x68]; s32 fB0; u8 pB4[8]; s16 fBC, fBE, fC0; u8 pC2[0x10]; s8 fD2, fD3; s16 fD4; u8 fD6, fD7; s32 fD8; s32 fDC; void *fE0; } Ob_0326E0;
typedef struct { u8 p0[0x190]; s32 f190, f194; u8 p198[0x180]; u16 f318, f31A, f31C, f31E; s32 f320; void *f324; } Ow_0326E0;
typedef struct { s32 x, y; u8 p8[0x38]; s32 f40, f44; u8 p48[0x68]; s32 fB0; u8 pB4[8]; s16 fBC, fBE, fC0; u8 pC2[0x10]; s8 fD2, fD3; s16 fD4; u8 fD6, fD7; s32 fD8; s32 fDC; void *fE0; } Ob_03286C;
typedef struct { u8 p0[0x190]; s32 f190, f194; u8 p198[0x180]; u16 f318, f31A, f31C, f31E; s32 f320; void *f324; } Ow_03286C;
typedef struct { s32 x, y; u8 p8[0xB8]; s16 fC0; u8 pC2[0x10]; s8 fD2; u8 pD3[3]; u8 fD6, fD7; u8 pD8[5]; u8 fDD, fDE; } Bg_0329B8;
typedef struct { u8 p0[0x2D8]; u16 f2D8; } Bg_032AB8;
typedef struct { s16 fD0; s8 fD2; u8 pD3[0x11]; } Tk_032C04;
typedef struct { u8 p[0xB0]; s32 fB0; u8 pB4[0x1C]; Tk_032C04 t; } Slot_032C04;
typedef struct { s32 key; Slot_032C04 *s; } Srt_032C04;
typedef struct { u8 p[0xE4]; s32 fE4; s32 fE8; u8 *fEC[4]; s32 fFC; Slot_032C04 *f100; s32 f104; s32 f108; s32 f10C; Srt_032C04 f110[16]; u8 p190[4]; u8 *f194; s32 f198; u16 f19C, f19E, f1A0, f1A2, f1A4, f1A6, f1A8, f1AA; u8 f1AC, f1AD; u8 p1AE[0xA]; u8 f1B8[4][8]; u8 f1D8[4][0x40]; u16 f2D8, f2DA, f2DC, f2DE, f2E0, f2E2; s32 f2E4, f2E8, f2EC, f2F0, f2F4, f2F8, f2FC, f300, f304, f308, f30C; u8 p310[0x24]; u8 f334[0x68]; u8 f39C[32][0x34]; } Big_032C04;
typedef struct { s32 x, y; u8 p[0xC8]; s16 fD0; } Loc_0330B0;
typedef struct { s16 fD0; s8 fD2; u8 pD3[0x11]; } Tk_033168;
typedef struct { u8 p[0xB0]; s32 fB0; u8 pB4[0x1C]; Tk_033168 t; } Slot_033168;
typedef struct { s32 key; Slot_033168 *s; } Srt_033168;
typedef struct { u8 p[0xE4]; s32 fE4; s32 fE8; u8 *fEC[4]; s32 fFC; Slot_033168 *f100; s32 f104; s32 f108; s32 f10C; Srt_033168 f110[16]; u8 p190[4]; u8 *f194; s32 f198; u16 f19C, f19E, f1A0, f1A2, f1A4, f1A6, f1A8, f1AA; u8 f1AC, f1AD; u8 p1AE[0xA]; u8 f1B8[4][8]; u8 f1D8[4][0x40]; u16 f2D8, f2DA, f2DC, f2DE, f2E0, f2E2; s32 f2E4, f2E8, f2EC, f2F0, f2F4, f2F8, f2FC, f300, f304, f308, f30C; u8 p310[0x24]; u8 f334[0x68]; u8 f39C[32][0x34]; } Big_033168;
typedef struct { u8 p0[0x198]; s32 f198; u8 p19C[8]; u16 f1A4, f1A6; } Bg_03359C;
typedef struct { u8 p[0x310]; s16 f310; s16 f312; u8 p2[6]; u16 f31A, f31C, f31E; s32 f320; u8 p3[8]; u16 f32C; } Sel_0339D8;
typedef struct { volatile u16 f0, f2, f4; } KeyA_0339D8;
typedef struct { u8 p0[0x310]; s16 f310, f312, f314, f316, f318, f31A, f31C, f31E; s32 f320; } Rm_033C3C;
typedef struct { u8 p0[0xFC]; s32 fFC; u8 p100[0x210]; u16 f310, f312, f314, f316, f318, f31A; } Rm_033DF4;
typedef struct { volatile u16 f0, f2, f4; } Ky_033DF4;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_033F3C;
typedef struct Ent_s033F3C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_033F3C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_033F3C;
typedef struct { u8 p0[0xFC]; s32 fFC; u8 p100[0x210]; u16 f310, f312, f314, f316, f318, f31A; } Rm_033F3C;
typedef struct { u8 p0[4]; s32 f4; s16 f8; } An0_0344E8;
typedef struct { u8 p0[6]; s16 f6; u8 p8[4]; s32 fC; } Hd_0344E8;
typedef struct { Hd_0344E8 *f0; u8 *f4; u8 *f8; s8 fC, fD, fE, fF, f10; u8 p11[3]; u16 f14; } Spr_0344E8;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_034568;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_034568;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_034568;
typedef struct { SprHd_034568 *f0; Anim_034568 *f4; Frame_034568 *f8; s8 fC, fD, fE, fF, f10; u8 f11, p12[2]; u16 f14; u8 f16, f17; s8 f18; } Sprite_034568;
typedef struct { u8 p0[8]; u8 f8; u8 p9[7]; } Pa_034900;
typedef struct { u8 p0[0xF]; u8 fF; u8 p10; u8 f11; u8 p12[4]; u8 f16, f17; } Spr_034900;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_034A94;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_034A94;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_034A94;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_034A94;
typedef struct { SprHd_034A94 *f0; Anim_034A94 *f4; Frame_034A94 *f8; s8 fC, fD, fE, fF, f10; u8 f11, p12[2]; u16 f14; u8 f16, f17; s8 f18; } Sprite_034A94;
typedef struct { u8 p0[8]; u8 f8; u8 p9[7]; } Pa_034B2C;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Fr_034B2C;
typedef struct { u8 *f0; u8 p4[4]; Fr_034B2C *f8; u8 pC[10]; u8 f16, f17; } Spr_034B2C;
typedef struct { u8 p0[2]; s16 f2; } An_034D20;
typedef struct { u8 p0[2]; s8 f2; } Fr_034D20;
typedef struct { u8 p0[4]; An_034D20 *f4; Fr_034D20 *f8; s8 fC, fD; u8 pE[6]; u16 f14; } Spr_034D20;
typedef struct { s8 x, y; u16 f2, f4; } Oa_034DEC;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_0350BC;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_0350BC;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_0350BC;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_0350BC;
typedef struct { SprHd_0350BC *f0; Anim_0350BC *f4; Frame_0350BC *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_0350BC;
typedef struct { s32 x, y, z; } V3_0350BC;
typedef struct { u8 p0[0x62]; s16 x, y; } Cam_0350BC;
typedef struct { u8 p0[0xE4]; s16 fE4, fE6; } Gm_0350BC;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_035278;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_035278;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_035278;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_035278;
typedef struct { SprHd_035278 *f0; Anim_035278 *f4; Frame_035278 *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_035278;
typedef struct { s32 x, y, z; } V3_035278;
typedef struct { u8 p0[0x62]; s16 x, y; } Cam_035278;
typedef struct { u8 p0[0xE4]; s16 fE4, fE6; } Gm_035278;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_035434;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_035434;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_035434;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_035434;
typedef struct { SprHd_035434 *f0; Anim_035434 *f4; Frame_035434 *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_035434;
typedef struct { s32 x, y, z; } V3_035434;
typedef struct { u8 p0[0x62]; s16 x, y; } Cam_035434;
typedef struct { u8 p0[0xE4]; s16 fE4, fE6; } Gm_035434;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_035548;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_035548;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_035548;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_035548;
typedef struct { SprHd_035548 *f0; Anim_035548 *f4; Frame_035548 *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_035548;
typedef struct { s32 x, y, z; } V3_035548;
typedef struct { u8 p0[0x62]; s16 x, y; } Cam_035548;
typedef struct { u8 p0[0xE4]; s16 fE4, fE6; } Gm_035548;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_03564C;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_03564C;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_03564C;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_03564C;
typedef struct { SprHd_03564C *f0; Anim_03564C *f4; Frame_03564C *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_03564C;
typedef struct { s32 x, y, z; } V3_03564C;
typedef struct { u8 p0[0x62]; s16 x, y; } Cam_03564C;
typedef struct { u8 p0[0xE4]; s16 fE4, fE6; } Gm_03564C;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_0357C8;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_0357C8;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_0357C8;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_0357C8;
typedef struct { SprHd_0357C8 *f0; Anim_0357C8 *f4; Frame_0357C8 *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_0357C8;
typedef struct { s32 x, y, z; } V3_0357C8;
typedef struct { u8 p0[0x62]; s16 x, y; } Cam_0357C8;
typedef struct { u8 p0[0xE4]; s16 fE4, fE6; } Gm_0357C8;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_0359C8;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_0359C8;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_0359C8;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_0359C8;
typedef struct { SprHd_0359C8 *f0; Anim_0359C8 *f4; Frame_0359C8 *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_0359C8;
typedef struct { s32 x, y, z; } V3_0359C8;
typedef struct { u8 p0[0x62]; s16 x, y; } Cam_0359C8;
typedef struct { u8 p0[0xE4]; s16 fE4, fE6; } Gm_0359C8;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_035B0C;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_035B0C;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_035B0C;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_035B0C;
typedef struct { SprHd_035B0C *f0; Anim_035B0C *f4; Frame_035B0C *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_035B0C;
typedef struct { s32 x, y, z; } V3_035B0C;
typedef struct { u8 p0[0x62]; s16 x, y; } Cam_035B0C;
typedef struct { u8 p0[0xE4]; s16 fE4, fE6; } Gm_035B0C;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_035CC8;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_035CC8;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_035CC8;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_035CC8;
typedef struct { SprHd_035CC8 *f0; Anim_035CC8 *f4; Frame_035CC8 *f8; s8 fC, fD, fE, fF, f10; u8 f11, f12, f13; u16 f14; u8 f16, f17; s8 f18; } Sprite_035CC8;
typedef struct { s32 x, y, z; } V3_035CC8;
typedef struct { u8 p0[0x62]; s16 x, y; } Cam_035CC8;
typedef struct { u8 p0[0xE4]; s16 fE4, fE6; } Gm_035CC8;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_036278;
typedef struct Ent_s036278 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_036278 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_036278;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_036278;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_036278;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_036278 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_036278 *pl; u8 p138[8]; Key_036278 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_036278;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_0362F4;
typedef struct Ent_s0362F4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0362F4 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0362F4;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_0362F4;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0362F4;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0362F4 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_0362F4 *pl; u8 p138[8]; Key_0362F4 k[4]; u8 p160[0x36]; u8 f196; } Game_0362F4;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_036404;
typedef struct Ent_s036404 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_036404 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_036404;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_036404;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_036404;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_036404 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_036404 *pl; u8 p138[8]; Key_036404 k[4]; u8 p160[0x36]; u8 f196; } Game_036404;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_0364FC;
typedef struct Ent_s0364FC { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0364FC *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0364FC;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_0364FC;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0364FC;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0364FC *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_0364FC *pl; u8 p138[8]; Key_0364FC k[4]; u8 p160[0x36]; u8 f196; } Game_0364FC;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_036574;
typedef struct Ent_s036574 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_036574 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_036574;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_036574;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_036574;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_036574 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_036574 *pl; u8 p138[8]; Key_036574 k[4]; u8 p160[0x36]; u8 f196; } Game_036574;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_036640;
typedef struct Ent_s036640 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_036640 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_036640;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_036640;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_036640;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_036640 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_036640 *pl; u8 p138[8]; Key_036640 k[4]; u8 p160[0x36]; u8 f196; } Game_036640;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; u8 p28[4]; s32 flags; } St_03673C;
typedef struct Ent_s03673C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03673C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03673C;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03673C;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03673C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03673C *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[4]; u8 f104; u8 p105[0x19]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03673C *pl; u8 p138[8]; Key_03673C k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_03673C;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; u8 p28[4]; s32 flags; } St_036808;
typedef struct Ent_s036808 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_036808 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_036808;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_036808;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_036808;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_036808 *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[4]; u8 f104; u8 p105[0x19]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_036808 *pl; u8 p138[8]; Key_036808 k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_036808;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; u8 p28[4]; s32 flags; } St_0368D4;
typedef struct Ent_s0368D4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0368D4 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0368D4;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_0368D4;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0368D4;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0368D4 *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[4]; u8 f104; u8 p105[0x19]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_0368D4 *pl; u8 p138[8]; Key_0368D4 k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_0368D4;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_0369A0;
typedef struct Ent_s0369A0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0369A0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0369A0;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_0369A0;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_0369A0;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0369A0 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_0369A0 *pl; u8 p138[8]; Key_0369A0 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_0369A0;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_036AC4;
typedef struct Ent_s036AC4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_036AC4 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_036AC4;
typedef struct { s32 x, y, z; } V3_036AC4;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03727C;
typedef struct Ent_s03727C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03727C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03727C;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_03727C;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03727C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03727C *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[0x1E]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03727C *pl; u8 p138[8]; Key_03727C k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_03727C;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_0373F0;
typedef struct Ent_s0373F0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0373F0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0373F0;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_0373F0;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0373F0;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0373F0 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_0373F0 *pl; u8 p138[8]; Key_0373F0 k[4]; u8 p160[0x36]; u8 f196; } Game_0373F0;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; u8 p28[4]; s32 flags; } St_0374AC;
typedef struct Ent_s0374AC { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0374AC *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0374AC;
typedef struct { s32 x, y, z; } V3_0376DC;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_0376DC;
typedef struct Ent_s0376DC { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0376DC *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; s32 f50; } Ent_0376DC;
typedef struct { s8 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11; } S_0376DC;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_037B00;
typedef struct Ent_s037B00 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_037B00 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_037B00;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_037B84;
typedef struct Ent_s037B84 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_037B84 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_037B84;
typedef struct { u8 p0[10]; volatile u16 fA, fC; } Sy_037B84;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; u8 p28[4]; s32 flags; } St_038008;
typedef struct Ent_s038008 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_038008 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_038008;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_038008;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_038008;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_038008 *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[4]; u8 f104; u8 p105[0x19]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_038008 *pl; u8 p138[8]; Key_038008 k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_038008;
typedef struct { s32 x, y, z; } V3_038008;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_038148;
typedef struct Ent_s038148 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_038148 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_038148;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_0385E4;
typedef struct Ent_s0385E4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0385E4 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0385E4;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_0385E4;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0385E4;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0385E4 *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[0x22]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_0385E4 *pl; u8 p138[8]; Key_0385E4 k[4]; u8 p160[0x36]; u8 f196; } Game_0385E4;
typedef struct { s32 x, y, z; } V3_0385E4;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_0386BC;
typedef struct Ent_s0386BC { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0386BC *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0386BC;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_0386BC;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_0386BC;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0386BC *map; u8 pC4[4]; void *fC8; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_0386BC *pl; u8 p138[8]; Key_0386BC k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_0386BC;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; u8 p28[4]; s32 flags; } St_0387B4;
typedef struct Ent_s0387B4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0387B4 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0387B4;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_0387B4;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0387B4;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0387B4 *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[4]; u8 f104; u8 p105[0x19]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_0387B4 *pl; u8 p138[8]; Key_0387B4 k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_0387B4;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_039050;
typedef struct Ent_s039050 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_039050 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_039050;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_039050;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_039050;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_039050 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_039050 *pl; u8 p138[8]; Key_039050 k[4]; u8 p160[0x36]; u8 f196; } Game_039050;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_039524;
typedef struct Ent_s039524 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_039524 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_039524;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_039524;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_039524;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_039524 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_039524 *pl; u8 p138[8]; Key_039524 k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_039524;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_0395D0;
typedef struct Ent_s0395D0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0395D0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0395D0;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_0395D0;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0395D0;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0395D0 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_0395D0 *pl; u8 p138[8]; Key_0395D0 k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_0395D0;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_0398B4;
typedef struct Ent_s0398B4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0398B4 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0398B4;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_0398B4;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0398B4;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0398B4 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_0398B4 *pl; u8 p138[8]; Key_0398B4 k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_0398B4;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_039944;
typedef struct Ent_s039944 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_039944 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_039944;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_039A50;
typedef struct Ent_s039A50 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_039A50 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_039A50;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_039A50;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_039A50;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_039A50 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_039A50 *pl; u8 p138[8]; Key_039A50 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_039A50;
typedef struct { u8 p0[2]; s8 f2; u8 p3[0x1B]; s16 f1E; } Rc_039A50;
typedef struct { u8 p0[2]; s16 f2; u8 p4[8]; s32 fC; } Rh_039A50;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_039B18;
typedef struct Ent_s039B18 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_039B18 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_039B18;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_039B18;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_039B18;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_039B18 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_039B18 *pl; u8 p138[8]; Key_039B18 k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_039B18;
typedef struct { u8 p0[2]; s8 f2; u8 p3[0x1B]; s16 f1E; } Rc_039B18;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_039DB0;
typedef struct Ent_s039DB0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_039DB0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_039DB0;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_039DB0;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_039DB0;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_039DB0 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE; u8 pCF[3]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_039DB0 *pl; u8 p138[8]; Key_039DB0 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_039DB0;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_039F70;
typedef struct Ent_s039F70 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_039F70 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_039F70;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_039F70;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_039F70;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_039F70;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_039F70 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_039F70 *pl; u8 p138[8]; Key_039F70 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_039F70;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_03A0FC;
typedef struct Ent_s03A0FC { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03A0FC *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03A0FC;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03A0FC;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_03A0FC;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03A0FC *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03A0FC *pl; u8 p138[8]; Key_03A0FC k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_03A0FC;
typedef struct { u8 p0[10]; volatile u16 fA; } Sy_03A0FC;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_03A320;
typedef struct Ent_s03A320 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03A320 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03A320;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03A320;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_03A320;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03A320 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE; u8 pCF[3]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03A320 *pl; u8 p138[8]; Key_03A320 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_03A320;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_03A4C8;
typedef struct Ent_s03A4C8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03A4C8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03A4C8;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03A4C8;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_03A4C8;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_03A4C8;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03A4C8 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE; u8 pCF[3]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03A4C8 *pl; u8 p138[8]; Key_03A4C8 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_03A4C8;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_03A68C;
typedef struct Ent_s03A68C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03A68C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03A68C;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03A68C;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_03A68C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03A68C *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE; u8 pCF[3]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03A68C *pl; u8 p138[8]; Key_03A68C k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_03A68C;
typedef struct { s32 x, y, z; } V3_03A68C;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_03A7E4;
typedef struct Ent_s03A7E4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03A7E4 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03A7E4;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03A7E4;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_03A7E4;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03A7E4 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03A7E4 *pl; u8 p138[8]; Key_03A7E4 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_03A7E4;
typedef struct { s32 x, y, z; } V3_03A7E4;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_03A910;
typedef struct Ent_s03A910 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03A910 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03A910;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_03A910;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_03AA50;
typedef struct Ent_s03AA50 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03AA50 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03AA50;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_03AA50;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_03ABC0;
typedef struct Ent_s03ABC0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03ABC0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03ABC0;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03ABC0;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03ABC0;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03ABC0 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03ABC0 *pl; u8 p138[8]; Key_03ABC0 k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_03ABC0;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03ACD0;
typedef struct Ent_s03ACD0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03ACD0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03ACD0;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_03AD98;
typedef struct Ent_s03AD98 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03AD98 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03AD98;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03AD98;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03AD98;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03AD98 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03AD98 *pl; u8 p138[8]; Key_03AD98 k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_03AD98;
typedef struct { u8 p0[10]; volatile u16 fA; } Sy_03AD98;
typedef struct { s32 x, y, z; } V3_03AE40;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_03AE40;
typedef struct Ent_s03AE40 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03AE40 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; s32 f50; } Ent_03AE40;
typedef struct { u8 a[5]; } T5_03AE40;
typedef struct { u8 p0[0x134]; Ent_03AE40 *pl; u8 p138[0x20]; s32 f158; s32 f15C; s32 f160; s32 f164; u8 f168, f169; } Gm_03AE40;
typedef struct { s32 x, y, z; } V3_03B12C;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_03B12C;
typedef struct Ent_s03B12C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03B12C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; void *f50; } Ent_03B12C;
typedef struct { u8 p0[2]; s16 x, y, z; u8 f8, f9, fA, fB, fC; } Ob_03B12C;
typedef struct { u8 p0[0xCC]; s8 fCC, fCD, fCE, fCF; } Gm_03B12C;
typedef struct { s32 x, y, z; } V3_03B3B8;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_03B3B8;
typedef struct Ent_s03B3B8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03B3B8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; void *f50; } Ent_03B3B8;
typedef struct { u16 f0; s16 x, y, z; u8 f8, f9, fA, fB, fC, fD, fE, fF; } Ob_03B3B8;
typedef struct { u8 p0[0xCC]; s8 fCC, fCD, fCE, fCF; u8 pD0[0x33]; u8 f103; } Gm_03B3B8;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_03B65C;
typedef struct Ent_s03B65C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03B65C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03B65C;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03B65C;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03B65C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03B65C *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03B65C *pl; u8 p138[8]; Key_03B65C k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_03B65C;
typedef struct { s32 x, y, z; } V3_03B6E0;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_03B6E0;
typedef struct Ent_s03B6E0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03B6E0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; void *f50; } Ent_03B6E0;
typedef struct { u8 p0[0xCC]; u8 fCC, fCD; s8 fCE, fCF; u8 pD0[0x60]; Ent_03B6E0 *ents; } Gm_03B6E0;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_03BA14;
typedef struct Ent_s03BA14 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03BA14 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03BA14;
typedef struct { s32 x, y, z; } V3_03BC74;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_03BC74;
typedef struct Ent_s03BC74 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03BC74 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; void *f50; } Ent_03BC74;
typedef struct { u8 p0[2]; s16 x, y, z; u8 f8, f9, fA, fB, fC; } Ob_03BC74;
typedef struct { u16 f0; s16 x, y, z; u8 f8, f9, fA, fB, fC, fD, fE, fF; } Ob_03BE60;
typedef struct { u8 p0[0x16]; u16 f16; u8 p18[4]; s32 f1C; } Oh_03BE60;
typedef struct { s32 x, y, z; } V3_03BE60;
typedef struct { u8 p0[0xCC]; s8 fCC, fCD, fCE, fCF; u8 pD0[0xC6]; u8 f196; } Gm_03BE60;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03C1B8;
typedef struct Ent_s03C1B8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03C1B8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03C1B8;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_03C1B8;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_03C1B8;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03C1B8;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03C1B8 *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[0x1E]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03C1B8 *pl; u8 p138[8]; Key_03C1B8 k[3]; s32 f158; u8 p15C[0x3A]; u8 f196; } Game_03C1B8;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_03C330;
typedef struct Ent_s03C330 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03C330 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03C330;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_03C330;
typedef struct { u16 f0; s16 f2, f4, f6, f8; u8 fA, fB; u8 pC[4]; } MapObj_03C330;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03C330;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03C330 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_03C330 *pl; u8 p138[8]; Key_03C330 k[4]; u8 p160[0x36]; u8 f196; } Game_03C330;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_03C3DC;
typedef struct Ent_s03C3DC { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03C3DC *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03C3DC;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03C3DC;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_03C3DC;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_03C3DC;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03C3DC *map; u8 pC4[4]; void *fC8; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03C3DC *pl; u8 p138[8]; Key_03C3DC k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_03C3DC;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_03C51C;
typedef struct Ent_s03C51C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03C51C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03C51C;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03C51C;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_03C51C;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_03C51C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03C51C *map; u8 pC4[4]; void *fC8; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03C51C *pl; u8 p138[8]; Key_03C51C k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_03C51C;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03C5E4;
typedef struct Ent_s03C5E4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03C5E4 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03C5E4;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_03C5E4;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_03C5E4;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03C5E4;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03C5E4 *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[0x22]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03C5E4 *pl; u8 p138[8]; Key_03C5E4 k[4]; u8 p160[0x36]; u8 f196; } Game_03C5E4;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_03C6C4;
typedef struct { u8 p0[0x10]; s16 f10; s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_03C6C4;
typedef struct { s32 x, y, z; } V3_03C6C4;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03C834;
typedef struct Ent_s03C834 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03C834 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03C834;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_03C8FC;
typedef struct Ent_s03C8FC { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03C8FC *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03C8FC;
typedef struct { s32 x, y, z; } V3_03C8FC;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_03CB30;
typedef struct Ent_s03CB30 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03CB30 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03CB30;
typedef struct { s32 x, y, z; } V3_03CB30;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_03CCB0;
typedef struct Ent_s03CCB0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03CCB0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03CCB0;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_03CD28;
typedef struct Ent_s03CD28 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03CD28 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03CD28;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_03CDD0;
typedef struct Ent_s03CDD0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03CDD0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03CDD0;
typedef struct { s32 x, y, z; } V3_03CDD0;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_03D06C;
typedef struct Ent_s03D06C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03D06C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03D06C;
typedef struct { s32 x, y, z; } V3_03D06C;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; } St_03D23C;
typedef struct Ent_s03D23C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03D23C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03D23C;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_03D23C;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03D23C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03D23C *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03D23C *pl; u8 p138[8]; Key_03D23C k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_03D23C;
typedef struct { s32 x, y, z; } V3_03D23C;
typedef struct { u8 p0[0x20]; s32 f20, f24; } St2_03D23C;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03D38C;
typedef struct Ent_s03D38C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03D38C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03D38C;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_03D38C;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03D38C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03D38C *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[0x1E]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03D38C *pl; u8 p138[8]; Key_03D38C k[3]; s32 f158; u8 p15C[0x10]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_03D38C;
typedef struct { s32 x, y, z; } V3_03D38C;
typedef struct { s16 f0; u8 p2[0x1E]; s32 f20, f24, f28, f2C; } St2_03D38C;
typedef struct { s32 a[16]; } T16_03D38C;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; u8 p28[4]; s32 flags; } St_03D548;
typedef struct Ent_s03D548 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03D548 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03D548;
typedef struct { s32 x, y, z; } V3_03D548;
typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_03D690;
typedef struct Ent_s03D690 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03D690 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03D690;
typedef struct { s32 x, y, z; } V3_03D690;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03D768;
typedef struct Ent_s03D768 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03D768 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03D768;
typedef struct { s32 x, y, z; } V3_03D768;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03D944;
typedef struct Ent_s03D944 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03D944 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03D944;
typedef struct { s32 x, y, z; } V3_03D944;
typedef struct { s32 x, y, z; } V3_03DBD4;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_03DBD4;
typedef struct Ent_s03DBD4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03DBD4 *st; void *cb; u8 p40[4]; } Ent_03DBD4;
typedef struct { s16 a0, a1, a2, a3, a4, a5; } Sl_03DBD4;
typedef struct { s16 f0, f2; u8 p4[0x34]; s32 f38; u8 p3C[4]; Sl_03DBD4 s[2]; } Eq_03DBD4;
typedef struct { u8 p0[0x134]; Ent_03DBD4 *pl; } Gm_03DBD4;
typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03DE74;
typedef struct Ent_s03DE74 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03DE74 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03DE74;
typedef struct { s16 a[6]; } Sl_03DE74;
typedef struct { u8 p0[0x38]; s32 f38; u8 p3C[4]; Sl_03DE74 s[2]; } Eq_03DE74;
typedef struct { s32 x, y, z; } V3_03E374;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_03E374;
typedef struct Ent_s03E374 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03E374 *st; void *cb; u8 p40[4]; } Ent_03E374;
typedef struct { s16 f0, f2, f4, f6; u8 p8[9]; u8 f11; } Eq_03E374;
typedef struct { s32 x, y, z; } V3_03E60C;
typedef struct { u8 p0[0x10]; u16 f10, f12, f14, f16, f18; u8 p1A[0x12]; s32 f2C; u8 p30[0x14]; } St_03E60C;
typedef struct Ent_s03E60C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03E60C *st; void *cb; u8 p40[4]; } Ent_03E60C;
typedef struct { u8 p0[0xCC]; s8 fCC, fCD, fCE, fCF; u8 pD0[0xC4]; u8 f194, f195; } Gm_03E60C;
typedef struct { s32 x, y, z; } V3_03E828;
typedef struct { u8 p0[0x10]; u16 f10, f12, f14, f16, f18; u8 p1A[0x12]; s32 f2C; u8 p30[0x14]; } St_03E828;
typedef struct Ent_s03E828 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03E828 *st; void *cb; u8 p40[4]; } Ent_03E828;
typedef struct { s32 x, y, z; } V3_03EB68;
typedef struct { u8 p0[0x10]; u16 f10, f12, f14, f16, f18; u8 p1A[0x12]; s32 f2C; u8 p30[0x14]; } St_03EB68;
typedef struct Ent_s03EB68 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03EB68 *st; void *cb; u8 p40[4]; } Ent_03EB68;
typedef struct { s32 x, y, z; } V3_03F210;
typedef struct { u8 p0[0x10]; u16 f10, f12, f14, f16, f18; u8 p1A[0x12]; s32 f2C; u8 p30[0x14]; } St_03F210;
typedef struct Ent_s03F210 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03F210 *st; void *cb; u8 p40[4]; } Ent_03F210;
typedef struct { s32 x, y, z; } V3_03FC50;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_03FC50;
typedef struct Ent_s03FC50 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03FC50 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; void *f50; } Ent_03FC50;
typedef struct { s16 f0, f2, f4, f6; u8 p8[9], id; u8 p12[2]; s16 f14, f16, f18; u8 p1A[0x18]; s16 f32; u8 p34[0x30]; s16 *f64; } T_03FC50;
typedef struct { s16 f0, f2, f4, f6; u8 p8[9], id; u8 p12[2]; s16 f14, f16, f18; u8 p1A[0x18]; s16 f32; u8 p34[0x30]; s16 *f64; } T_03FD58;
typedef struct { s32 x, y, z; } V3_03FEA8;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_03FEA8;
typedef struct Ent_s03FEA8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03FEA8 *st; void *cb; u8 p40[4]; } Ent_03FEA8;
typedef struct { s16 f0, f2, f4, f6; u8 p8[0xC]; s16 f14, f16, f18; u8 p1A[0x10]; s16 f2A, f2C, f2E, f30, f32, f34; } Eq_03FEA8;
typedef struct { u8 p0[0xED]; u8 fED, fEE, fEF; u8 pF0[0x70]; s32 f160; u8 p164[6]; u8 f16A; } Gm_03FEA8;
typedef struct { s32 x, y, z; } V3_040188;
typedef struct { s32 x, y, z; } V3_0404B8;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_0404B8;
typedef struct Ent_s0404B8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0404B8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; void *f50; } Ent_0404B8;
typedef struct { s16 a0, a1, a2, a3, a4, a5; } Sl_0404B8;
typedef struct { s16 f0, f2; u8 p4[0xD]; u8 f11; u8 p12[0x26]; s32 f38; u8 p3C[4]; Sl_0404B8 s[2]; } Eq_0404B8;
typedef struct { u8 p0[0x16C]; u32 f16C; } Gm_0404B8;
typedef struct { s32 x, y, z; } V3_040A34;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_040A34;
typedef struct Ent_s040A34 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_040A34 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; void *f50; } Ent_040A34;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_040A34;
typedef struct { u8 p0[0x5A]; s16 f5A; } Eq_040A34;
typedef struct { u8 p0[0x140]; Key_040A34 k[3]; } Gm_040A34;
struct S24_043F5C { s32 f0, f4, f8, fC; s16 f10, f12, f14, f16, f18; u8 f1A; s8 f1B; u8 p1C[4]; u32 f20; s32 f24, f28, f2C; };
struct E24_043F5C { u8 f0, f1, f2, f3; u8 p4[0x34]; struct S24_043F5C *f38; u8 p3C[8]; s32 f44, f48, f4C; s16 *f50; };
struct K24_043F5C { u8 p0[8]; volatile u16 f8, fA, fC, fE; };
struct S24_04452C { s32 f0, f4, f8, fC; u8 p10[0xB]; s8 f1B; u8 p1C[4]; s32 f20, f24, f28, f2C; };
struct B24_04452C { s16 a[38]; s16 b[38]; s16 c[38]; s16 d[38]; };
struct E24_04452C { u8 f0, f1, f2, f3; u8 p4[0x34]; struct S24_04452C *f38; u8 p3C[8]; s32 f44, f48, f4C; s16 *f50; };
struct K24_04452C { u8 p0[8]; volatile u16 f8, fA, fC, fE; };
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04A1E0;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04A1E0 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04A1E0;
typedef struct { s32 x, y, z; } V3_04A1E0;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04A480;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04A480 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04A480;
typedef struct { s32 x, y, z; } V3_04A480;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04A938;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04A938 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04A938;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04AA60;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04AA60 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04AA60;
struct E_04B11C { u8 f[2]; u8 st; u8 g[0x41]; s32 n; };
struct E_04B158 { u8 f[2]; u8 st; u8 g[0x41]; s32 n; };
struct E_04B2C4 { u8 f[2]; u8 st; u8 g[0x41]; s32 n; };
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04B310;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04B310 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04B310;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04B5B4;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04B5B4 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04B5B4;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04B960;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04B960 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04B960;
typedef struct { u8 p[8]; volatile u16 cur, new, rep, rel; } KS_04B960;
typedef struct { u8 p[72]; s32 x48, x4C, x50; } N_04BDD4;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C1A0;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04C1A0 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04C1A0;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C420;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04C420 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04C420;
typedef struct { u8 a[252]; u16 mask; u8 b[66]; struct { volatile u16 a, b, c, d; } k[4]; } GG_04C420;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C590;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04C590 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04C590;
typedef struct { u8 a[252]; u16 mask; u8 b[66]; struct { volatile u16 a, b, c, d; } k[4]; } GG_04C590;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C6B0;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04C6B0 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04C6B0;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C728;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04C728 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04C728;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C7A0;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04C7A0 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04C7A0;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C818;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04C818 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04C818;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C890;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04C890 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04C890;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04C9E8;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04C9E8 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04C9E8;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04CBC4;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04CBC4 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04CBC4;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04CC9C;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04CC9C *s; void (*cb)(); s32 f40; s32 d[4]; } E_04CC9C;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04CDCC;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04CDCC *s; void (*cb)(); s32 f40; s32 d[4]; } E_04CDCC;
typedef struct { s32 x, y, z; } V3_04CDCC;
struct E_04D328 { u8 f[3]; u8 st; u8 g[0x40]; s32 n, o, p; };
struct E_04D3CC { u8 f[3]; u8 st; u8 g[0x40]; s32 n; };
struct E_04D4F0 { u8 f[3]; u8 st; u8 g[0x40]; s32 n, o, p; };
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04D534;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04D534 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04D534;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04D6B4;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04D6B4 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04D6B4;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04DC98;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04DC98 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04DC98;
typedef struct { s32 x, y, z; } V3_04DC98;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04DD50;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04DD50 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04DD50;
typedef struct { s32 x, y, z; } V3_04DD50;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04DDDC;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04DDDC *s; void (*cb)(); s32 f40; s32 d[4]; } E_04DDDC;
typedef struct { s32 x, y, z; } V3_04DDDC;
struct Pos3_04DE6C { s32 x, y, z; };
struct SEnt_04DE6C { u8 f0, f1, f2, f3; struct Pos3_04DE6C pos; u8 p10[0x20]; s32 f30; s32 f34; s16 *f38; s32 f3C; void (*f40)(void *, void *, s32, s32, s32); };
struct SGame_04DE6C { u8 p0[0x134]; struct SEnt_04DE6C *f134; u8 p138[0x20]; s32 f158; u8 p15C[0x2F]; u8 f18B; };
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04E124;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04E124 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04E124;
typedef struct { s32 x, y, z; } V3_04E124;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04E1C8;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04E1C8 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04E1C8;
typedef struct { s32 x, y, z; } V3_04E1C8;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_04E360;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_04E360 *s; void (*cb)(); s32 f40; s32 d[4]; } E_04E360;
typedef struct { u8 p[12]; s16 rate; s16 x; s8 a[8]; s8 b[24]; } LT_04E360;
typedef struct { u8 p0[12]; struct { s32 a; u8 p[32]; } e[3]; u8 p78[0x64]; u16 fDC, fDE, fE0, fE2, fE4, fE6, fE8, fEA; } GF_04F79C;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_050D8C;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_050D8C *s; void (*cb)(); s32 f40; s32 d[4]; } E_050D8C;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_050E04;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_050E04 *s; void (*cb)(); s32 f40; s32 d[4]; } E_050E04;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_051058;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_051058 *s; void (*cb)(); s32 f40; s32 d[4]; } E_051058;
typedef struct { s32 x, y, z; } V3_05113C;
typedef struct { s32 a, b; u8 *p; s32 c; s16 w, h; } MS_05113C;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_05125C;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_05125C *s; void (*cb)(); s32 f40; s32 d[4]; } E_05125C;
typedef struct { s32 x, y, z; } VV_05125C;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_0513C8;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_0513C8 *s; void (*cb)(); s32 f40; s32 d[4]; } E_0513C8;
typedef struct { s32 x, y, z; } V3_0513C8;
typedef struct { s32 a, b; u8 *p; s32 c; s16 w, h; } MS_0513C8;
typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_051470;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; s8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_051470 *s; void (*cb)(); s32 f40; s32 d[4]; } E_051470;
typedef struct { s32 x, y, z; } VV_051470;
typedef struct { s32 x0, x4, x8, xC, x10; s16 w, h; s32 x18, x1C, x20, x24, x28; u8 p[12]; u16 h38, h3A, h3C, h3E; } BH_0516F4;
typedef struct { void *x0; void *x4; void *x8; s32 xC; s16 w, h; u8 b14, b15, b16, b17; u16 h18, h1A; u8 p[8]; } BG_0516F4;
typedef struct { void *x0; s32 x4; s32 x8; s32 xC; s16 w, h; u8 p[16]; } BG_0518DC;
typedef struct { void *p0, *p4, *p8; s32 xC; s16 w, h; u8 b14, b15; s8 b16, b17; s16 h18, h1A; s32 x1C; u16 x, y; } BG_051B70;
struct G51_051D40 { u8 p[0x16C]; u32 f16C; u8 p170[0x19]; s8 f189; u8 f18A; };
typedef struct { u8 p0[23]; s8 f17; s16 f18, f1A; u8 p1C[4]; u16 f20, f22; } E51_051D40;
typedef struct { void *p0, *p4, *p8; s32 xC; s16 w, h; u8 b14, b15; s8 b16, b17; s16 h18, h1A; s32 x1C; u16 x, y; } BG_05206C;
typedef struct { s32 on; s32 x4; s32 p[3]; s8 x14; s8 x15; u8 q[10]; u16 h20; u16 h22; } BGS_0523F4;
struct T_052684 { u8 a[72]; };
typedef struct { s32 x, y, z; } V3_053200;
typedef struct { s32 x, y, z; } V3_0532FC;
typedef struct { u8 p0[28]; s16 f1C, f1E, f20, f22, f24; u8 p26[0x5A]; } ItE_055AC4;
typedef struct { u8 p0[160]; s16 fA0[2]; } MRo_055AC4;
struct M5A_055AC4 { u8 p[0x202]; u16 f202[64]; };
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_056594;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_056594 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_056594;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; } P_056594;
typedef struct { u16 u[5]; u16 cur; u16 n; u16 pad; u16 a[10]; u16 cur2; u16 n2; u16 b[10]; u16 c[2]; } ST_056594;
typedef struct { u16 cur; u16 dn; u16 d[30]; u16 n; u16 g; u16 ids[32]; u8 q[32]; u8 e[8]; ST_056594 t[3]; u16 x364; u16 x366; } SV_056594;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05671C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05671C t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[5]; u32 x438; u16 x43C; s16 x43E; } G_05671C;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[5]; s16 x196; } P_05671C;
typedef struct { u16 u[5]; u16 cur; u16 n; u16 pad; u16 a[10]; u16 cur2; u16 n2; u16 b[10]; u16 c[2]; } ST_05671C;
typedef struct { u16 cur; u16 dn; u16 d[30]; u16 n; u16 g; u16 ids[32]; u8 q[32]; u8 e[8]; ST_05671C t[3]; u16 x364; u16 x366; } SV_05671C;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_057A3C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_057A3C t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_057A3C;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_057A3C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_057A3C;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_057A3C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_057A3C;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_057B4C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_057B4C t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_057B4C;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_057B4C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_057B4C;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_057B4C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_057B4C;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05E7D8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05E7D8 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05E7D8;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05E7D8;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0608F0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_0608F0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_0608F0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_0608F0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_0608F0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_0608F0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_0608F0;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_0608F0;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_06096C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_06096C t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_06096C;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_06096C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_06096C;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_06096C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_06096C;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_06096C;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0609EC;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0609EC t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_0609EC;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_0609EC;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_0609EC;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_0609EC;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_0609EC;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_060A58;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_060A58 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_060A58;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_060A58;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_060A58;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_060A58;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_060A58;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_061720;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_061720 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_061720;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_061720;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_061720;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_061720;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_061720;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_061720;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_061A5C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_061A5C t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_061A5C;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_061A5C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_061A5C;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_061A5C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_061A5C;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_061A5C;

#endif
