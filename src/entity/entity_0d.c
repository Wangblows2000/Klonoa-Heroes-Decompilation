#include "global.h"

void Entity0B_UpdateCommon(struct Entity *self, void (**arg1)(u8 *, u8 *))
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  struct Entity *r;
  struct Entity0BStats *t;
  struct Entity0BData *q = ENTITY_DATA(self, Entity0BData);
  if (!(((s16) q->unk_02) & 0x8000))
  {
    r = Entity_CheckPlayerContact(self, (q->unk_02 & 0x10) == 0, &tmp);
    if (r != 0)
    {
      Player_RequestKnockback(r, tmp, 1, 1);
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled(self, tmp + 4 & 7, 2, 1);
      }
    }
  }
  arg1[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  M2C_FIELD((struct Entity *) v, s32 *, 0) = self->velX + self->accelX;
  ((struct Entity *) v)->posX = self->velY + self->accelY;
  ((struct Entity *) v)->posY = self->velZ + self->accelZ;
  M2C_FIELD((struct Entity *) z, s32 *, 0) = 0;
  ((struct Entity *) z)->posX = 0;
  ((struct Entity *) z)->posY = 0;
  tmp = Vec3_GetDirection8(z, v, z);
  if (MapCollision_TestDir(&self->posX, tmp) == 0)
  {
    self->posX += M2C_FIELD((struct Entity *) v, s32 *, 0);
    self->posY += ((struct Entity *) v)->posX;
    self->posZ += ((struct Entity *) v)->posY;
    M2C_FIELD(q, s16 *, 2) &= ~1;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) |= 1;
  }
  Vec3_DecayByTimeScale(&self->accelX, 0x20);
  if (((u8) (self->type - 13)) > 1 && self->type != 66 || (r = Entity_FindTargetablePlayerInRadius(self, 0xB504)) != 0 && Entity_IsPointOutsideHomeRange(self, &r->posX) == 0)
  {
    q->unk_08 -= 1;
    if (q->unk_08 <= 0)
    {
      self->state = 5;
    }
  }
  if (Entity_IsOutsideHomeRange(self, ((s16) q->unk_02) & 2) != 0)
  {
    q->unk_02 |= 2;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) &= ~2;
  }
  if (Entity0B_IsPlayerInRange(self) != 0)
  {
    q->unk_02 |= 4;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) &= ~4;
  }
  if (!(((s16) q->unk_02) & 0x8000))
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

struct Entity *Entity0D_Spawn(struct Entity *self)
{
  return Entity0B_SpawnType(self, 0xD, 0xD);
}
