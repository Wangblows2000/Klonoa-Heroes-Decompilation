#include "global.h"

void Entity62_UpdateRangeFlags(s32 arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = Entity_FindPlayerInRange1((void *) arg0);
  if ((temp_r0 != 0) && (PlayerMask_Test(GetPlayerIndex(temp_r0), 0) == 0))
  {
    M2C_FIELD(arg1, u16 *, 2) = 0x40 | M2C_FIELD(arg1, u16 *, 2);
  }
  else
  {
    M2C_FIELD(arg1, u16 *, 2) = 0xFFBF & M2C_FIELD(arg1, u16 *, 2);
  }
  if (Entity_IsOutsideHomeRange((void *) arg0, (s32) ((u16) (2 & M2C_FIELD(arg1, u16 *, 2)))) != 0)
  {
    M2C_FIELD(arg1, u16 *, 2) = 2 | M2C_FIELD(arg1, u16 *, 2);
  }
  else
  {
    M2C_FIELD(arg1, u16 *, 2) = 0xFFFD & M2C_FIELD(arg1, u16 *, 2);
  }
}

void *Entity62_FindAlignedPlayer(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius(arg0, 0x28);
  if (((temp_r0 != 0) && (Entity_IsPointOutsideHomeRange(arg0, temp_r0 + 4) == 0)) && ((((u32) ((M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(temp_r0, s32 *, 4)) + 0x7FF)) <= 0xFFEU) || (((u32) ((M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(temp_r0, s32 *, 0xC)) + 0x7FF)) <= 0xFFEU)))
  {
    return temp_r0;
  }
  return 0;
}

void Entity62_SetAnimation(struct Entity *a, s32 n)
{
  u8 *q = ((u8 *) a) + 0x44;
  if (n == 1)
  {
    M2C_FIELD(q, u16 *, 2) |= 0x1000;
    Sprite_SetAnim(M2C_FIELD(q, s32 *, 12), a->direction, 2);
  }
  else
  {
    if (n == 3)
    {
      M2C_FIELD(q, u16 *, 2) |= 0x1000;
      Sprite_SetAnim(M2C_FIELD(q, s32 *, 12), a->direction, 4);
    }
    else
    {
      if (n == 5)
      {
        M2C_FIELD(q, u16 *, 2) |= 0x1000;
        Sprite_SetAnim(M2C_FIELD(q, s32 *, 12), a->direction, 6);
      }
      else
      {
        M2C_FIELD(q, u16 *, 2) &= 0xEFFF;
      }
    }
  }
  Sprite_SetAnim((s32) a->sprite, a->direction, n);
}

void Entity62_SetAnimationStopped(struct Entity *self, s32 arg1)
{
  u8 *temp_r4;
  temp_r4 = ((u8 *) self) + 0x44;
  if (arg1 != 0)
  {
    Sprite_Stop(self->sprite);
    Sprite_Stop(M2C_FIELD(temp_r4, void **, 0xC));
    return;
  }
  Sprite_Resume(self->sprite);
  Sprite_Resume(M2C_FIELD(temp_r4, void **, 0xC));
}

void *Entity62_FindMarkerById(struct Entity *self, s32 arg1)
{
  s32 a = 0xFFB504;
  s32 b = 0;
  u8 *r;
  while ((r = ((void *(*)(s32, s32, s32 *, s32, s32, s32 *)) Collision_NextByType)(self, ((u8 *) self) + 4, &a, 3, 0x5B, &b)) != 0)
  {
    if (M2C_FIELD(r, s32 *, 0x44) == arg1)
    {
      return r;
    }
  }

  return 0;
}

void Entity62_State0(struct Entity *None)
{
}

typedef struct { s32 x, y, z; } V3_005BC4;
typedef struct St_s005BC4 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_005BC4;
typedef struct Ent_s005BC4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s005BC4 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_005BC4;
typedef struct Pe_s005BC4 { s16 f0; u16 f2; s8 f4; s16 f6, f8; } Pe_005BC4;

void Entity62_State1(void *e, void *p) {
    V3_005BC4 v;
    s32 n, q;
    s32 m;
    Ent_005BC4 *t;
    if (Entity_GetHomeRange((u8 *) e) <= 8) {
        if (Entity_GetHomeRange((u8 *) e) <= 7) ((Ent_005BC4 *) e)->dir = ((Pe_005BC4 *) p)->f4 = Entity_GetHomeRange((u8 *) e);
        else ((Pe_005BC4 *) p)->f4 = Entity_GetDirection4ToPlayer((s32) e);
        Entity62_SetAnimation((u8 *) e, 8);
        ((Pe_005BC4 *) p)->f0 = 4;
        ((Ent_005BC4 *) e)->f2 = 13;
        ((Ent_005BC4 *) e)->f3 = 1;
        return;
    }
    Entity62_UpdateRangeFlags((s32) e, (u8 *) p);
    if (((Pe_005BC4 *) p)->f2 & 1) {
        n = (u8) ((Pe_005BC4 *) p)->f4;
m = Random_Next() & 1; if (m) m = n - 2; else m = n + 2; ((Pe_005BC4 *) p)->f4 = m & 6;
    } else if (((Pe_005BC4 *) p)->f2 & 2) {
        ((Pe_005BC4 *) p)->f4 = Entity_GetDirectionToHome4(e);
    } else if (((Pe_005BC4 *) p)->f2 & 0x40) {
        t = Entity62_FindAlignedPlayer((u8 *) e);
        if (t) {
            ((Pe_005BC4 *) p)->f4 = Vec3_GetDirection4((u8 *) &((Ent_005BC4 *) e)->x, (u8 *) &t->x, (u8 *) &v);
            Entity62_SetAnimation((u8 *) e, 8);
            ((Pe_005BC4 *) p)->f0 = 4;
            ((Ent_005BC4 *) e)->f2 = 13;
            ((Ent_005BC4 *) e)->f3 = 4;
            return;
        }
        if (Entity_IsPlayerInDirection((s32) e, ((Ent_005BC4 *) e)->dir)) ((Pe_005BC4 *) p)->f4 = Entity_GetDirection4ToPlayer((s32) e);
    } else {
        q = Random_Next() & 63;
        if (q <= 7) {
            ((Pe_005BC4 *) p)->f0 = 60;
            ((Ent_005BC4 *) e)->f2 = 14;
            ((Ent_005BC4 *) e)->f3 = 1;
            return;
        }
        if (q <= 15) ((Pe_005BC4 *) p)->f4 = Random_Next() & 6;
    }
    ((Pe_005BC4 *) p)->f4 = Entity_PickOpenDirection4(((Ent_005BC4 *) e)->dir, (u8) ((Pe_005BC4 *) p)->f4, &((Ent_005BC4 *) e)->x);
    if ((u8) ((Pe_005BC4 *) p)->f4 != ((Ent_005BC4 *) e)->dir) {
        Entity62_SetAnimation((u8 *) e, 8);
        ((Pe_005BC4 *) p)->f0 = 4;
        ((Ent_005BC4 *) e)->f2 = 13;
        ((Ent_005BC4 *) e)->f3 = 2;
    } else {
        ((Ent_005BC4 *) e)->f2 = 2;
    }
}

typedef struct { s32 v[4][2]; } T8_005D08;

void Entity62_State2(u8 *arg0)
{
  T8_005D08 t = (*(const T8_005D08 *) &gEntity62DirectionVelocities);
  s32 d = M2C_FIELD(arg0, s8 *, 0x2F) >> 1;
  Entity62_SetAnimation(arg0, 7);
  M2C_FIELD(arg0, s32 *, 0x10) = t.v[d][0];
  M2C_FIELD(arg0, s32 *, 0x18) = t.v[d][1];
  Vec3_ScaleXZByTimeScale(arg0 + 0x10);
  M2C_FIELD(arg0, s32 *, 0x14) = 0x1000 / (ScaleDurationByTimeScale(16) / 2);
  arg0[2] = 3;
}

void Entity62_State3(struct Entity *self)
{
  s32 temp_r4;
  u32 temp_r0;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Entity62_SetAnimationStopped(self, 1);
  }
  if (((s32) self->posY) > 0)
  {
    temp_r0 = (u32) ScaleDurationByTimeScale(0x10);
    temp_r4 = ((s32) (temp_r0 + (temp_r0 >> 0x1F))) >> 1;
    self->velY = (s32) (self->velY - (((s32) (0x1000 / temp_r4)) / temp_r4));
    return;
  }
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->state = 1;
  Entity62_SetAnimationStopped(self, 0);
  Entity62_SetAnimation(self, 8);
}

void Entity62_State4(struct Entity *self)
{
  s32 temp_r1;
  s32 temp_r6;
  s32 var_r0;
  s8 var_r0_2;
  u8 *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0x28);
  if (temp_r0 != 0)
  {
    temp_r6 = ScaleDurationByTimeScale(0x28);
    temp_r1 = (((s32) (((u8) self->direction) << 0x18)) >> 0x19) & 1;
    if (temp_r1 != 0)
    {
      self->velX = (s32) (((s32) (M2C_FIELD(temp_r0, s32 *, 4) - self->posX)) / temp_r6);
      var_r0 = 0;
    }
    else
    {
      self->velX = temp_r1;
      var_r0 = ((s32) (M2C_FIELD(temp_r0, s32 *, 0xC) - self->posZ)) / temp_r6;
    }
    self->velZ = var_r0;
    Entity62_SetAnimation(self, 0xA);
    self->velY = (s32) (0x6000 / ((s32) (((s32) (temp_r6 + (((u32) temp_r6) >> 0x1F))) >> 1)));
    var_r0_2 = 5;
  }
  else
  {
    var_r0_2 = 2;
  }
  self->state = var_r0_2;
}

void Entity62_State5(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0_2;
  s32 temp_r4;
  s32 temp_r4_2;
  u32 temp_r0;
  u8 *temp_r2;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Entity62_SetAnimationStopped(self, 1);
  }
  temp_r4 = ScaleDurationByTimeScale(0x28);
  temp_r0 = (u32) ScaleDurationByTimeScale(0x28);
  temp_r4_2 = ((s32) (0x6000 / ((s32) (((s32) (temp_r4 + (((u32) temp_r4) >> 0x1F))) >> 1)))) / ((s32) (((s32) (temp_r0 + (temp_r0 >> 0x1F))) >> 1));
  temp_r0_2 = self->velY;
  if ((temp_r0_2 > 0) && (temp_r0_2 < temp_r4_2))
  {
    Entity62_SetAnimationStopped(self, 0);
    Entity62_SetAnimation(self, 1);
    data->unk_02 = (u16) (0x80 | data->unk_02);
  }
  if (0x100 & data->unk_02)
  {
    temp_r2 = data->unk_08;
    self->velX = (s32) (((s32) (M2C_FIELD(temp_r2, s32 *, 4) - self->posX)) >> 2);
    self->velZ = (s32) (((s32) (M2C_FIELD(temp_r2, s32 *, 0xC) - self->posZ)) >> 2);
  }
  if (((s32) self->posY) > 0)
  {
    self->velY = (s32) (self->velY - temp_r4_2);
    return;
  }
  Entity_PlaySoundIfOnScreen(self, 0xB8);
  if (0x100 & data->unk_02)
  {
    self->state = 7;
  }
  else
  {
    self->state = 6;
    data->unk_00 = 0x3C;
  }
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_02 = (u16) (0xFF7F & data->unk_02);
}

void Entity62_State6(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Entity62_SetAnimationStopped(self, 1);
  }
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->state = 1;
    Entity62_SetAnimationStopped(self, 0);
    Entity62_SetAnimation(self, 8);
  }
}

void Entity62_State7(struct Entity *self, struct Entity62Data *data)
{
  s32 sp0[3];
  s32 var_r0;
  u8 *temp_r0;
  u8 *temp_r1;
  temp_r1 = data->unk_08;
  self->posX = (s32) M2C_FIELD(temp_r1, s32 *, 4);
  self->posZ = (s32) M2C_FIELD(temp_r1, s32 *, 0xC);
  temp_r0 = Entity62_FindMarkerById((s32) self, Entity_GetRange2(self));
  if (temp_r0 != 0)
  {
    self->accelX = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    self->accelY = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    var_r0 = M2C_FIELD(temp_r0, s32 *, 0xC);
  }
  else
  {
    self->accelX = (s32) self->posX;
    self->accelY = (s32) self->posY;
    var_r0 = self->posZ;
  }
  self->accelZ = var_r0;
  Entity62_SetAnimation(self, 3);
  Entity62_SetAnimationStopped(self, 1);
  data->unk_04 = (s8) Vec3_GetDirection4(((u8 *) self) + 4, ((u8 *) self) + 0x1C, (u8 *) sp0);
  self->direction = data->unk_04;
  data->unk_02 = (u16) (0x200 | data->unk_02);
  self->state = 8;
  m4aSongNumStart(0x2AC);
}

void Entity62_State8(struct Entity *self)
{
  Entity62_SetAnimationStopped(self, 0);
  self->state = 9;
}

void Entity62_State9(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0;
  u8 *temp_r1;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Entity62_SetAnimationStopped(self, 1);
  }
  temp_r0 = ((s32) (0x2800 - self->posY)) >> 5;
  self->velY = temp_r0;
  if (temp_r0 > 0x300)
  {
    self->velY = 0x300;
  }
  if (((s32) self->velY) <= 0xFF)
  {
    Entity62_SetAnimation(self, 5);
    Entity62_SetAnimationStopped(self, 0);
    self->state = 0xA;
    data->unk_00 = 0;
  }
  self->posY = (s32) (self->posY + self->velY);
  temp_r1 = data->unk_08;
  M2C_FIELD(temp_r1, s32 *, 4) = (s32) self->posX;
  M2C_FIELD(temp_r1, s32 *, 8) = (s32) self->posY;
  M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) self->posZ;
}

void Entity62_State10(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0;
  s32 temp_r2;
  s32 temp_r3;
  u8 *temp_r1;
  if (((s32) ((s16) data->unk_00)) <= 0x2FF)
  {
    data->unk_00 = (u16) (data->unk_00 + 0x10);
  }
  self->velX = (s32) (((s32) (self->accelX - self->posX)) >> 5);
  self->velZ = (s32) (((s32) (self->accelZ - self->posZ)) >> 5);
  if ((VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, (s32) ((s16) data->unk_00), 2) <= 7) && (((s32) self->posY) > 0x2700))
  {
    self->posX = (s32) self->accelX;
    self->posZ = (s32) self->accelZ;
    data->unk_00 = 0U;
    self->state = 0xB;
    Sound_StopSongIfCurrent(0x2AC);
  }
  temp_r3 = self->posY;
  temp_r0 = ((s32) (0x2800 - temp_r3)) >> 5;
  self->velY = temp_r0;
  if (temp_r0 > 0x300)
  {
    self->velY = 0x300;
  }
  temp_r2 = self->posX + self->velX;
  self->posX = temp_r2;
  self->posY = (s32) (temp_r3 + self->velY);
  self->posZ = (s32) (self->posZ + self->velZ);
  temp_r1 = data->unk_08;
  M2C_FIELD(temp_r1, s32 *, 4) = temp_r2;
  M2C_FIELD(temp_r1, s32 *, 8) = (s32) self->posY;
  M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) self->posZ;
}

void Entity62_State11(struct Entity *self, struct Entity62Data *data)
{
  s32 sp0[3];
  s32 temp_r0;
  s32 temp_r1;
  u8 *temp_r1_2;
  u8 *temp_r2;
  temp_r1 = self->velY - ScaleByTimeScale(0x20);
  self->velY = temp_r1;
  temp_r2 = data->unk_08;
  temp_r0 = M2C_FIELD(temp_r2, s32 *, 8) + temp_r1;
  M2C_FIELD(temp_r2, s32 *, 8) = temp_r0;
  if (temp_r0 <= 0)
  {
    M2C_FIELD(temp_r2, s32 *, 8) = 0;
    data->unk_02 = (u16) (0xFEFF & data->unk_02);
    Player_ClearAttachedEntity(temp_r2);
    PlayerMask_Set(GetPlayerIndex((s32) data->unk_08), 0, 0);
    data->unk_02 = (u16) (0x400 | data->unk_02);
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    temp_r1_2 = M2C_FIELD(self->stats, void **, 0x20);
    self->accelX = (s32) (M2C_FIELD(temp_r1_2, s16 *, 4) << 8);
    self->accelY = (s32) (M2C_FIELD(temp_r1_2, s8 *, 3) << 8);
    self->accelZ = (s32) (M2C_FIELD(temp_r1_2, s16 *, 6) << 8);
    data->unk_00 = 0;
    self->direction = (s8) Vec3_GetDirection4(((u8 *) self) + 4, ((u8 *) self) + 0x1C, (u8 *) sp0);
    self->state = 0xC;
  }
}

void Entity62_State12(struct Entity *a, struct Entity62Data *b)
{
  if (((s16) b->unk_00) <= 0x2FF)
  {
    M2C_FIELD(b, s16 *, 0) += 8;
  }
  a->velX = (a->accelX - a->posX) >> 5;
  a->velZ = (a->accelZ - a->posZ) >> 5;
  if (VecXZ_ClampAndDecelerate(((u8 *) a) + 16, (s16) b->unk_00, 2) <= 7)
  {
    a->posX = a->accelX;
    a->posZ = a->accelZ;
    b->unk_00 = (a->velX = (a->velY = (a->velZ = (a->accelX = (a->accelY = (a->accelZ = 0))))));
    Entity62_SetAnimation(a, 8);
    b->unk_02 &= 0xFDFF;
    ((u8 *) a)[2] = 3;
    b->unk_02 &= 0xFBFF;
    a->flags &= 0x7FFFFFFF;
  }
  a->posX += a->velX;
  a->posZ += a->velZ;
}

void Entity62_State13(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0;
  if (self->direction == ((u8) data->unk_04))
  {
    self->state = (u8) self->substate;
  }
  else
  {
    temp_r0 = data->unk_00 - 1;
    data->unk_00 = temp_r0;
    if (((s32) (temp_r0 << 0x10)) <= 0)
    {
      data->unk_00 = 4U;
      self->direction = (s8) Direction_StepToward((s32) ((u8) data->unk_04), (s32) self->direction);
    }
  }
}

void Entity62_State14(struct Entity *self, struct Entity62Data *data)
{
  u32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (0 >= ((s32) (temp_r0 << 0x10)))
  {
    self->state = (u8) self->substate;
  }
}

void Entity62_State15(struct Entity *self, struct Entity62Data *data)
{
  u32 temp_r0;
  if (0x100 & data->unk_02)
  {
    PlayerMask_Set(GetPlayerIndex((s32) data->unk_08), 0, 0);
  }
  temp_r0 = data->unk_0C;
  if (temp_r0 != 0)
  {
    Sprite_Free(temp_r0);
    data->unk_0C = 0U;
  }
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  Entity_Destroy(self);
}

typedef struct { s32 x, y, z; } V3_0062CC;
typedef struct St_s0062CC { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_0062CC;
typedef struct Ent_s0062CC { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s0062CC *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0062CC;
typedef struct Pg_s0062CC { s16 f0; u16 f2; s32 f4; Ent_0062CC *f8; void *fC; } Pg_0062CC;

void Entity62_Update(void *e) {
    V3_0062CC v, w;
    s32 d, n;
    void *t;
    St_0062CC *st;
    Pg_0062CC *p = (Pg_0062CC *) &((Ent_0062CC *) e)->f44;
    t = Entity_CheckPlayerContact(e, 0, &d);
    if (t) {
        if (p->f2 & 0x80) {
            if (PlayerMask_Test(GetPlayerIndex((s32) t), 0) == 0) {
                PlayerMask_Set(GetPlayerIndex((s32) t), 0, 1);
                p->f8 = t;
                p->f2 |= 0x100;
                Player_SetAttachedEntity((s32) e);
                ((Ent_0062CC *) e)->flags |= 0x80000000;
            }
        } else if ((p->f2 & 0x100) == 0) {
            Player_RequestKnockback(t, d, 1, 2);
            if (Entity_GetHomeRange((u8 *) e) > 8) Entity_SetKnockbackScaled((s32) e, (d + 4) & 7, 3, 1);
        }
    }
    gEntity62StateFuncs[((Ent_0062CC *) e)->f2](e, p);
    if ((p->f2 & 0x200) == 0) {
        w.x = ((Ent_0062CC *) e)->vx + ((Ent_0062CC *) e)->ax;
        w.y = 0;
        w.z = ((Ent_0062CC *) e)->vz + ((Ent_0062CC *) e)->az;
        v.x = 0;
        v.y = 0;
        v.z = 0;
        d = Vec3_GetDirection8((u8 *) &v, (u8 *) &w, (u8 *) &v);
        if (MapCollision_TestDir((s32) &((Ent_0062CC *) e)->x, d) == 0) {
            ((Ent_0062CC *) e)->x += w.x;
            ((Ent_0062CC *) e)->z += w.z;
            p->f2 &= 0xFFFE;
        } else {
            p->f2 |= 1;
        }
        ((Ent_0062CC *) e)->y += ((Ent_0062CC *) e)->vy + ((Ent_0062CC *) e)->ay;
        if (((Ent_0062CC *) e)->y < 0) ((Ent_0062CC *) e)->y = 0;
        Vec3_DecayByTimeScale((s32) &((Ent_0062CC *) e)->ax, 0x20);
    }
    if (p->f2 & 0x100) Player_RequestHoldAttached((u8 *) p->f8);
    n = ((Ent_0062CC *) e)->y <= 0xFFF ? 3 : 2;
    if (p->f2 & 0x1000) n++;
    Sprite_SetShadow(((Ent_0062CC *) e)->spr, n);
    if ((p->f2 & 0x8000) == 0) {
        st = ((Ent_0062CC *) e)->st;
        if (st->f2C) st->f2C--;
        if (st->f0 <= 0) {
            st->f2C = 0;
            p->f2 |= 0x8000;
            ((Ent_0062CC *) e)->f2 = 15;
        }
        if (((Ent_0062CC *) e)->flags & 0x80000) {
            if (p->fC) {
                Sprite_Free((u32) p->fC);
                p->fC = 0;
            }
            if (p->f2 & 0x100) {
                PlayerMask_Set(GetPlayerIndex((s32) p->f8), 0, 0);
                p->f8->y = 0;
            }
            Entity97_SpawnOrRemove((u8 *) e);
            p->f2 |= 0x8000;
        }
    }
}
