#include "global.h"

void Entity80_OnHit(s32 arg0, u8 *arg1, s32 arg2)
{
  if (M2C_FIELD(arg1, s32 *, 0x4C) & 0x100)
  {
    Entity_SetKnockback((s32) arg1, arg2, 2, 1);
    if (M2C_FIELD(arg1, s32 *, 8) != 0)
    {
      M2C_FIELD(arg1, s32 *, 0x10) = 0;
      M2C_FIELD(arg1, s32 *, 0x14) = 0;
      M2C_FIELD(arg1, s32 *, 0x18) = 0;
    }
  }
}

void *Entity80_Spawn(u8 *a)
{
  s32 f;
  u8 *p;
  if (CollisionMap_GetWallTypeAt(M2C_FIELD(a, s32 *, 0), M2C_FIELD(a, s32 *, 8)) || ((p = (u8 *) Entity_CreateEnemy(128, 0)) == 0))
  {
    return 0;
  }
  M2C_FIELD(p, void **, 0x40) = Entity80_OnHit;
  Sprite_InitEnemy(M2C_FIELD(p, s32 *, 0x34), 128);
  Sprite_ClearShadow(M2C_FIELD(p, u8 **, 0x34));
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 2);
  Entity_SetHitboxSize(p, 8, 8);
  M2C_FIELD(p, s32 *, 4) = M2C_FIELD(a, s32 *, 0);
  M2C_FIELD(p, s32 *, 8) = M2C_FIELD(a, s32 *, 4);
  M2C_FIELD(p, s32 *, 12) = M2C_FIELD(a, s32 *, 8);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
  Sprite_Stop(M2C_FIELD(p, u8 **, 0x34));
  f = M2C_FIELD(p, s32 *, 0x30);
  f &= 0xFF7FFFFF;
  f |= 0x100000;
  f |= 0x20000;
  f |= 0x80000000;
  M2C_FIELD(p, s32 *, 0x30) = f;
  if (((Random_Next() % 3) == 0) && (gSharedWork.unk_18 <= 5))
  {
    M2C_FIELD(p, s32 *, 0x44) = 120;
    p[2] = 2;
    gSharedWork.unk_18++;
  }
  else
  {
    M2C_FIELD(p, s32 *, 0x44) = 240;
    {
      s32 k = 1;
      p[2] = k;
      M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s16 *, 0) = k;
    }
  }
  M2C_FIELD(p, s32 *, 80) = 600;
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
    StatsPool_Free((s32) self->stats);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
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
    Sprite_SetAnimAtFrame(self->sprite, (s32) ((s8) ((u8) self->direction)), 0U, 1);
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
  self->flags = (s32) ((v0 & v1) & 0x7FFFFFFF);
  ENTITY_DATA(self, Entity80Data)->unk_08 |= 0x100;
  self->state = 4;
}

void Entity80_State4(struct Entity *self)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  ENTITY_DATA(self, Entity80Data)->unk_04 = Entity_GetDirection4ToPlayer((s32) self);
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
  ENTITY_DATA(self, Entity80Data)->unk_00 = ENTITY_DATA(self, Entity80Data)->unk_00 - 1;
  if (ENTITY_DATA(self, Entity80Data)->unk_00 == 0)
  {
    ENTITY_DATA(self, Entity80Data)->unk_00 = 4;
    self->direction = (s8) Direction_StepToward(ENTITY_DATA(self, Entity80Data)->unk_04, (s32) self->direction);
  }
}

void Entity80_State6(struct Entity *self)
{
  Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 1);
  Vec3_FromDirection((s32) self->direction, ((u8 *) self) + 0x10, 1, 1);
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
    if (Entity_IsPlayerInDirection((s32) self, (s32) self->direction) != 0)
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
  Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 2);
  self->direction = (s8) Entity_GetDirection4ToPlayer((s32) self);
  Vec3_FromDirection((s32) self->direction, ((u8 *) self) + 0x10, 1, 1);
  self->velY = 0x300;
  self->state = 9;
  Entity_PlaySoundIfOnScreen(self, 0xD6);
}

void Entity80_State9(struct Entity *self)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
    self->state = 0xA;
  }
  self->posY = (s32) (self->posY + self->velY);
  self->velY = (s32) (self->velY - 0x20);
}

void Entity80_State10(struct Entity *self)
{
  s32 temp_r1;
  s32 var_r0;
  s32 var_r0_2;
  temp_r1 = self->posY + self->velY;
  self->posY = temp_r1;
  self->velY = (s32) (self->velY - 0x20);
  if (temp_r1 < 0)
  {
    self->posY = 0;
    var_r0 = self->velX;
    if (var_r0 < 0)
    {
      var_r0 += 3;
    }
    self->velX = (s32) (var_r0 >> 2);
    self->velY = 0;
    var_r0_2 = self->velZ;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 3;
    }
    self->velZ = (s32) (var_r0_2 >> 2);
    M2C_FIELD(self->stats, s16 *, 0) = 0;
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
      ((u8 *) self)[2] = 12;
      M2C_FIELD((u8 *) (&gSharedWork), u16 *, 0x18)--;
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
    KillCount_AddEnemy((s32) self->type);
    if (IsWorld10() == 0)
    {
      Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
    }
    StatsPool_Free((s32) self->stats);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
}

typedef struct { s32 x, y, z; } V3_003568;
typedef struct St_s003568 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_003568;
typedef struct Ent_s003568 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s003568 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_003568;
typedef struct Gs_s003568 { u8 p0[7]; u8 f7; u8 p8[0x18]; Ent_003568 *f20; u8 p24[0x1C]; Ent_003568 *f40, *f44; s32 f48; } Gs_003568;

void Entity80_Update(void *e) {
    V3_003568 v, w;
    s32 d;
    void *t;
    St_003568 *st = ((Ent_003568 *) e)->st;
    if (((Ent_003568 *) e)->f4C & 0x100) if ((((Ent_003568 *) e)->f4C & 0x8000) == 0) {
        t = Entity_CheckPlayerContact(e, (((u32) ((Ent_003568 *) e)->f4C >> 2) & 1) == 0, &d);
        if (t) {
            Player_RequestKnockback(t, d, 1, 1);
            ((Ent_003568 *) e)->f4C |= 4;
            st->f0 = 0;
        } else {
            ((Ent_003568 *) e)->f4C &= ~4;
        }
    }
    gEntity80StateFuncs[((Ent_003568 *) e)->f2]((u8 *) e);
    if (((Ent_003568 *) e)->f0 == 0) return;
    if (((Ent_003568 *) e)->f4C & 0x100) {
        v.x = ((Ent_003568 *) e)->vx + ((Ent_003568 *) e)->ax;
        v.z = ((Ent_003568 *) e)->vz + ((Ent_003568 *) e)->az;
        w.x = 0;
        w.y = 0;
        w.z = 0;
        d = Vec3_GetDirection8((u8 *) &w, (u8 *) &v, (u8 *) &w);
        if (MapCollision_TestDir((s32) &((Ent_003568 *) e)->x, d) == 0) {
            ((Ent_003568 *) e)->x += v.x;
            ((Ent_003568 *) e)->z += v.z;
            ((Ent_003568 *) e)->f4C &= ~1;
        } else {
            ((Ent_003568 *) e)->f4C |= 1;
        }
        VecXZ_ClampAndDecelerate(&((Ent_003568 *) e)->ax, 0x800, 0x20);
        if ((((Ent_003568 *) e)->f4C & 0x8000) == 0) {
            if (st->f2C) st->f2C--;
            if (((Ent_003568 *) e)->f50 <= 0 && ((Ent_003568 *) e)->y == 0) st->f0 = 0;
            if (st->f0 <= 0) {
                ((Ent_003568 *) e)->vx = ((Ent_003568 *) e)->vy = ((Ent_003568 *) e)->vz = 0;
                ((Ent_003568 *) e)->ax = ((Ent_003568 *) e)->ay = ((Ent_003568 *) e)->az = 0;
                Sprite_SetAnim((s32) ((Ent_003568 *) e)->spr, ((Ent_003568 *) e)->dir, 4);
                st->f2C = 0;
                ((Ent_003568 *) e)->f2 = 11;
                ((Ent_003568 *) e)->f4C |= 0x8000;
            }
        }
    }
    ((Ent_003568 *) e)->f50--;
    if (((Gs_003568 *) ((u8 *) &gSharedWork))->f20 == 0 && (((Ent_003568 *) e)->f4C & 0x8000) == 0) {
        if (((Ent_003568 *) e)->f4C & 0x100) {
            ((Ent_003568 *) e)->ax = ((Ent_003568 *) e)->ay = ((Ent_003568 *) e)->az = 0;
            Sprite_SetAnim((s32) ((Ent_003568 *) e)->spr, ((Ent_003568 *) e)->dir, 4);
            st->f2C = 0;
            ((Ent_003568 *) e)->f2 = 11;
            ((Ent_003568 *) e)->f4C |= 0x8000;
        } else {
            StatsPool_Free(((Ent_003568 *) e)->st);
            Sprite_Free((u32) ((Ent_003568 *) e)->spr);
            Entity_Clear((s32) e);
        }
    }
}
