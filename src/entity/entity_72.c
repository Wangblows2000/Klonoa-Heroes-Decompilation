#include "global.h"

void *sub_0800A534(s32 arg0, s32 arg1, s32 arg2)
{
  u8 *e;
  s32 k = ((s32 (*)(s32, s32)) sub_0800A864)(arg0, arg1) & (arg2 << 4);
  if (k == 0)
  {
    e = sub_08053034();
    if (e == 0)
    {
      return 0;
    }
    sub_08052FE0((s32) e);
    e[0] = 3;
    e[1] = 114;
    M2C_FIELD(e, u32 *, 0x30) |= 0x100000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x20000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x80000000;
    M2C_FIELD(e, s32 *, 0x44) = arg0;
    M2C_FIELD(e, s32 *, 0x48) = arg1;
    M2C_FIELD(e, s32 *, 0x4C) = arg2;
    M2C_FIELD(e, s32 *, 0x50) = 4;
    M2C_FIELD(e, s32 *, 4) = arg0 << 13;
    M2C_FIELD(e, s32 *, 8) = 0;
    M2C_FIELD(e, s32 *, 12) = arg1 << 13;
    return e;
  }
  return 0;
}

void Entity72_Update(struct Entity *self)
{
  s32 temp_r0_2;
  s32 temp_r2;
  s32 temp_r3;
  s32 var_r8;
  u32 temp_r5;
  u32 temp_r7;
  u8 *temp_r0;
  var_r8 = 1;
  temp_r0 = sub_08006604(self, 0xB504);
  if (temp_r0 != 0)
  {
    temp_r3 = M2C_FIELD(temp_r0, s32 *, 4);
    temp_r7 = temp_r3 - self->posX;
    if (temp_r7 <= 0x2000U)
    {
      temp_r2 = M2C_FIELD(temp_r0, s32 *, 0xC);
      temp_r5 = temp_r2 - self->posZ;
      if (temp_r5 <= 0x2000U)
      {
        var_r8 = 0;
        if (ENTITY_DATA(self, Entity72Data)->unk_08 == 2)
        {
          if (((s32) temp_r7) <= 0xFFF)
          {
            M2C_FIELD(temp_r0, s32 *, 4) = (s32) (temp_r3 + 0xFFFFFF00);
          }
          else
          {
            M2C_FIELD(temp_r0, s32 *, 4) = (s32) (temp_r3 + 0x100);
          }
        }
        else
        {
          if (((s32) temp_r5) <= 0xFFF)
          {
            M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (temp_r2 + 0xFFFFFF00);
          }
          else
          {
            M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (temp_r2 + 0x100);
          }
        }
      }
    }
  }
  temp_r0_2 = ENTITY_DATA(self, Entity72Data)->unk_0C - 1;
  ENTITY_DATA(self, Entity72Data)->unk_0C = temp_r0_2;
  if (temp_r0_2 == 0)
  {
    sub_0800A81C(ENTITY_DATA(self, Entity72Data)->unk_00, ENTITY_DATA(self, Entity72Data)->unk_04, ENTITY_DATA(self, Entity72Data)->unk_08);
    sub_0800A850(ENTITY_DATA(self, Entity72Data)->unk_00, ENTITY_DATA(self, Entity72Data)->unk_04);
  }
  if ((((s32) ENTITY_DATA(self, Entity72Data)->unk_0C) <= 0) && (var_r8 != 0))
  {
    sub_08052FE0((s32) self);
  }
}
