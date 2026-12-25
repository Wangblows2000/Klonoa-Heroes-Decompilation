#include "global.h"

void sub_08024FF0(struct Entity *self, s32 arg1)
{
  u8 *priv0;
  s32 var_r1;
  s32 var_r3;
  s32 var_r2;
  priv0 = ((u8 *) self) + 0x38;
  var_r1 = ((0 - ((s8) (2 & M2C_FIELD(M2C_FIELD(priv0, void **, 0x0), u8 *, 0x30)))) >> 0x1F) & 0x02000000;
  if (1 & arg1)
  {
    var_r1 |= 0x01000000;
    var_r2 = 0x14;
  }
  else
  {
    var_r2 = 1;
  }
  var_r3 = 0xA;
  if (2 & arg1)
  {
    var_r3 = 0x14;
    var_r2 = 1;
  }
  sub_0804178C(var_r3, var_r1, var_r2, 0x10, self);
}

s32 sub_08025044(void)
{
  if (((s8) gUnk_03003670.unk_CC) == 0xA)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

s32 sub_08025064(s32 arg0)
{
  if ((sub_08025044() != 0) || (sub_080250F8(arg0) == 0))
  {
    return 1;
  }
  return 0;
}

void *sub_08025088(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  if ((temp_r0 = sub_08053034()) == 0)
  {
    return 0;
  }
  sub_08052FE0(temp_r0);
  M2C_FIELD(temp_r0, u8 *, 0) = 3;
  M2C_FIELD(temp_r0, s8 *, 1) = 0xB5;
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg1;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg1;
  M2C_FIELD(temp_r0, s32 *, 0x4C) = arg0;
  return temp_r0;
}

void EntityB5_Update(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, EntityB5Data)->unk_00 - 1;
  ENTITY_DATA(self, EntityB5Data)->unk_00 = temp_r0;
  if (temp_r0 == 0)
  {
    if (((s32 (*)()) ENTITY_DATA(self, EntityB5Data)->unk_08)(self) != 0)
    {
      ENTITY_DATA(self, EntityB5Data)->unk_00 = (s32) ENTITY_DATA(self, EntityB5Data)->unk_04;
      return;
    }
    sub_08052FE0((s32) self);
  }
}
