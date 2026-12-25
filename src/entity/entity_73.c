#include "global.h"

void sub_0800B1C0(s32 arg0) {
    if (arg0 != 0) {
        sub_080550D8(0x0400000C, 0x1F0DU);
    } else {
        sub_080550D8(0x0400000C, 0x1E0DU);
    }
    sub_080550D8(0x04000050, 0x1A44U);
    sub_080550D8(0x04000048, (0xFF00 & sub_080550FC(0x04000048)) | 0x3F);
    sub_080550D8(0x0400004A, (0xFF00 & sub_080550FC(0x0400004A)) | 0x1B);
    sub_080550D8(0x04000000, (0x9FFF & sub_080550FC(0x04000000)) | 0x2000);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_73", sub_0800B254);

INCLUDE_ASM("asm/nonmatchings/entity/entity_73", sub_0800B338);

INCLUDE_ASM("asm/nonmatchings/entity/entity_73", sub_0800B370);

void Entity73_State0(void) {

}

void Entity73_State1(u8 *arg0, u8 *arg1)
{
  u8 *v1;
  s32 v0;
  s32 temp_r0;
  v0 = sub_08006538(M2C_FIELD(arg1, void **, 8), M2C_FIELD(arg1, u8 *, 0xC));
  v1 = gUnk_0806832C;
  temp_r0 = sub_080078CC(v0, M2C_FIELD((4 * (M2C_FIELD(arg1, u8 *, 0xC) & 1)) + v1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), 0x1800);
  M2C_FIELD(arg1, s32 *, 4) = temp_r0;
  if ((-1) == M2C_FIELD(arg1, s32 *, 4))
  {
    M2C_FIELD(arg1, s32 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
  M2C_FIELD(arg1, u8 *, 0xE) = (u8) (M2C_FIELD(arg1 + 0xe, u8 *, 0x0) - 1);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_73", Entity73_State2);

void Entity73_State3(u8 *arg0, u8 *arg1)
{
  u32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u8 *, 0xE) - 1;
  M2C_FIELD(arg1, u8 *, 0xE) = temp_r0;
  if (((s32) ((s8) temp_r0)) <= 1)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void Entity73_State4(u8 *arg0, u8 *arg1) {
    s32 var_r0;
    u8 *temp_r3;

    M2C_FIELD(arg1, u8 *, 0xF) = (u8) (M2C_FIELD(arg1, u8 *, 0xF) - 1);
    M2C_FIELD(arg1, u8 *, 0xD) = (u8) M2C_FIELD(arg1, u8 *, 0xC);
    temp_r3 = sub_08006538(M2C_FIELD(arg1, void **, 8), 0);
    var_r0 = 0x20 - (s8) M2C_FIELD(arg1, u8 *, 0xF);
    if (var_r0 < 0) {
        var_r0 += 3;
    }
    sub_080079B8((s32) temp_r3, 0xA, 8 - (var_r0 >> 2), 8);
    sub_0800B1C0(1 & M2C_FIELD(arg1, u8 *, 0xD));
    sub_080550D8(0x04000000, (u16) (sub_080550FC(0x04000000) | 0x2400));
    sub_080550D8(0x04000052, 0x1010U);
    if ((s32) (s8) M2C_FIELD(arg1, u8 *, 0xF) <= 3) {
        M2C_FIELD(arg1, u8 *, 0xC) = (u8) (M2C_FIELD(arg1, u8 *, 0xC) + 1);
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

void Entity73_State8(u8 *arg0, u8 *arg1)
{
  s32 temp_r1;
  M2C_FIELD(arg1, u8 *, 0xD) = (u8) M2C_FIELD(arg1, u8 *, 0xC);
  sub_08007954(sub_08006538(M2C_FIELD(arg1, void **, 8), (s32) ((s8) M2C_FIELD(arg1, u8 *, 0xD))), 0xA, 0);
  sub_0800B1C0(1 & M2C_FIELD(arg1, u8 *, 0xD));
  sub_080550D8(0x04000000, (u16) (sub_080550FC(0x04000000) | 0x2400));
  sub_080550D8(0x04000052, 0x1010U);
  temp_r1 = M2C_FIELD(arg1, u8 *, 0xC);
  M2C_FIELD(arg1, u8 *, 0xC) = temp_r1 + 1;
  if (7U >= M2C_FIELD(arg1, u8 *, 0xC))
  {
    M2C_FIELD(arg0, u8 *, 2) -= 3;
  }
  else
  {
    M2C_FIELD(arg1, s8 *, 0xF) = 0x14;
    M2C_FIELD(arg1, u8 *, 0xC) = temp_r1 - 1;
    M2C_FIELD(arg0, u8 *, 2) = M2C_FIELD(arg0, u8 *, 2) + 1;
  }
  M2C_FIELD(arg1, s8 *, 0xE) = 4;
}

void Entity73_State9(u8 *arg0, u8 *arg1)
{
  u8 *v0;
  s32 temp_r1;
  s32 temp_r0;
  s32 temp_r0_2;
  s32 var_r1;
  u8 *temp_r0_3;
  temp_r0 = M2C_FIELD(arg1, u8 *, 0xE) - 1;
  M2C_FIELD(arg1, u8 *, 0xE) = M2C_FIELD(arg1, u8 *, 0xE) - 1;
  if (((s32) (temp_r0 << 0x18)) > 0)
  {
    return;
  }
  M2C_FIELD(arg1, u8 *, 0xE) = 4U;
  M2C_FIELD(arg1, u8 *, 0xD) = (u8) M2C_FIELD(arg1, u8 *, 0xC);
  v0 = arg1;
  sub_08007954(sub_08006538(M2C_FIELD(arg1, void **, 8), (s32) ((s8) M2C_FIELD(arg1, u8 *, 0xD))), 0xA, 0);
  sub_0800B1C0(1 & M2C_FIELD(arg1, u8 *, 0xD));
  var_r1 = (M2C_FIELD(arg1, u8 *, 0xC) == 7) ? (6) : (7);
  M2C_FIELD(v0, u8 *, 0xC) = var_r1;
  temp_r0_2 = M2C_FIELD(arg1, u8 *, 0xF) - 1;
  M2C_FIELD(arg1, u8 *, 0xF) = temp_r0_2;
  if ((((s32) (temp_r0_2 << 0x18)) <= 0) && (!(1 & M2C_FIELD(arg1, u8 *, 0xD))))
  {
    M2C_FIELD(arg1, u8 *, 0xC) = 7U;
    M2C_FIELD(arg0, u8 *, 2) += 1;
  }
  temp_r1 = (s8) M2C_FIELD(arg1, u8 *, 0xF);
  if (((temp_r1 == 0x13) || (temp_r1 == 0xC)) || (temp_r1 == 4))
  {
    temp_r0_3 = sub_08006604(arg0, 0xB504);
    if (temp_r0_3 != 0)
    {
      M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0_3, u32 *, 4);
      M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r0_3, s32 *, 8);
      M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xC);
      sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 1, 0);
    }
  }
}

void Entity73_State14(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u8 *, 0xE) - 1;
  M2C_FIELD(arg1, u8 *, 0xE) = temp_r0;
  if (((s32) (temp_r0 << 0x18)) > 0)
  {
    return;
  }
  sub_080550D8(0x04000000, 0xDBFF & sub_080550FC(0x04000000));
  sub_080550D8(0x04000052, 0x808U);
  sub_080550D8(0x04000050, 0U);
  sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
  sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_73", Entity73_Update);
