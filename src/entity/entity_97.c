#include "global.h"

s32 Position_IsOnScreen(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r1_2;
  temp_r1 = (((s32) M2C_FIELD(arg0, s32 *, 0)) >> 8) - gInput.unk_62;
  if ((temp_r1 >= (-0x20)) && (temp_r1 <= ((s32) (gGameState.unk_E4 + 0x20))))
  {
    temp_r1_2 = (((s32) M2C_FIELD(arg0, s32 *, 8)) >> 8) - gInput.unk_64;
    if ((temp_r1_2 >= (-0x20)) && (temp_r1_2 <= ((s32) (gGameState.unk_E6 + 0x20))))
    {
      return 1;
    }
  }
  return 0;
}

void *Entity97_SpawnOrRemove(struct Entity *self)
{
  u8 *e;
  if (Position_IsOnScreen(((u8 *) self) + 4) && ((e = Entity_CreateEffect(151, 139)) != 0))
  {
    M2C_FIELD(e, void **, 0x3C) = Entity8B_DrawScaled;
    M2C_FIELD(e, u8 **, 0x44) = self;
    M2C_FIELD(e, s32 *, 4) = self->posX;
    M2C_FIELD(e, s32 *, 8) = self->posY;
    M2C_FIELD(e, s32 *, 12) = self->posZ;
    M2C_FIELD(e, s32 *, 0x4C) = self->posY;
    M2C_FIELD(e, s32 *, 0x14) = 0x120;
    M2C_FIELD(e, s32 *, 0x20) = -8;
    M2C_FIELD(e, s32 *, 0x50) = 0;
    e[2] = 1;
    self->velX = (self->velY = (self->velZ = 0));
    M2C_FIELD(self, u32 *, 0x30) |= 0x80;
    M2C_FIELD(self, u32 *, 0x30) |= 0x80000000;
    return e;
  }
  Entity_Destroy(self);
  return 0;
}

void Entity97_State1(struct Entity *self)
{
  s32 temp_r1;
  s32 temp_r2_2;
  u8 *temp_r3;
  temp_r3 = ENTITY_DATA(self, Entity97Data)->unk_00;
  ENTITY_DATA(self, Entity97Data)->unk_0C += 0x10;
  temp_r1 = ENTITY_DATA(self, Entity97Data)->unk_08 + self->velY;
  ENTITY_DATA(self, Entity97Data)->unk_08 = temp_r1;
  temp_r2_2 = self->velY + self->accelY;
  self->velY = temp_r2_2;
  if (temp_r1 <= 0x1000)
  {
    if (temp_r2_2 < 0)
    {
      Entity_Destroy(temp_r3);
      ENTITY_DATA(self, Entity97Data)->unk_0C = 0x100;
      self->state = 2;
      return;
    }
  }
  M2C_FIELD(temp_r3, s32 *, 8) = (s32) ENTITY_DATA(self, Entity97Data)->unk_08;
}

void Entity97_State2(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity97Data)->unk_0C - 0x10;
  ENTITY_DATA(self, Entity97Data)->unk_0C = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = 3;
  }
}

extern void (*const gEntity97StateFuncs_000A70[])(u8 *arg0) __asm__("gEntity97StateFuncs");

void Entity97_Update(struct Entity *self)
{
  gEntity97StateFuncs_000A70[((u8 *) self)[2]](self);
}
