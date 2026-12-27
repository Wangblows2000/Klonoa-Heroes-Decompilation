#include "global.h"

void Entity80_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  if (ENTITY_DATA(arg1, Entity80Data)->unk_08 & 0x100)
  {
    Entity_SetKnockback(arg1, arg2, 2, 1);
    if (arg1->posY != 0)
    {
      arg1->velX = 0;
      arg1->velY = 0;
      arg1->velZ = 0;
    }
  }
}

struct Entity *Entity80_Spawn(struct Vec3 *a)
{
  s32 f;
  struct Entity *p;
  if (CollisionMap_GetWallTypeAt(a->x, a->z) || (p = Entity_CreateEnemy(128, 0)) == 0)
  {
    return 0;
  }
  p->onHit = Entity80_OnHit;
  Sprite_InitEnemy(M2C_FIELD(p, s32 *, 0x34), 128);
  Sprite_ClearShadow(p->sprite);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 2);
  Entity_SetHitboxSize(p, 8, 8);
  p->posX = a->x;
  p->posY = a->y;
  p->posZ = a->z;
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 0);
  Sprite_Stop(p->sprite);
  f = p->flags;
  f &= 0xFF7FFFFF;
  f |= 0x100000;
  f |= 0x20000;
  f |= 0x80000000;
  p->flags = f;
  if (Random_Next() % 3 == 0 && (*((struct SharedWork *) (&gSharedWork))).unk_18 <= 5)
  {
    ENTITY_DATA(p, Entity80Data)->unk_00 = 120;
    p->state = 2;
    (*((struct SharedWork *) (&gSharedWork))).unk_18++;
  }
  else
  {
    ENTITY_DATA(p, Entity80Data)->unk_00 = 240;
    {
      s32 k = 1;
      p->state = k;
      p->stats->unk_00 = k;
    }
  }
  ENTITY_DATA(p, Entity80Data)->unk_0C = 600;
  if (IsWorld10())
  {
    Entity_ScaleStatsPercent(p, 120);
  }
  return p;
}

void Entity80_State1(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity80Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity80Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}

void Entity80_State2(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity80Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity80Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    Sprite_Resume(self->sprite);
    Sprite_SetShadow(self->sprite, 1);
    self->state = 3;
    return;
  }
  if (temp_r0 == 0x28)
  {
    Sprite_Resume(self->sprite);
    Sprite_SetAnimAtFrame(self->sprite, (s8) ((u8) self->direction), 0U, 1);
    Sprite_Stop(self->sprite);
  }
}

void Entity80_State3(struct Entity *self)
{
  s32 v1;
  s32 v0;
  s32 temp_r0;
  if (0 != Sprite_IsAnimDone(self->sprite))
  {
    Sprite_Stop(self->sprite);
  }
  if (M2C_FIELD(self->sprite, u16 *, 0xC) == 4)
  {
    self->velY = 0x100;
    self->accelY = -0x10;
    Entity_PlaySoundIfOnScreen(self, 0xD6);
  }
  temp_r0 = self->posY + self->velY;
  self->posY = temp_r0;
  self->velY += self->accelY;
  if (self->posY >= 0)
  {
    return;
  }
  self->velY = (self->accelY = 0);
  self->posY = 0;
  v0 = (0x800000 | self->flags) & 0xFFEFFFFF;
  v1 = 0xFFFDFFFF;
  self->flags = v0 & v1 & 0x7FFFFFFF;
  ENTITY_DATA(self, Entity80Data)->unk_08 |= 0x100;
  self->state = 4;
}

void Entity80_State4(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 5);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  ENTITY_DATA(self, Entity80Data)->unk_04 = Entity_GetDirection4ToPlayer(self);
  ENTITY_DATA(self, Entity80Data)->unk_00 = 4;
  self->state = 5;
}

void Entity80_State5(struct Entity *self)
{
  if (self->direction == ENTITY_DATA(self, Entity80Data)->unk_04)
  {
    self->state = 6;
    return;
  }
  ENTITY_DATA(self, Entity80Data)->unk_00 -= 1;
  if (ENTITY_DATA(self, Entity80Data)->unk_00 == 0)
  {
    ENTITY_DATA(self, Entity80Data)->unk_00 = 4;
    self->direction = Direction_StepToward(ENTITY_DATA(self, Entity80Data)->unk_04, self->direction);
  }
}

void Entity80_State6(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, self->direction, 1);
  Vec3_FromDirection(self->direction, &self->velX, 1, 1);
  self->state = 7;
}

void Entity80_State7(struct Entity *self)
{
  s8 var_r0;
  if (!(ENTITY_DATA(self, Entity80Data)->unk_08 & 1))
  {
    if (Entity_FindTargetablePlayerInRadius(self, 0x30) != 0)
    {
      var_r0 = 8;
      goto block_5;
    }
    if (Entity_IsPlayerInDirection(self, self->direction) != 0)
    {
      goto block_4;
    }
  }
  else
  {
    block_4:
    var_r0 = 4;

    block_5:
    self->state = var_r0;

  }
}

void Entity80_State8(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, self->direction, 2);
  self->direction = Entity_GetDirection4ToPlayer(self);
  Vec3_FromDirection(self->direction, &self->velX, 1, 1);
  self->velY = 0x300;
  self->state = 9;
  Entity_PlaySoundIfOnScreen(self, 0xD6);
}

void Entity80_State9(struct Entity *self)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 3);
    self->state = 0xA;
  }
  self->posY = self->posY + self->velY;
  self->velY -= 0x20;
}

void Entity80_State10(struct Entity *self)
{
  s32 temp_r1;
  s32 var_r0;
  s32 var_r0_2;
  temp_r1 = self->posY + self->velY;
  self->posY = temp_r1;
  self->velY -= 0x20;
  if (temp_r1 < 0)
  {
    self->posY = 0;
    var_r0 = self->velX;
    if (var_r0 < 0)
    {
      var_r0 += 3;
    }
    self->velX = var_r0 >> 2;
    self->velY = 0;
    var_r0_2 = self->velZ;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 3;
    }
    self->velZ = var_r0_2 >> 2;
    self->stats->unk_00 = 0;
  }
}

void Entity80_State11(struct Entity *self)
{
  self->posY += self->velY;
  self->velY -= 32;
  if (self->posY <= 0)
  {
    self->posY = 0;
    self->velY = 0;
  }
  if (Sprite_IsAnimDone(self->sprite))
  {
    Sprite_Stop(self->sprite);
    Sprite_ClearShadow(self->sprite);
    if (self->posY <= 0)
    {
      self->velX = (self->velY = (self->velZ = 0));
      self->state = 12;
      M2C_FIELD(gSharedWork, u16 *, 0x18)--;
      ENTITY_DATA(self, Entity80Data)->unk_00 = 120;
      M2C_FIELD(self, u32 *, 0x30) |= 0x100000;
      M2C_FIELD(self, u32 *, 0x30) |= 0x20000;
      M2C_FIELD(self, u32 *, 0x30) |= 0x80000000;
    }
  }
}

void Entity80_State12(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity80Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity80Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    KillCount_AddEnemy(self->type);
    if (IsWorld10() == 0)
    {
      Enemy_DropRewards(self, &self->posX, self->type);
    }
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}

typedef struct { s32 x, y, z; } V3_003568;
typedef struct St_s003568 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_003568;
typedef struct Ent_s003568 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s003568 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_003568;
typedef struct Gs_s003568 { u8 p0[7]; u8 f7; u8 p8[0x18]; Ent_003568 *f20; u8 p24[0x1C]; Ent_003568 *f40, *f44; s32 f48; } Gs_003568;

void Entity80_Update(struct Entity *e)
{
  V3_003568 v;
  V3_003568 w;
  s32 d;
  struct Entity *t;
  struct Stats *st = e->stats;
  if (ENTITY_DATA(e, Entity80Data)->unk_08 & 0x100)
    if ((ENTITY_DATA(e, Entity80Data)->unk_08 & 0x8000) == 0)
  {
    t = Entity_CheckPlayerContact(e, (((u32) ENTITY_DATA(e, Entity80Data)->unk_08) >> 2 & 1) == 0, &d);
    if (t)
    {
      Player_RequestKnockback(t, d, 1, 1);
      ENTITY_DATA(e, Entity80Data)->unk_08 |= 4;
      st->unk_00 = 0;
    }
    else
    {
      ENTITY_DATA(e, Entity80Data)->unk_08 &= ~4;
    }
  }
  gEntity80StateFuncs[e->state](e);
  if (e->active == 0)
    return;
  if (ENTITY_DATA(e, Entity80Data)->unk_08 & 0x100)
  {
    M2C_FIELD((struct Entity *) (&v), s32 *, 0) = e->velX + e->accelX;
    ((struct Entity *) (&v))->posY = e->velZ + e->accelZ;
    M2C_FIELD((struct Entity *) (&w), s32 *, 0) = 0;
    ((struct Entity *) (&w))->posX = 0;
    ((struct Entity *) (&w))->posY = 0;
    d = Vec3_GetDirection8((struct Entity *) (&w), (struct Entity *) (&v), (struct Entity *) (&w));
    if (MapCollision_TestDir(&e->posX, d) == 0)
    {
      e->posX += M2C_FIELD((struct Entity *) (&v), s32 *, 0);
      e->posZ += ((struct Entity *) (&v))->posY;
      ENTITY_DATA(e, Entity80Data)->unk_08 &= ~1;
    }
    else
    {
      ENTITY_DATA(e, Entity80Data)->unk_08 |= 1;
    }
    VecXZ_ClampAndDecelerate(&e->accelX, 0x800, 0x20);
    if ((ENTITY_DATA(e, Entity80Data)->unk_08 & 0x8000) == 0)
    {
      if (M2C_FIELD(st, s16 *, 0x2C))
        M2C_FIELD(st, s16 *, 0x2C)--;
      if (ENTITY_DATA(e, Entity80Data)->unk_0C <= 0 && e->posY == 0)
        st->unk_00 = 0;
      if (st->unk_00 <= 0)
      {
        e->velX = (e->velY = (e->velZ = 0));
        e->accelX = (e->accelY = (e->accelZ = 0));
        Sprite_SetAnim(e->sprite, e->direction, 4);
        M2C_FIELD(st, s16 *, 0x2C) = 0;
        e->state = 11;
        ENTITY_DATA(e, Entity80Data)->unk_08 |= 0x8000;
      }
    }
  }
  ENTITY_DATA(e, Entity80Data)->unk_0C--;
  if (((Gs_003568 *) gSharedWork)->f20 == 0 && (ENTITY_DATA(e, Entity80Data)->unk_08 & 0x8000) == 0)
  {
    if (ENTITY_DATA(e, Entity80Data)->unk_08 & 0x100)
    {
      e->accelX = (e->accelY = (e->accelZ = 0));
      Sprite_SetAnim(e->sprite, e->direction, 4);
      M2C_FIELD(st, s16 *, 0x2C) = 0;
      e->state = 11;
      ENTITY_DATA(e, Entity80Data)->unk_08 |= 0x8000;
    }
    else
    {
      StatsPool_Free(e->stats);
      Sprite_Free(e->sprite);
      Entity_Clear(e);
    }
  }
}
