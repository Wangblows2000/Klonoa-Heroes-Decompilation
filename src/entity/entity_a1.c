#include "global.h"

void *EntityA1_SpawnTargetShake(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *e = Entity_Alloc();
  void *r;
  if (e != 0)
  {
    Entity_Clear((s32) e);
    e[0] = 3;
    e[1] = 161;
    M2C_FIELD(e, u32 *, 0x30) |= 0x100000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x20000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x80000000;
    M2C_FIELD(e, s32 *, 0x44) = M2C_FIELD((u8 *) (&gGameState), s32 *, 0x198);
    M2C_FIELD(e, s32 *, 0x48) = arg1;
    M2C_FIELD(e, s32 *, 0x4C) = arg2;
    M2C_FIELD(e, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(e, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(e, s32 *, 12) = M2C_FIELD(arg0, s32 *, 12);
    M2C_FIELD((u8 *) (&gGameState), u8 **, 0x198) = e;
    r = e;
  }
  else
  {
    r = 0;
  }
  return r;
}

void EntityA1_Update(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r4;
  s32 var_r1;
  u8 *temp_r6;
  temp_r6 = ENTITY_DATA(self, EntityA1Data)->unk_00;
  temp_r0 = ENTITY_DATA(self, EntityA1Data)->unk_04;
  if (temp_r0 > 0)
  {
    temp_r4 = temp_r0 - 1;
    ENTITY_DATA(self, EntityA1Data)->unk_04 = temp_r4;
    var_r1 = temp_r4 / 10;
    if (var_r1 > 3)
    {
      var_r1 = 3;
    }
    if (temp_r4 & 1)
    {
      self->posX = (s32) M2C_FIELD(temp_r6, s32 *, 4);
      self->posZ = (s32) (M2C_FIELD(temp_r6, s32 *, 0xC) + (var_r1 << 8));
      return;
    }
    self->posX = (s32) M2C_FIELD(temp_r6, s32 *, 4);
    self->posZ = (s32) (M2C_FIELD(temp_r6, s32 *, 0xC) - (var_r1 << 8));
    return;
  }
  gGameState.unk_198 = temp_r6;
  Entity_Clear((s32) self);
}
