#include "global.h"

struct Entity *Entity58_SpawnForParent(struct Entity *arg0, s32 arg1)
{
  s32 v0;
  struct Entity *temp_r0;
  struct EnemyStatsInfo *temp_r0_2;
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
  Entity_SetHitboxSize(temp_r0, 0x10, 0x10);
  Sprite_SetShadow(M2C_FIELD(temp_r0, void **, 0x34), 2);
  Sprite_SetAnim(M2C_FIELD(temp_r0, void **, 0x34), M2C_FIELD(temp_r0, s8 *, 0x2F), 7);
  M2C_FIELD(temp_r0, s32 *, 0x30) |= 0x100;
  M2C_FIELD(temp_r0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(temp_r0, s8 *, 3) = (M2C_FIELD(temp_r0, s8 *, 2) = 1);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
  v0 = 0x2F;
  temp_r4 = ((s32) temp_r0) + v0 + 0x15;
  M2C_FIELD(temp_r4, void **, 4) = arg0;
  M2C_FIELD(temp_r4, s8 *, 0xC) = 4;
  temp_r0_2 = EnemyStats_GetEntry(0, M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(((s32) temp_r0) + v0 + 0x15, u8 *, 0xE) = M2C_FIELD(temp_r0_2, u8 *, 0x15);
  M2C_FIELD(temp_r4, u8 *, 0xF) = M2C_FIELD(temp_r0_2, u8 *, 0x1D);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  return temp_r0;
}

void Entity58_State2_Sub1(struct Entity *self, struct Entity57Data *data)
{
  s32 v1;
  s32 v0;
  self->accelZ = 0;
  self->accelY = 0;
  self->accelX = 0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->callback = Entity_DrawWithHpBar;
  EnemyStats_CopyToEntity(self, self->type);
  Sprite_SetAnim(self->sprite, self->direction, 6);
  self->substate = 2;
  v1 = 0x7FFF & ((s16) data->unk_02) & 0xFEFF;
  data->unk_02 = v1;
  v0 = self->flags & 0x7FFFFFFF;
  self->flags = v0 & 0xFFEFFFFF;
}

void Entity58_State2_Sub2(struct Entity *self, struct Entity57Data *data)
{
  s32 tmp[3];
  struct Entity *p;
  if (((u16) ((s16) data->unk_02)) & 1)
  {
    self->velX = 0;
    self->velZ = 0;
    data->unk_0D = Random_Next();
    data->unk_00 = 20;
  }
  else
  {
    M2C_FIELD(data, s16 *, 0) -= 1;
    if (((s16) data->unk_00) <= 0)
    {
      data->unk_00 = 20;
      p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
      if (p != 0)
      {
        data->unk_0D = Position_GetAngle(&self->posX, &p->posX);
        self->direction = Vec3_GetDirection8(&self->posX, &p->posX, tmp);
      }
    }
  }
  p = Entity_FindTargetablePlayerInRadius(self, 48);
  if (p != 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 0);
    data->unk_00 = 60;
    self->substate = 3;
    self->direction = Vec3_GetDirection8(&self->posX, &p->posX, tmp);
    self->velX = 0;
    self->velZ = 0;
  }
  else
  {
    self->velX += (gSineTable[data->unk_0D + 0x40 & 0xFF] >> 4) * 0xC0 / 2000;
    self->velY = 0x700 - self->posY >> 3;
    self->velZ += (gSineTable[data->unk_0D] >> 4) * 0xC0 / 2000;
    VecXZ_ClampAndDecelerate(&self->velX, 0xC0, 0);
  }
}

void Entity58_State2_Sub3(struct Entity *self, struct Entity57Data *data)
{
  s16 t = --M2C_FIELD(data, s16 *, 0);
  if (t <= 0)
  {
    self->substate = 4;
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
        Sprite_SetAnim(self->sprite, self->direction, 4);
      }
      else
      {
        if (t < 30)
        {
          if (((u16) ((s16) data->unk_02)) & 0x20)
          {
            Sprite_SetAnim(self->sprite, self->direction, 4);
            self->velX = 0;
            self->velZ = 0;
          }
        }
        else
        {
          if (t == 30)
          {
            Vec3_FromDirection(self->direction, &self->velX, 3, 1);
            Entity_SetAttackRecord(self, 3);
          }
        }
      }
    }
  }
}

void Entity58_State2_Sub4(struct Entity *self, struct Entity57Data *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) ((s16) data->unk_00)) - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 6);
    self->substate = 2;
  }
}

void Entity58_State2_Sub5(struct Entity *arg0, struct Entity57Data *data)
{
  arg0->velX = (arg0->velY = (arg0->velZ = (arg0->accelX = (arg0->accelY = (arg0->accelZ = 0)))));
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), arg0->direction, 6);
  arg0->callback = 0;
  data->unk_00 = data->unk_0F * 60;
  arg0->substate = 6;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x80000000;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x100000;
  arg0->stats->unk_00 = 1;
}

void Entity58_State2_Sub6(struct Entity *self, struct Entity57Data *data)
{
  s32 v0;
  if ((M2C_FIELD(data, s16 *, 0) -= 1) << 0x10 < 0)
  {
    self->substate = 1;
    v0 = 0x7FFFFFFF & self->flags;
    self->flags = v0 & 0xFFEFFFFF;
  }
  if (((s32) ((s16) data->unk_00)) <= 0x3B)
  {
    if (M2C_FIELD(ENTITY_DATA(self, Entity57Data), s32 *, 0) & 2)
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
  if (IsWorld10() == 0 && self->flags >= 0)
  {
    Enemy_DropRewards(self, &self->posX, self->type);
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

typedef struct { u8 pad[6]; u8 a:4; u8 b:4; } NibB_012E1C;

void Entity58_State2(struct Entity *arg0)
{
  s32 v[3];
  s32 tmp;
  s32 k;
  struct Entity57Data *q = ENTITY_DATA(arg0, Entity57Data);
  struct Entity57Data *b = ENTITY_DATA(q->unk_04, Entity57Data);
  struct Stats *t = arg0->stats;
  if (b->unk_02 & 0x8000)
    q->unk_02 |= 0x4000;
  if (!(q->unk_02 & 0xC000))
  {
    if (Entity_CheckPlayerContact(arg0, (q->unk_02 & 0x20) == 0, &tmp) != 0)
    {
      Entity_SetKnockback(arg0, tmp + 4 & 7, 4, 1);
      q->unk_0A = 8;
      q->unk_02 |= 0x20;
    }
    else
      q->unk_02 &= 0xFFDF;
  }
  M2C_FIELD((struct Entity *) v, s32 *, 0) = arg0->velX + arg0->accelX;
  ((struct Entity *) v)->posX = arg0->velY + arg0->accelY;
  ((struct Entity *) v)->posY = arg0->velZ + arg0->accelZ;
  if (CollisionMap_MoveAndSlide(&arg0->posX, v) == 0)
    q->unk_02 &= 0xFFFE;
  else
  {
    q->unk_02 |= 1;
    q->unk_0A = 0;
  }
  if (q->unk_0A > 0)
  {
    q->unk_0A -= 1;
    arg0->accelX -= arg0->accelX >> 3;
    arg0->accelY -= arg0->accelY >> 3;
    arg0->accelZ -= arg0->accelZ >> 3;
  }
  else
  {
    arg0->accelX = 0;
    arg0->accelY = 0;
    arg0->accelZ = 0;
  }
  k = ((NibB_012E1C *) b)->a;
  if (q->unk_0C != k)
  {
    q->unk_0C = k;
    switch (k)
    {
      case 0:

      default:
        arg0->substate = 7;
        break;

      case 1:

      case 2:

      case 3:

      case 5:
        break;

      case 4:
        arg0->state = 1;
        arg0->substate = 1;
        if (q->unk_02 & 0x8000)
      {
        arg0->posX = q->unk_04->posX;
        arg0->posY = q->unk_04->posY;
        arg0->posZ = q->unk_04->posZ;
      }
        return;

    }

  }
  gEntity58State2SubFuncs[arg0->substate](arg0, q);
  if (arg0->active == 0)
    return;
  if (!(q->unk_02 & 0x8000))
  {
    if (t->unk_00 <= 0)
    {
      arg0->substate = 5;
      q->unk_02 |= 0x8000;
      M2C_FIELD(t, s16 *, 0x2C) = 0;
    }
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
  }
}

extern void (*const gEntity58StateFuncs_012FB8[])(void * arg0) __asm__("gEntity58StateFuncs");

void Entity58_Update(struct Entity *self)
{
  gEntity58StateFuncs_012FB8[self->state](self);
}
