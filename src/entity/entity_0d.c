#include "global.h"

void Entity0B_UpdateCommon(struct Entity *self, void (**arg1)(u8 *, u8 *))
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  u8 *r;
  struct Stats *t;
  u8 *q = ((u8 *) self) + 0x44;
  if (!(M2C_FIELD(q, s16 *, 2) & 0x8000))
  {
    r = Entity_CheckPlayerContact(self, (M2C_FIELD(q, u16 *, 2) & 0x10) == 0, &tmp);
    if (r != 0)
    {
      Player_RequestKnockback(r, tmp, 1, 1);
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled((s32) self, (tmp + 4) & 7, 2, 1);
      }
    }
  }
  arg1[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v[0] = self->velX + self->accelX;
  v[1] = self->velY + self->accelY;
  v[2] = self->velZ + self->accelZ;
  z[0] = 0;
  z[1] = 0;
  z[2] = 0;
  tmp = Vec3_GetDirection8(z, v, z);
  if (MapCollision_TestDir((s32) (((u8 *) self) + 4), tmp) == 0)
  {
    self->posX += v[0];
    self->posY += v[1];
    self->posZ += v[2];
    M2C_FIELD(q, s16 *, 2) &= ~1;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) |= 1;
  }
  Vec3_DecayByTimeScale((s32) (((u8 *) self) + 0x1C), 0x20);
  if (((((u8) (self->type - 13)) > 1) && (self->type != 66)) || (((r = Entity_FindTargetablePlayerInRadius(self, 0xB504)) != 0) && (Entity_IsPointOutsideHomeRange(self, r + 4) == 0)))
  {
    M2C_FIELD(q, s16 *, 8) -= 1;
    if (M2C_FIELD(q, s16 *, 8) <= 0)
    {
      self->state = 5;
    }
  }
  if (Entity_IsOutsideHomeRange(self, M2C_FIELD(q, s16 *, 2) & 2) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 2;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) &= ~2;
  }
  if (Entity0B_IsPlayerInRange((s32) self) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 4;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) &= ~4;
  }
  if (!(M2C_FIELD(q, s16 *, 2) & 0x8000))
  {
    t = self->stats;
    if (t->unk_2C != 0)
    {
      t->unk_2C -= 1;
    }
    if (t->unk_00 <= 0)
    {
      t->unk_2C = 0;
      M2C_FIELD(q, s16 *, 2) |= 0x8000;
      self->state = 8;
    }
    if (self->flags & 0x80000)
    {
      M2C_FIELD(q, s16 *, 2) |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}

s32 Entity0D_Spawn(struct Entity *self)
{
  return (s32) Entity0B_SpawnType(self, 0xD, 0xD);
}
