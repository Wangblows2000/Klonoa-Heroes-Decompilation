#include "global.h"

struct Entity *Entity82_Spawn(struct Entity *arg0, s32 arg1)
{
  struct Entity *v0;
  struct Entity *temp_r0;
  v0 = arg0;
  temp_r0 = Entity81_SpawnType(0x82, v0, arg1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 2);
  Entity_SetHitboxSize(temp_r0, 8, 8);
  temp_r0->flags = temp_r0->flags & -0x800001 | 0x400000;
  return temp_r0;
}

typedef struct { s32 x, y, z; } V3_01CD78;

void Entity83_OnHit(s32 arg0, struct Entity *e, s32 dir)
{
  V3_01CD78 v;
  s32 d;
  struct Entity *o = ENTITY_DATA(e, Entity83Data)->unk_04;
  if (M2C_FIELD(o, u16 *, 0) == 0x7603)
  {
    d = Vec3_GetDirection8(&e->posX, &o->posX, (struct Entity *) (&v));
    if (dir == d || dir == (d + 1 & 7) || dir == (d - 1 & 7))
    {
      d = Position_GetAngle(&e->posX, &o->posX);
      e->velX = (gSineTable[d + 0x40 & 0xFF] >> 4) * 4;
      e->velY = 0x180;
      e->velZ = (gSineTable[d & 0xFF] >> 4) * 4;
      ENTITY_DATA(e, Entity83Data)->unk_08 |= 0x10000;
      Sprite_Resume(e->sprite);
      return;
    }
  }
  ENTITY_DATA(e, Entity83Data)->unk_08 |= 0x10000;
  Vec3_FromDirection(dir, &e->velX, 4, 1);
  e->velY = 0x180;
  Sprite_Resume(e->sprite);
}

struct Entity *Entity83_Spawn(struct Vec3 *arg0, struct Entity *arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(0x83, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity_DrawSprite2;
  temp_r0->onHit = Entity83_OnHit;
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x81);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetOffscreenShadow(temp_r0->sprite);
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 4);
  Entity_SetHitboxSize(temp_r0, 0x10, 0x10);
  temp_r0->posX = arg0->x;
  temp_r0->posY = arg0->y;
  temp_r0->posZ = arg0->z;
  temp_r0->velX = 0;
  temp_r0->velY = 0x800;
  temp_r0->velZ = 0;
  ENTITY_DATA(temp_r0, Entity83Data)->unk_00 = 0x1E;
  ENTITY_DATA(temp_r0, Entity83Data)->unk_04 = arg1;
  temp_r0->state = 1;
  m4aSongNumStart(0xFE);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x96);
  }
  return temp_r0;
}

void Entity83_State1(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity83Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity83Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state += 1;
  }
}

void Entity83_State2(struct Entity *self)
{
  s32 r;
  s32 v;
  struct Entity *t = Entity_FindPlayerInRadius(self, 0xB504);
  if (t != 0)
  {
    self->posX = t->posX;
    self->posZ = t->posZ;
  }
  else
  {
    self->posX = self->posX - (0x1000 - (Random_Next() & 0x1FFF));
    self->posZ = self->posZ - (0x1000 - (Random_Next() & 0x1FFF));
  }
  if (Random_Next() & 7)
  {
    self->velX = (Random_Next() & 0x3FF) + -0x200;
    self->velY = -0x800;
    self->velZ = (Random_Next() & 0x3FF) + -0x200;
  }
  else
  {
    self->velX = 0;
    self->velY = -0x800;
    self->velZ = 0;
  }
  ENTITY_DATA(self, Entity83Data)->unk_00 = 0x258;
  self->state += 2;
  Sprite_SetAnim(self->sprite, self->direction, 5);
}

void Entity83_State3(struct Entity *None)
{
}

void Entity83_State4(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity83Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity83Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state += 1;
  }
}

void Entity83_State5(struct Entity *self)
{
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

s32 Entity83_TryHitOwner(struct Entity *arg0, struct Entity *arg1)
{
  s32 temp_r5;
  s32 temp_r0;
  s32 temp_r2;
  u8 temp_r0_2;
  struct Stats *temp_r1;
  temp_r2 = arg1->posX - arg0->posX >> 8;
  temp_r0 = arg1->posZ - arg0->posZ >> 8;
  if (temp_r2 * temp_r2 + temp_r0 * temp_r0 <= 0x3FF)
  {
    temp_r1 = arg0->stats;
    temp_r5 = M2C_FIELD(temp_r1, s16 *, 0x1A);
    M2C_FIELD(temp_r1, s16 *, 0x1A) = M2C_FIELD(arg1->stats, s16 *, 0x1A);
    temp_r0_2 = Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 3, 0)->type;
    if (temp_r0_2 == 0x76 || temp_r0_2 == 0x89)
    {
      return 1;
    }
    M2C_FIELD(arg0->stats, s16 *, 0x1A) = temp_r5;
    goto block_5;
  }
  block_5:
  return 0;

}

typedef struct { s32 x, y, z; } V3_01D028;

void Entity83_Update(struct Entity *e)
{
  V3_01D028 v;
  V3_01D028 u;
  V3_01D028 w;
  s32 d;
  s32 r;
  s32 n;
  struct Entity *t;
  struct Entity *o = ENTITY_DATA(e, Entity83Data)->unk_04;
  if (M2C_FIELD(o, u16 *, 0) != 0x7603)
  {
    Entity83_State5(e);
    return;
  }
  t = Entity_CheckPlayerContact(e, (((u32) ENTITY_DATA(e, Entity83Data)->unk_08) >> 3 & 1) == 0, &d);
  if (t)
  {
    Player_RequestKnockback(t, d, 2, 1);
    Entity_SetKnockback(e, d + 4 & 7, 1, 1);
    ENTITY_DATA(e, Entity83Data)->unk_0C = 16;
    ENTITY_DATA(e, Entity83Data)->unk_08 |= 8;
  }
  else
  {
    ENTITY_DATA(e, Entity83Data)->unk_08 &= ~8;
  }
  gEntity83StateTable[e->state](e);
  if (e->active == 0)
    return;
  M2C_FIELD((struct Entity *) (&w), s32 *, 0) = e->velX + e->accelX;
  ((struct Entity *) (&w))->posY = e->velZ + e->accelZ;
  d = Direction_FromVelocity((struct Entity *) (&w));
  Vec3_FromDirection(d, (struct Entity *) (&v), 16, 1);
  M2C_FIELD((struct Entity *) (&v), s32 *, 0) += e->posX + M2C_FIELD((struct Entity *) (&w), s32 *, 0);
  ((struct Entity *) (&v))->posY += e->posZ + ((struct Entity *) (&w))->posY;
  r = CollisionMap_GetWallShapeAt(M2C_FIELD((struct Entity *) (&v), s32 *, 0), ((struct Entity *) (&v))->posY);
  if (r == 0)
  {
    e->posX += M2C_FIELD((struct Entity *) (&w), s32 *, 0);
    e->posZ += ((struct Entity *) (&w))->posY;
    ENTITY_DATA(e, Entity83Data)->unk_08 &= ~1;
  }
  else
  {
    ENTITY_DATA(e, Entity83Data)->unk_08 |= 1;
    if (ENTITY_DATA(e, Entity83Data)->unk_08 & 0x10000)
    {
      M2C_FIELD((struct Entity *) (&v), s32 *, 0) >>= 8;
      ((struct Entity *) (&v))->posY >>= 8;
      d = ((u8 (*)(s32, s32, u32)) WallSlide_GetDirection)((struct Entity *) (&v), d, r);
      n = Sqrt(e->velX * e->velX + e->velZ * e->velZ);
      Vec3_FromDirection(d, (struct Entity *) (&u), n, 0x100);
      e->velX = M2C_FIELD((struct Entity *) (&u), s32 *, 0);
      e->velZ = ((struct Entity *) (&u))->posY;
      Entity_PlaySoundIfOnScreen(e, 0x100);
    }
  }
  e->posY += e->velY;
  e->velY -= 0x10;
  if (e->posY <= 0)
  {
    e->posY = 0;
    if (ENTITY_DATA(e, Entity83Data)->unk_08 & 0x10000)
      e->velY = -(e->velY / 2);
    else
      e->velY = -(e->velY / 8);
    e->velX >>= 1;
    e->velZ >>= 1;
    if (e->velY <= 31)
    {
      e->velX = (e->velY = (e->velZ = 0));
      ENTITY_DATA(e, Entity83Data)->unk_08 &= 0xFFFEFFFF;
      Sprite_Stop(e->sprite);
    }
    else
    {
      Entity_PlaySoundIfOnScreen(e, 0xFF);
    }
  }
  if (ENTITY_DATA(e, Entity83Data)->unk_0C > 0)
  {
    if (ENTITY_DATA(e, Entity83Data)->unk_0C <= 15)
    {
      e->accelX -= e->accelX >> 4;
      e->accelY -= e->accelY >> 4;
      e->accelZ -= e->accelZ >> 4;
    }
    ENTITY_DATA(e, Entity83Data)->unk_0C--;
  }
  else
  {
    e->accelX = 0;
    e->accelY = 0;
    e->accelZ = 0;
  }
  if (ENTITY_DATA(e, Entity83Data)->unk_08 & 0x10000 && Entity83_TryHitOwner(e, o))
  {
    Entity8A_Spawn(&e->posX, 0x100);
    e->state = 5;
  }
  if (e->state > 2 && ENTITY_DATA(e, Entity83Data)->unk_00 <= 59)
  {
    if (ENTITY_DATA(e, Entity83Data)->unk_00 & 2)
      e->callback = Entity_DrawSprite2;
    else
      e->callback = 0;
  }
}
