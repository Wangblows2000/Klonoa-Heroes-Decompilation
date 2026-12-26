#include "global.h"

void *Entity58_SpawnForParent(u8 *arg0, s32 arg1)
{
  s32 v0;
  s32 temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r4;
  if (arg1 == 0)
  {
    temp_r0 = Entity_CreateEnemy(0x58, 0);
  }
  else
  {
    temp_r0 = Entity_CreateEnemy(0x9C, 0);
  }
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = Entity57_OnHit;
  Entity_SetHitboxSize((void *) temp_r0, 0x10, 0x10);
  Sprite_SetShadow(M2C_FIELD(temp_r0, void **, 0x34), 2);
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 7);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(temp_r0, s8 *, 3) = (M2C_FIELD(temp_r0, s8 *, 2) = 1);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
  v0 = 0x2F;
  temp_r4 = (temp_r0 + v0) + 0x15;
  M2C_FIELD(temp_r4, void **, 4) = arg0;
  M2C_FIELD(temp_r4, s8 *, 0xC) = 4;
  temp_r0_2 = EnemyStats_GetEntry(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD((temp_r0 + v0) + 0x15, u8 *, 0xE) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x15);
  M2C_FIELD(temp_r4, u8 *, 0xF) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x1D);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x78);
  }
  return (void *) temp_r0;
}

void Entity58_State2_Sub1(struct Entity *self, struct Entity58Data *data)
{
  s32 v1;
  s32 v0;
  M2C_FIELD(self, u32 *, 0x24) = 0;
  self->accelY = 0;
  self->accelX = 0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->callback = Entity_DrawWithHpBar;
  EnemyStats_CopyToEntity(self, self->type);
  Sprite_SetAnim((s32) self->sprite, self->direction, 6);
  self->substate = 2;
  v1 = (0x7FFF & data->unk_02) & 0xFEFF;
  data->unk_02 = (u16) v1;
  v0 = self->flags & 0x7FFFFFFF;
  self->flags = v0 & 0xFFEFFFFF;
}

void Entity58_State2_Sub2(struct Entity *self, struct Entity58Data *data)
{
  s32 tmp[3];
  u8 *p;
  if (((u16) data->unk_02) & 1)
  {
    self->velX = 0;
    self->velZ = 0;
    data->unk_0D = Random_Next();
    data->unk_00 = 20;
  }
  else
  {
    data->unk_00 -= 1;
    if (data->unk_00 <= 0)
    {
      data->unk_00 = 20;
      p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
      if (p != 0)
      {
        data->unk_0D = Position_GetAngle(((u8 *) self) + 4, p + 4);
        self->direction = Vec3_GetDirection8(((u8 *) self) + 4, p + 4, tmp);
      }
    }
  }
  p = Entity_FindTargetablePlayerInRadius(self, 48);
  if (p != 0)
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, 0);
    data->unk_00 = 60;
    self->substate = 3;
    self->direction = Vec3_GetDirection8(((u8 *) self) + 4, p + 4, tmp);
    self->velX = 0;
    self->velZ = 0;
  }
  else
  {
    self->velX += ((gSineTable[(data->unk_0D + 0x40) & 0xFF] >> 4) * 0xC0) / 2000;
    self->velY = (0x700 - self->posY) >> 3;
    self->velZ += ((gSineTable[data->unk_0D] >> 4) * 0xC0) / 2000;
    VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0xC0, 0);
  }
}

void Entity58_State2_Sub3(struct Entity *self, struct Entity58Data *data)
{
  s16 t = --data->unk_00;
  if (t <= 0)
  {
    ((u8 *) self)[3] = 4;
    self->velX = 0;
    self->velZ = 0;
    data->unk_00 = 30;
  }
  else
  {
    if (t < 24)
    {
      self->velX -= self->velX >> 3;
      self->velZ -= self->velZ >> 3;
    }
    else
    {
      if (t == 24)
      {
        Entity_ResetAttackRecord(self);
        Sprite_SetAnim((s32) self->sprite, self->direction, 4);
      }
      else
      {
        if (t < 30)
        {
          if (((u16) data->unk_02) & 0x20)
          {
            Sprite_SetAnim((s32) self->sprite, self->direction, 4);
            self->velX = 0;
            self->velZ = 0;
          }
        }
        else
        {
          if (t == 30)
          {
            Vec3_FromDirection(self->direction, ((u8 *) self) + 0x10, 3, 1);
            Entity_SetAttackRecord(self, 3);
          }
        }
      }
    }
  }
}

void Entity58_State2_Sub4(struct Entity *self, struct Entity58Data *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 6);
    self->substate = 2;
  }
}

void Entity58_State2_Sub5(u8 *arg0, struct Entity58Data *data)
{
  M2C_FIELD(arg0, s32 *, 0x10) = (M2C_FIELD(arg0, s32 *, 0x14) = (M2C_FIELD(arg0, s32 *, 0x18) = (M2C_FIELD(arg0, s32 *, 0x1C) = (M2C_FIELD(arg0, s32 *, 0x20) = (M2C_FIELD(arg0, s32 *, 0x24) = 0)))));
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
  M2C_FIELD(arg0, s32 *, 0x3C) = 0;
  data->unk_00 = data->unk_0F * 60;
  arg0[3] = 6;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x80000000;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x100000;
  *M2C_FIELD(arg0, s16 **, 0x38) = 1;
}

void Entity58_State2_Sub6(struct Entity *self, struct Entity58Data *data)
{
  s32 v0;
  if (((data->unk_00 -= 1) << 0x10) < 0)
  {
    self->substate = 1;
    v0 = 0x7FFFFFFF & self->flags;
    self->flags = (s32) (v0 & 0xFFEFFFFF);
  }
  if (((s32) ((s16) data->unk_00)) <= 0x3B)
  {
    if (M2C_FIELD(self, s32 *, 0x44) & 2)
    {
      self->callback = 0;
    }
    else
    {
      self->callback = Entity_DrawSprite2;
    }
  }
}

void Entity58_State2_Sub7(struct Entity *self)
{
  if ((IsWorld10() == 0) && (((s32) self->flags) >= 0))
  {
    Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

typedef struct { u8 pad[6]; u8 a:4; u8 b:4; } NibB_012E1C;

void Entity58_State2(u8 *arg0) {
  s32 v[3];
  s32 tmp;
  s32 k;
  u8 *q = arg0 + 0x44;
  u8 *b = M2C_FIELD(q, u8 **, 4) + 0x44;
  u8 *t = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(b, u16 *, 2) & 0x8000)
    M2C_FIELD(q, u16 *, 2) |= 0x4000;
  if (!(M2C_FIELD(q, u16 *, 2) & 0xC000))
  {
    if (Entity_CheckPlayerContact(arg0, (M2C_FIELD(q, u16 *, 2) & 0x20) == 0, &tmp) != 0)
    {
      Entity_SetKnockback((s32) arg0, (tmp + 4) & 7, 4, 1);
      M2C_FIELD(q, s16 *, 0xA) = 8;
      M2C_FIELD(q, u16 *, 2) |= 0x20;
    }
    else
      M2C_FIELD(q, u16 *, 2) &= 0xFFDF;
  }
  v[0] = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x1C);
  v[1] = M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20);
  v[2] = M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x24);
  if (CollisionMap_MoveAndSlide(arg0 + 4, v) == 0)
    M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
  else
  {
    M2C_FIELD(q, u16 *, 2) |= 1;
    M2C_FIELD(q, s16 *, 0xA) = 0;
  }
  if (M2C_FIELD(q, s16 *, 0xA) > 0)
  {
    M2C_FIELD(q, s16 *, 0xA) -= 1;
    M2C_FIELD(arg0, s32 *, 0x1C) -= M2C_FIELD(arg0, s32 *, 0x1C) >> 3;
    M2C_FIELD(arg0, s32 *, 0x20) -= M2C_FIELD(arg0, s32 *, 0x20) >> 3;
    M2C_FIELD(arg0, s32 *, 0x24) -= M2C_FIELD(arg0, s32 *, 0x24) >> 3;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
  }
  k = ((NibB_012E1C *) b)->a;
  if (M2C_FIELD(q, u8 *, 0xC) != k)
  {
    M2C_FIELD(q, u8 *, 0xC) = k;
    switch (k)
    {
      case 0: default:
        M2C_FIELD(arg0, u8 *, 3) = 7;
        break;
      case 1: case 2: case 3: case 5:
        break;
      case 4:
        M2C_FIELD(arg0, u8 *, 2) = 1;
        M2C_FIELD(arg0, u8 *, 3) = 1;
        if (M2C_FIELD(q, u16 *, 2) & 0x8000)
        {
          M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(M2C_FIELD(q, u8 **, 4), s32 *, 4);
          M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(M2C_FIELD(q, u8 **, 4), s32 *, 8);
          M2C_FIELD(arg0, s32 *, 0xC) = M2C_FIELD(M2C_FIELD(q, u8 **, 4), s32 *, 0xC);
        }
        return;
    }
  }
  gEntity58State2SubFuncs[M2C_FIELD(arg0, u8 *, 3)](arg0, q);
  if (M2C_FIELD(arg0, u8 *, 0) == 0)
    return;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    if (M2C_FIELD(t, s16 *, 0) <= 0)
    {
      M2C_FIELD(arg0, u8 *, 3) = 5;
      M2C_FIELD(q, u16 *, 2) |= 0x8000;
      M2C_FIELD(t, s16 *, 0x2C) = 0;
    }
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
  }
}

extern void (*const gEntity58StateFuncs_012FB8[])(void * arg0) __asm__("gEntity58StateFuncs");

void Entity58_Update(struct Entity *self)
{
  gEntity58StateFuncs_012FB8[((u8 *) self)[2]](self);
}
