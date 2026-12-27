#include "global.h"

extern s8 gEntity2DShotOffsetsA_00E078[][4] __asm__("gEntity2DShotOffsetsA");
extern s8 gEntity2DShotOffsetsB_00E078[][4] __asm__("gEntity2DShotOffsetsB");
void *Entity50_SpawnAtAngle_00E078(s32 *arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4) __asm__("Entity50_SpawnAtAngle");
void *Entity53_SpawnLobbed_00E078(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) __asm__("Entity53_SpawnLobbed");

void Entity2D_State8(struct Entity *self, struct Entity2DData *data)
{
  s32 a[3];
  struct Vec3 b;
  s32 i;
  s32 fire = 0;
  u8 dir;
  s32 x;
  struct EnemyStatsInfo *t;
  data->unk_00 -= 1;
  if (((u16) data->unk_02) & 0x100)
  {
    if (data->unk_00 == 30)
    {
      fire = 1;
    }
  }
  else
  {
    if (data->unk_00 == 20)
    {
      fire = 1;
    }
  }
  if (fire)
  {
    for (i = 0; i < 2; i++)
    {
      t = EnemyStats_GetEntry(0, self->type);
      if (((u16) data->unk_02) & 0x100)
      {
        M2C_FIELD((struct Entity *) a, s32 *, 0) = self->posX + (gEntity2DShotOffsetsB_00E078[self->direction][i * 2] << 8);
        ((struct Entity *) a)->posX = self->posY + 0x1000;
        ((struct Entity *) a)->posY = self->posZ + (gEntity2DShotOffsetsB_00E078[self->direction][i * 2 + 1] << 8);
        x = data->unk_04;
        b.x = gEntity2DShotOffsetsB_00E078[self->direction][i * 2] + x << 8;
        b.y = data->unk_06 << 8;
        x = data->unk_08;
        b.z = gEntity2DShotOffsetsB_00E078[self->direction][i * 2 + 1] + x << 8;
        Entity53_SpawnLobbed_00E078(a, &b, 32, 60, M2C_FIELD(t, s16 *, 0x16), t->unk_1E, self->flags & 0xE00, 0x200);
      }
      else
      {
        M2C_FIELD((struct Entity *) a, s32 *, 0) = self->posX + (gEntity2DShotOffsetsA_00E078[self->direction][i * 2] << 8);
        ((struct Entity *) a)->posX = self->posY + 0x800;
        ((struct Entity *) a)->posY = self->posZ + (gEntity2DShotOffsetsA_00E078[self->direction][i * 2 + 1] << 8);
        x = data->unk_04;
        b.x = gEntity2DShotOffsetsA_00E078[self->direction][i * 2] + x << 8;
        b.y = (data->unk_06 << 8) + 0x800;
        x = data->unk_08;
        b.z = gEntity2DShotOffsetsA_00E078[self->direction][i * 2 + 1] + x << 8;
        if (((u16) data->unk_02) & 0xC0)
        {
          dir = ArcTan2(b.x - M2C_FIELD((struct Entity *) a, s32 *, 0) >> 8, b.z - ((struct Entity *) a)->posY >> 8) >> 8;
        }
        else
        {
          dir = Direction_ToAngle(self->direction);
        }
        Entity50_SpawnAtAngle_00E078(a, dir, M2C_FIELD(t, s16 *, 0x16), t->unk_1E, self->flags & 0xE00);
      }
    }

    Entity_PlaySoundIfOnScreen(self, 0xAC);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  if (data->unk_00 <= 0)
  {
    Sprite_Resume(self->sprite);
    Sprite_SetAnim(self->sprite, self->direction, data->unk_0C->unk_00);
    data->unk_00 = 60;
    self->state = 9;
    self->substate = 1;
  }
}

void Entity2D_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  struct Entity *r;
  struct Entity2DData *q = ENTITY_DATA(self, Entity2DData);
  u8 *t = self->stats;
  if (!(q->unk_02 & 0x8000))
  {
    r = Entity_CheckPlayerContact(self, 0, &tmp);
    if (r != 0)
    {
      Player_RequestKnockback(r, tmp, 1, 2);
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled(self, tmp + 4 & 7, 1, 1);
      }
    }
  }
  gEntity2DStateFuncs[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  M2C_FIELD((struct Entity *) v, s32 *, 0) = self->velX + self->accelX;
  ((struct Entity *) v)->posY = self->velZ + self->accelZ;
  tmp = Direction_FromVelocity(v);
  Vec3_FromDirection(tmp, z, 16, 1);
  M2C_FIELD((struct Entity *) z, s32 *, 0) += self->posX + M2C_FIELD((struct Entity *) v, s32 *, 0);
  ((struct Entity *) z)->posY += self->posZ + ((struct Entity *) v)->posY;
  if (CollisionMap_GetWallTypeAt(M2C_FIELD((struct Entity *) z, s32 *, 0), ((struct Entity *) z)->posY) == 0)
  {
    self->posX += M2C_FIELD((struct Entity *) v, s32 *, 0);
    self->posZ += ((struct Entity *) v)->posY;
    q->unk_02 &= ~1;
  }
  else
  {
    q->unk_02 |= 1;
  }
  Vec3_DecayByTimeScale(&self->accelX, 0x20);
  if (!(((u16) q->unk_02) & 4))
  {
    if (Entity14_IsPlayerInRange(self) != 0)
    {
      M2C_FIELD(q, u16 *, 2) |= 4;
    }
  }
  if (Entity_FindTargetablePlayerInRadius(self, Entity_GetRange2(self)) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 8;
  }
  else
  {
    q->unk_02 &= ~8;
  }
  if (Entity_IsOutsideHomeRange(self, q->unk_02 & 2) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 2;
  }
  else
  {
    q->unk_02 &= ~2;
  }
  if (!(q->unk_02 & 0x8000))
  {
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
    }
    if (M2C_FIELD(t, s16 *, 0) <= 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) = 0;
      q->unk_02 |= 0x8000;
      self->state = 10;
    }
    if (self->flags & 0x80000)
    {
      q->unk_02 |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}
