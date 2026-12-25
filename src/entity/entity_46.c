#include "global.h"

void sub_08008764(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r0 = M2C_FIELD(arg0, void **, 0x38);
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(temp_r0, void **, 0x20);
        if (temp_r1 != NULL) {
            sub_08006844((s32) M2C_FIELD(temp_r1, s16 *, 4), (s32) M2C_FIELD(temp_r1, s16 *, 6), 1U);
        }
    }
}

void sub_08008784(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r0 = M2C_FIELD(arg0, void **, 0x38);
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(temp_r0, void **, 0x20);
        if (temp_r1 != NULL) {
            sub_08006844((s32) M2C_FIELD(temp_r1, s16 *, 4), (s32) M2C_FIELD(temp_r1, s16 *, 6), 0U);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_46", sub_080087A4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_46", sub_08008804);

INCLUDE_ASM("asm/nonmatchings/entity/entity_46", sub_08008888);

INCLUDE_ASM("asm/nonmatchings/entity/entity_46", sub_0800891C);

INCLUDE_ASM("asm/nonmatchings/entity/entity_46", sub_08008A00);

INCLUDE_ASM("asm/nonmatchings/entity/entity_46", sub_08008AA4);

void *Entity46_Spawn(s32 arg0)
{
  s32 temp_r0;
  u8 *temp_r4;
  temp_r0 = sub_08024648(0x46, arg0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A98;
  M2C_FIELD(temp_r0, void (**)(void *, s32, s32, s32, s32), 0x40) = sub_080087A4;
  sub_080410D0((void *) temp_r0, 0x18, 0x10);
  sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 0);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), void **, 0x20), s32 *, 8) & 6);
  temp_r4 = (temp_r0 + 0x2F) + 0x15;
  sub_08008804((void *) temp_r0, temp_r4);
  M2C_FIELD(temp_r4, s32 *, 8) = -1;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  sub_0802463C();
  sub_08008764((void *) temp_r0);
  return (void *) temp_r0;
}

void Entity46_State0(void) {

}

void Entity46_State1(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(temp_r1, s16 *, 4) << 8);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(temp_r1, s8 *, 3) << 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r1, s16 *, 6) << 8);
    M2C_FIELD(arg0, u8 *, 0x2F) = (u8) (M2C_FIELD(temp_r1, s32 *, 8) & 6);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0);
    M2C_FIELD(arg0, s8 *, 2) = 2;
}

void Entity46_State2(u8 *arg0, u8 *arg1) {
    if (0x40 & M2C_FIELD(arg1, u16 *, 2)) {
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 1);
        M2C_FIELD(arg0, s8 *, 2) = 3;
    }
}

void Entity46_State3(u8 *arg0, u8 *arg1) {
    sub_0803F43C(M2C_FIELD(arg1, void **, 0xC));
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 2);
        sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), arg0 + 0x10, 3, 1);
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x80000000);
        M2C_FIELD(arg0, s8 *, 2) = 4;
        sub_08065D44(0xC5);
    }
}

void Entity46_State4(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10));
  M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14));
  M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x18));
  if (M2C_FIELD(arg1, s32 *, 0xC) == sub_08006590(arg0, 0x18))
  {
    sub_08065D44(0xC4);
    sub_08050294();
    sub_08024608(sub_080245B4(M2C_FIELD(arg1, s32 *, 0xC)), 0, 0);
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0xFFBF & M2C_FIELD(arg1, u16 *, 2));
    M2C_FIELD(arg0, s8 *, 2) = 1;
    return;
  }
  sub_0803F43C((void *) M2C_FIELD(arg1, s32 *, 0xC));
}

void Entity46_State5(u8 *arg0, u8 *arg1) {
    if (0x40 & M2C_FIELD(arg1, u16 *, 2)) {
        sub_08024608(sub_080245B4(M2C_FIELD(arg1, s32 *, 0xC)), 0, 0);
    }
    sub_08008784(arg0);
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08025158((s32) M2C_FIELD(arg0, u8 *, 1));
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

void Entity46_Update(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r8;

    temp_r5 = arg0 + 0x44;
    temp_r8 = M2C_FIELD(arg0, void **, 0x38);
    if (!(0x40 & M2C_FIELD(temp_r5, u16 *, 2))) {
        temp_r0 = sub_08008AA4(arg0, temp_r5);
        if (temp_r0 != 0) {
            temp_r0_2 = sub_080245B4(temp_r0);
            if (sub_080245E8(temp_r0_2, 0) == 0) {
                sub_08024608(temp_r0_2, 0, 1);
                M2C_FIELD(temp_r5, u16 *, 2) = (u16) (0x40 | M2C_FIELD(temp_r5, u16 *, 2));
                M2C_FIELD(temp_r5, s32 *, 0xC) = temp_r0;
                sub_0803F420();
            }
        }
    }
    gUnk_08250284[M2C_FIELD(arg0, u8 *, 2)](arg0, temp_r5);
    if (M2C_FIELD(arg0, u8 *, 0) != 0) {
        M2C_FIELD(temp_r8, s16 *, 0) = 0x14;
        M2C_FIELD(temp_r8, s16 *, 0x2C) = 0;
        if (!(0x8000 & M2C_FIELD(temp_r5, u16 *, 2)) && (M2C_FIELD(arg0, s32 *, 0x30) & 0x80000)) {
            sub_08008784(arg0);
            sub_080009A0(arg0);
            M2C_FIELD(temp_r5, u16 *, 2) = (u16) (0x8000 | M2C_FIELD(temp_r5, u16 *, 2));
        }
    }
}
