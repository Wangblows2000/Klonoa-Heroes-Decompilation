#include "global.h"

extern s8 gEntity2DShotOffsetsA_00E078[][4] __asm__("gEntity2DShotOffsetsA");
extern s8 gEntity2DShotOffsetsB_00E078[][4] __asm__("gEntity2DShotOffsetsB");
void *Entity50_SpawnAtAngle_00E078(s32 *arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4) __asm__("Entity50_SpawnAtAngle");
void *Entity53_SpawnLobbed_00E078(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) __asm__("Entity53_SpawnLobbed");

void Entity2D_State8(struct Entity *self, struct Entity2DData *data)
{
  struct Vec3 a;
  struct Vec3 b;
  s32 i;
  s32 fire = 0;
  u8 dir;
  s32 x;
  struct EnemyStatsEntry *t;
  data->timer -= 1;
  if (((u16) data->flags) & 0x100)
  {
    if (data->timer == 30)
    {
      fire = 1;
    }
  }
  else
  {
    if (data->timer == 20)
    {
      fire = 1;
    }
  }
  if (fire)
  {
    for (i = 0; i < 2; i++)
    {
      t = EnemyStats_GetEntry(0, self->type);
      if (((u16) data->flags) & 0x100)
      {
        a.x = self->posX + (gEntity2DShotOffsetsB_00E078[self->direction][i * 2] << 8);
        ((struct Entity *) &a)->posX = self->posY + 0x1000;
        ((struct Entity *) &a)->posY = self->posZ + (gEntity2DShotOffsetsB_00E078[self->direction][i * 2 + 1] << 8);
        x = data->targetX;
        b.x = gEntity2DShotOffsetsB_00E078[self->direction][i * 2] + x << 8;
        b.y = data->targetY << 8;
        x = data->targetZ;
        b.z = gEntity2DShotOffsetsB_00E078[self->direction][i * 2 + 1] + x << 8;
        Entity53_SpawnLobbed_00E078(&a, &b, 32, 60, (s16) t->typeParam1, t->typeParam2, self->flags & 0xE00, 0x200);
      }
      else
      {
        a.x = self->posX + (gEntity2DShotOffsetsA_00E078[self->direction][i * 2] << 8);
        ((struct Entity *) &a)->posX = self->posY + 0x800;
        ((struct Entity *) &a)->posY = self->posZ + (gEntity2DShotOffsetsA_00E078[self->direction][i * 2 + 1] << 8);
        x = data->targetX;
        b.x = gEntity2DShotOffsetsA_00E078[self->direction][i * 2] + x << 8;
        b.y = (data->targetY << 8) + 0x800;
        x = data->targetZ;
        b.z = gEntity2DShotOffsetsA_00E078[self->direction][i * 2 + 1] + x << 8;
        if (((u16) data->flags) & 0xC0)
        {
          dir = ArcTan2(b.x - a.x >> 8, b.z - ((struct Entity *) &a)->posY >> 8) >> 8;
        }
        else
        {
          dir = Direction_ToAngle(self->direction);
        }
        Entity50_SpawnAtAngle_00E078(&a, dir, (s16) t->typeParam1, t->typeParam2, self->flags & 0xE00);
      }
    }

    Entity_PlaySoundIfOnScreen(self, 0xAC);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  if (data->timer <= 0)
  {
    Sprite_Resume(self->sprite);
    Sprite_SetAnim(self->sprite, self->direction, data->animSet->idleAnim);
    data->timer = 60;
    self->state = 9;
    self->substate = 1;
  }
}

void Entity2D_Update(struct Entity *self)
{
  struct Vec3 v;
  struct Vec3 z;
  s32 tmp;
  struct Entity *r;
  struct Entity2DData *q = ENTITY_DATA(self, Entity2DData);
  u8 *t = self->stats;
  if (!(q->flags & 0x8000))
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
  v.x = self->velX + self->accelX;
  ((struct Entity *) &v)->posY = self->velZ + self->accelZ;
  tmp = Direction_FromVelocity(&v);
  Vec3_FromDirection(tmp, &z, 16, 1);
  z.x += self->posX + v.x;
  ((struct Entity *) &z)->posY += self->posZ + ((struct Entity *) &v)->posY;
  if (CollisionMap_GetWallTypeAt(z.x, ((struct Entity *) &z)->posY) == 0)
  {
    self->posX += v.x;
    self->posZ += ((struct Entity *) &v)->posY;
    q->flags &= ~1;
  }
  else
  {
    q->flags |= 1;
  }
  Vec3_DecayByTimeScale(&self->accelX, 0x20);
  if (!(((u16) q->flags) & 4))
  {
    if (Entity14_IsPlayerInRange(self) != 0)
    {
      q->flags |= 4;
    }
  }
  if (Entity_FindTargetablePlayerInRadius(self, Entity_GetRange2(self)) != 0)
  {
    q->flags |= 8;
  }
  else
  {
    q->flags &= ~8;
  }
  if (Entity_IsOutsideHomeRange(self, q->flags & 2) != 0)
  {
    q->flags |= 2;
  }
  else
  {
    q->flags &= ~2;
  }
  if (!(q->flags & 0x8000))
  {
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
    }
    if (M2C_FIELD(t, s16 *, 0) <= 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) = 0;
      q->flags |= 0x8000;
      self->state = 10;
    }
    if (self->flags & 0x80000)
    {
      q->flags |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}
