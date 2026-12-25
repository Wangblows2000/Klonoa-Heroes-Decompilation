#include "global.h"

void sub_0800A654(void) {
    sub_080550D8(0x0400000C, 0x1F0EU);
    sub_080550D8(0x04000050, 0xA44U);
    sub_080550D8(0x04000052, 0x1010U);
    sub_080550D8(0x04000040, M2C_FIELD(gUnk_03003670, u16 *, 0xE4));
    sub_080550D8(0x04000044, M2C_FIELD(gUnk_03003670, u16 *, 0xE6));
    sub_080550D8(0x04000048, (0xFF00 & sub_080550FC(0x04000048)) | 0x3F);
    sub_080550D8(0x0400004A, (0xFF00 & sub_080550FC(0x0400004A)) | 0x1B);
    sub_080550D8(0x04000000, (0x9FFF & sub_080550FC(0x04000000)) | 0x2000);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_70", sub_0800A704);

INCLUDE_ASM("asm/nonmatchings/entity/entity_70", sub_0800A788);

INCLUDE_ASM("asm/nonmatchings/entity/entity_70", sub_0800A7D0);

void sub_0800A81C(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v2;
  u8 *v1;
  s16 v0;
  sub_08006538(gUnk_08267940, 0);
  v0 = 0x108;
  v1 = gUnk_020316C0;
  v2 = (arg1 << 4) + arg0;
  M2C_FIELD(v2 + (v1 + v0), s8 *, 0) |= arg2;
}

void sub_0800A850(s32 arg0, s32 arg1)
{
  s32 v3;
  u8 *v2;
  s32 v1;
  u16 v0;
  v0 = 8;
  v1 = arg1;
  v2 = gUnk_020316C0;
  v3 = (v1 * 0x10) + arg0;
  M2C_FIELD(v3 + (v2 + v0), s8 *, 0) = 1;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_70", sub_0800A864);

INCLUDE_ASM("asm/nonmatchings/entity/entity_70", sub_0800A878);

void Entity70_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_70", Entity70_State1);

void Entity70_State2(u8 *arg0, u8 *arg1) {
    if (sub_08007840(arg0 + 0x10, 0x400, 0x10) <= 0xF) {
        M2C_FIELD(arg1, s16 *, 8) = (s16) sub_08006718((s32) arg0);
        M2C_FIELD(arg0, s8 *, 2) = 3;
        M2C_FIELD(arg1, s16 *, 0) = 0x14;
    }
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_080066B8((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_70", Entity70_State3);

void Entity70_State4(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 0xC);
    M2C_FIELD(temp_r1, u8 *, 0x4C) = (u8) (M2C_FIELD(temp_r1, u8 *, 0x4C) - 1);
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0) <= 0) {
        if (sub_08025044() == 0) {
            sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
        }
        sub_08025158((s32) M2C_FIELD(arg0, u8 *, 1));
    }
    sub_080526B4((s32) M2C_FIELD(arg0, s16 **, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_70", Entity70_Update);
