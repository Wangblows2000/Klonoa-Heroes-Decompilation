#include "global.h"

void Entity35_State1(struct Entity *self)
{
  ENTITY_DATA(self, Entity35Data)->unk_08 &= ~0x10;
  ENTITY_DATA(self, Entity35Data)->unk_08 &= ~0x100;
  if (Entity_GetHomeRange(self) <= 8)
  {
    if (Entity_GetHomeRange(self) <= 7)
    {
      self->direction = Entity_GetHomeRange(self) & 6;
      ENTITY_DATA(self, Entity35Data)->unk_04 = Entity_GetDirection4ToPlayer((s32) self);
      if ((ENTITY_DATA(self, Entity35Data)->unk_08 & 4) && (self->direction == ENTITY_DATA(self, Entity35Data)->unk_04))
      {
        self->state = 5;
      }
    }
    else
    {
      ENTITY_DATA(self, Entity35Data)->unk_04 = Entity_GetDirection4ToPlayer((s32) self);
      if (ENTITY_DATA(self, Entity35Data)->unk_08 & 4)
      {
        self->state = 5;
      }
      else
      {
        self->state = 2;
        ENTITY_DATA(self, Entity35Data)->unk_00 = 8;
      }
    }
    return;
  }
  if (ENTITY_DATA(self, Entity35Data)->unk_08 & 1)
  {
    if (Random_Next() & 1)
    {
      ENTITY_DATA(self, Entity35Data)->unk_04 = (self->direction + 2) & 6;
    }
    else
    {
      ENTITY_DATA(self, Entity35Data)->unk_04 = (self->direction - 2) & 6;
    }
  }
  else
  {
    if (ENTITY_DATA(self, Entity35Data)->unk_08 & 2)
    {
      ENTITY_DATA(self, Entity35Data)->unk_04 = Entity_GetDirectionToHome4(self);
      ENTITY_DATA(self, Entity35Data)->unk_08 |= 0x10;
    }
    else
    {
      if (ENTITY_DATA(self, Entity35Data)->unk_08 & 4)
      {
        ENTITY_DATA(self, Entity35Data)->unk_04 = Entity_GetDirection4ToPlayer((s32) self);
        self->state = 5;
        return;
      }
      else
      {
        ENTITY_DATA(self, Entity35Data)->unk_04 = Random_Next() & 6;
      }
    }
  }
  ENTITY_DATA(self, Entity35Data)->unk_04 = Entity_PickOpenDirection4(self->direction, ENTITY_DATA(self, Entity35Data)->unk_04, (s32) (((u8 *) self) + 4));
  if (ENTITY_DATA(self, Entity35Data)->unk_04 != self->direction)
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, 3);
    self->state = 2;
    ENTITY_DATA(self, Entity35Data)->unk_00 = 8;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
  }
  else
  {
    self->state = 3;
  }
}

void Entity35_State2(struct Entity *self)
{
  s32 temp_r0;
  if (self->direction == ENTITY_DATA(self, Entity35Data)->unk_04)
  {
    self->state = 3;
    return;
  }
  temp_r0 = ENTITY_DATA(self, Entity35Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity35Data)->unk_00 = temp_r0;
  if (temp_r0 == 0)
  {
    ENTITY_DATA(self, Entity35Data)->unk_00 = 8;
    self->direction = (s8) Direction_StepToward(ENTITY_DATA(self, Entity35Data)->unk_04, self->direction);
  }
}

void Entity35_State3(struct Entity *self)
{
  s8 var_r0;
  if (Entity_GetHomeRange(self) > 8)
  {
    Vec3_FromDirection((s32) self->direction, ((u8 *) self) + 0x10, 3, 5);
    Sprite_SetAnim((u32) self->sprite, (s32) self->direction, 2);
    Vec3_ScaleXZByTimeScale(((u8 *) self) + 0x10);
    ENTITY_DATA(self, Entity35Data)->unk_00 = ScaleDurationByTimeScale((0x3F & Random_Next()) + 0x28);
    var_r0 = 4;
  }
  else
  {
    var_r0 = 1;
  }
  self->state = var_r0;
}

void Entity35_State4(struct Entity *self)
{
  s32 v0;
  s32 temp_r0;
  s32 temp_r1;
  temp_r0 = ENTITY_DATA(self, Entity35Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity35Data)->unk_00 = temp_r0;
  if (temp_r0 == 0)
  {
    self->state = 1;
    return;
  }
  temp_r1 = ENTITY_DATA(self, Entity35Data)->unk_08;
  if (4 & temp_r1)
  {
    ENTITY_DATA(self, Entity35Data)->unk_04 = Entity_GetDirection4ToPlayer((s32) self);
    self->state = 5;
    return;
  }
  if ((temp_r1 & 1) || ((2 & temp_r1) && (!(v0 = temp_r1 & 0x10))))
  {
    self->state = 1;
  }
}

void Entity35_State5(struct Entity *self)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  ENTITY_DATA(self, Entity35Data)->unk_00 = 8;
  self->state = 6;
}

void Entity35_State6(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r3;
  if (self->direction == (temp_r3 = ENTITY_DATA(self, Entity35Data)->unk_04))
  {
    self->state = 7;
    ENTITY_DATA(self, Entity35Data)->unk_00 = 0xB4;
    ENTITY_DATA(self, Entity35Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity35Data)->unk_08 | 0x100);
    Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 1);
    Entity35_StartSound();
    return;
  }
  temp_r0 = ENTITY_DATA(self, Entity35Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity35Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    ENTITY_DATA(self, Entity35Data)->unk_00 = 8;
    self->direction = (s8) Direction_StepToward(temp_r3, (s32) self->direction);
  }
}

void Entity35_State7(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 var_r0;
  u8 *temp_r0_3;
  temp_r0 = ENTITY_DATA(self, Entity35Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity35Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0x9F)
  {
    if (temp_r0 & 2)
    {
      if (2 & ((u8) self->direction))
      {
        self->velX = 0x100;
      }
      else
      {
        var_r0 = 0x100;
        goto block_8;
      }
    }
    else
    {
      if (2 & ((u8) self->direction))
      {
        self->velX = 0xFFFFFF00;
      }
      else
      {
        var_r0 = 0xFFFFFF00;
        block_8:
        self->velZ = var_r0;

      }
    }
  }
  temp_r0_2 = ENTITY_DATA(self, Entity35Data)->unk_00;
  if (temp_r0_2 > 0)
  {
    if (temp_r0_2 <= 0x95)
    {
      temp_r0_3 = Entity35_PullPlayers(self);
      if (temp_r0_3 != 0)
      {
        M2C_FIELD(self, void **, 0x48) = temp_r0_3;
        Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
        self->velX = 0;
        self->velY = 0;
        self->velZ = 0;
        ENTITY_DATA(self, Entity35Data)->unk_00 = 0x78;
        ENTITY_DATA(self, Entity35Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity35Data)->unk_08 | 0x20);
        self->state = 8;
        PlayerMask_Set(GetPlayerIndex((s32) temp_r0_3), 0, 1);
        Player_RequestLock(temp_r0_3);
        Player_Hide(temp_r0_3);
        self->flags = (s32) (self->flags | 0x80000000);
        Entity35_ReleaseSound();
        m4aSongNumStart(0xC7);
      }
    }
  }
  else
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    ENTITY_DATA(self, Entity35Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity35Data)->unk_08 & 0xFFFFFEFF);
    ENTITY_DATA(self, Entity35Data)->unk_00 = 0x3C;
    self->state = 0xA;
    self->substate = 1;
    Entity35_ReleaseSound();
  }
}

void Entity35_State8(struct Entity *self)
{
  s32 v[3];
  if (Sprite_IsAnimDone(self->sprite))
  {
    m4aSongNumStart(0xC7);
  }
  if (ENTITY_DATA(self, Entity35Data)->unk_00 == 120)
  {
    v[0] = self->posX;
    v[1] = self->posY;
    v[2] = self->posZ;
    Battle_AttackNearest(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    self->posX = v[0];
    self->posY = v[1];
    self->posZ = v[2];
  }
  if ((--ENTITY_DATA(self, Entity35Data)->unk_00) <= 0)
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, 5);
    self->state = 9;
    ENTITY_DATA(self, Entity35Data)->unk_00 = 60;
  }
}

void Entity35_State9(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r6;
  temp_r6 = ENTITY_DATA(self, Entity35Data)->unk_04;
  temp_r0 = ENTITY_DATA(self, Entity35Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity35Data)->unk_00 = temp_r0;
  if (temp_r0 == 0x28)
  {
    Player_SwitchToLowestHpCharacterWrapper(temp_r6, 0);
    Player_ReleaseLock((void *) temp_r6);
    Player_Show((void *) temp_r6);
  }
  if (ENTITY_DATA(self, Entity35Data)->unk_00 == 0x27)
  {
    Player_RequestKnockback((void *) temp_r6, (s32) self->direction, 3, 1);
    m4aSongNumStart(0xC0);
    self->flags = (s32) (self->flags & 0x7FFFFFFF);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  if (((s32) ENTITY_DATA(self, Entity35Data)->unk_00) <= 0)
  {
    Sprite_Resume(self->sprite);
    Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 3);
    ENTITY_DATA(self, Entity35Data)->unk_08 = ENTITY_DATA(self, Entity35Data)->unk_08 & (-0x101);
    ENTITY_DATA(self, Entity35Data)->unk_08 &= -0x21;
    ENTITY_DATA(self, Entity35Data)->unk_04 = (s32) self->direction;
    self->state = 1;
    PlayerMask_Set(GetPlayerIndex(temp_r6), 0, 0);
  }
}

void Entity35_State10(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity35Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity35Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = (u8) self->substate;
  }
}

void Entity35_State11(struct Entity *self)
{
  s32 temp_r4;
  Entity35_ReleaseSound();
  if (ENTITY_DATA(self, Entity35Data)->unk_08 & 0x20)
  {
    temp_r4 = ENTITY_DATA(self, Entity35Data)->unk_04;
    PlayerMask_Set(GetPlayerIndex(temp_r4), 0, 0);
    Player_SwitchToLowestHpCharacterWrapper(temp_r4, 0);
    Player_ReleaseLock((void *) temp_r4);
    Player_Show((void *) temp_r4);
  }
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  Entity_Destroy(self);
}

typedef struct { s32 x, y, z; } V3_01E0D4;
typedef struct St_s01E0D4 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_01E0D4;
typedef struct Ent_s01E0D4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01E0D4 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01E0D4;
extern void (*const gEntity35StateTable_01E0D4[])(u8 *arg0) __asm__("gEntity35StateTable");

void Entity35_Update(void *e) {
    V3_01E0D4 v, w;
    s32 d;
    void *t;
    St_01E0D4 *st;
    if ((((Ent_01E0D4 *) e)->f4C & 0x8000) == 0) {
        t = Entity_CheckPlayerContact(e, 0, &d);
        if (t && (((Ent_01E0D4 *) e)->f4C & 0x20) == 0 && (void *) ((Ent_01E0D4 *) e)->f48 != t) {
            Player_RequestKnockback(t, d, 1, 1);
            if ((((Ent_01E0D4 *) e)->f4C & 0x100) == 0 && Entity_GetHomeRange((u8 *) e) > 8) Entity_SetKnockbackScaled((s32) e, (d + 4) & 7, 2, 1);
        }
    }
    gEntity35StateTable_01E0D4[((Ent_01E0D4 *) e)->f2]((u8 *) e);
    if (((Ent_01E0D4 *) e)->f0 == 0) return;
    v.x = ((Ent_01E0D4 *) e)->vx + ((Ent_01E0D4 *) e)->ax;
    v.y = ((Ent_01E0D4 *) e)->vy + ((Ent_01E0D4 *) e)->ay;
    v.z = ((Ent_01E0D4 *) e)->vz + ((Ent_01E0D4 *) e)->az;
    w.x = 0;
    w.y = 0;
    w.z = 0;
    d = Vec3_GetDirection8((u8 *) &w, (u8 *) &v, (u8 *) &w);
    if (MapCollision_TestDir((s32) &((Ent_01E0D4 *) e)->x, d) == 0) {
        ((Ent_01E0D4 *) e)->x += v.x;
        ((Ent_01E0D4 *) e)->y += v.y;
        ((Ent_01E0D4 *) e)->z += v.z;
        ((Ent_01E0D4 *) e)->f4C &= ~1;
    } else {
        ((Ent_01E0D4 *) e)->f4C |= 1;
    }
    Vec3_DecayByTimeScale((s32) &((Ent_01E0D4 *) e)->ax, 0x20);
    if (Entity_IsOutsideHomeRange((u8 *) e, ((Ent_01E0D4 *) e)->f4C & 2)) ((Ent_01E0D4 *) e)->f4C |= 2;
    else ((Ent_01E0D4 *) e)->f4C &= ~2;
    if (Entity35_CanSeePlayer((s32) e)) ((Ent_01E0D4 *) e)->f4C |= 4;
    else ((Ent_01E0D4 *) e)->f4C &= ~4;
    if ((((Ent_01E0D4 *) e)->f4C & 0x8000) == 0) {
        st = ((Ent_01E0D4 *) e)->st;
        if (st->f2C) st->f2C--;
        if (st->f0 <= 0) {
            st->f2C--;
            ((Ent_01E0D4 *) e)->f4C |= 0x8000;
            ((Ent_01E0D4 *) e)->f2 = 11;
        }
        if (((Ent_01E0D4 *) e)->flags & 0x80000) {
            Entity35_ReleaseSound();
            if (((Ent_01E0D4 *) e)->f4C & 0x20) {
                t = (void *) ((Ent_01E0D4 *) e)->f48;
                PlayerMask_Set(GetPlayerIndex((s32) t), 0, 0);
                Player_ReleaseLock(t);
                Player_Show(t);
            }
            ((Ent_01E0D4 *) e)->f4C |= 0x8000;
            Entity97_SpawnOrRemove((u8 *) e);
        }
    }
}
