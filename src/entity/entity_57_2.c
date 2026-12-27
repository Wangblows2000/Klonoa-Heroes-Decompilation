#include "global.h"

struct Entity *Entity57_SpawnForParent(struct Entity *arg0, struct Entity *arg1)
{
  struct EnemyStatsInfo *temp_r0_2;
  struct Entity57Data *temp_r4;
  if (arg1 == 0)
  {
    arg1 = Entity_CreateEnemy(0x57, 0);
  }
  else
  {
    arg1 = Entity_CreateEnemy(0x9B, 0);
  }
  if (arg1 == 0)
  {
    return 0;
  }
  arg1->onHit = Entity57_OnHit;
  Entity_SetHitboxSize(arg1, 0x10, 0x10);
  Sprite_SetShadow(arg1->sprite, 2);
  Sprite_SetAnim(arg1->sprite, arg1->direction, 0xA);
  arg1->flags |= 0x100;
  arg1->posX = arg0->posX;
  arg1->posY = arg0->posY;
  arg1->posZ = arg0->posZ;
  arg1->state = 1;
  arg1->substate = 1;
  arg1->direction = 0;
  temp_r4 = ENTITY_DATA(arg1, Entity57Data);
  temp_r4->unk_04 = arg0;
  temp_r4->unk_0C = 4;
  temp_r0_2 = EnemyStats_GetEntry(0, arg1->type);
  temp_r4->unk_0E = temp_r0_2->unk_15;
  temp_r4->unk_0F = temp_r0_2->unk_1D;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(arg1, 0x78);
  }
  return arg1;
}

void Entity57_State2_Sub1(struct Entity *self, struct Entity57Data *data)
{
  self->velX = (self->velY = (self->velZ = (self->accelX = (self->accelY = (self->accelZ = 0)))));
  self->callback = Entity_DrawWithHpBar;
  EnemyStats_CopyToEntity(self, self->type);
  Sprite_SetAnim(self->sprite, self->direction, 9);
  self->substate = 2;
  data->unk_00 = 60;
  data->unk_08 = data->unk_0E * 60;
  data->unk_02 &= 0x7FFF;
  data->unk_02 &= 0xFEFF;
  M2C_FIELD(self, u32 *, 0x30) &= ~0x80000000;
  M2C_FIELD(self, u32 *, 0x30) &= ~0x100000;
}

void Entity57_State2_Sub2(struct Entity *self, struct Entity57Data *data)
{
  s32 pos[3];
  struct Entity *t;
  s32 dx;
  s32 dz;
  if (data->unk_02 & 1)
  {
    self->velX = 0;
    self->velZ = 0;
    data->unk_0D = Random_Next();
    data->unk_00 = 60;
  }
  else
  {
    M2C_FIELD(data, s16 *, 0) -= 1;
    if (((s16) data->unk_00) <= 0)
    {
      data->unk_00 = 60;
      t = data->unk_04;
      dx = t->posX - self->posX >> 8;
      dz = t->posZ - self->posZ >> 8;
      if (dx * dx + dz * dz > 0x4000)
      {
        data->unk_0D = Position_GetAngle(&self->posX, &t->posX);
      }
      else
      {
        data->unk_0D = Random_Next();
      }
    }
  }
  data->unk_08 -= 1;
  if (data->unk_08 <= 0)
  {
    data->unk_08 = data->unk_0E * 60;
    self->substate = 3;
  }
  else
  {
    self->velX += (gSineTable[data->unk_0D + 0x40 & 0xFF] >> 4) * 0xC0 / 6000;
    self->velY = 0x700 - self->posY >> 3;
    self->velZ += (gSineTable[data->unk_0D] >> 4) * 0xC0 / 6000;
    VecXZ_ClampAndDecelerate(&self->velX, 0xC0, 0);
    M2C_FIELD((struct Entity *) pos, s32 *, 0) = (((struct Entity *) pos)->posX = (((struct Entity *) pos)->posY = 0));
    self->direction = Vec3_GetDirection8(pos, &self->velX, pos);
  }
}

void Entity57_State2_Sub3(struct Entity *self, struct Entity57Data *data)
{
  data->unk_00 = 0x80;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 8);
  self->substate = 4;
}

void Entity57_State2_Sub4(struct Entity *self, struct Entity57Data *data)
{
  u16 v2;
  s32 v1;
  s8 v0;
  if ((((struct Entity57Data_old *) data)->unk_00 -= 1) << 0x10 <= 0)
  {
    ((struct Entity_old *) self)->substate = 5;
  }
  v2 = ((struct Entity57Data_old *) data)->unk_00;
  if (v2 & 7)
  {
    return;
  }
  v0 = 7;
  v1 = ((struct
  {
    u8 pad[0xf];
    volatile u8 f;
  } *) (&self->accelY))->f + 1 & v0;
  ((struct Entity_old *) self)->direction = v1;
  return;
}

void Entity57_State2_Sub5(struct Entity *self, struct Entity57Data *arg1)
{
  s32 k;
  s32 z;
  s32 best;
  struct Entity *b;
  struct Entity *p;
  z = 0;
  k = 0x20B504;
  best = self->stats->unk_02 - self->stats->unk_00;
  b = self;
  do
  {
    p = Collision_NextByCategory(self, &self->posX, &k, 3, &z);
    if (p != 0 && (p->type == 0x3E || p->type == 0x9A || p->type == 0x58 || p->type == 0x9C))
    {
      struct Stats *h = p->stats;
      if (h->unk_00 > 0 && h->unk_02 - h->unk_00 > best)
      {
        b = p;
        best = h->unk_02 - h->unk_00;
      }
    }
  }
  while (p != 0);
  if (b != 0)
  {
    Entity65_SpawnOnTarget(b, self->type);
    self->velX = (self->velY = (self->velZ = 0));
    arg1->unk_00 = 0x40;
    self->substate = 6;
    Entity8C_Spawn(&self->posX, 0, 0x8C, 0x5A, 2, 0, self, 0x20);
  }
  else
  {
    self->substate = 2;
  }
}

void Entity57_State2_Sub6(struct Entity *self, struct Entity57Data *data)
{
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 9);
    data->unk_00 = 0x3C;
    self->substate = 2;
  }
}

void Entity57_State2_Sub7(struct Entity *arg0, struct Entity57Data *data)
{
  arg0->velX = (arg0->velY = (arg0->velZ = (arg0->accelX = (arg0->accelY = (arg0->accelZ = 0)))));
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), arg0->direction, 9);
  arg0->callback = 0;
  data->unk_00 = data->unk_0F * 60;
  arg0->substate = 8;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x80000000;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x100000;
  arg0->stats->unk_00 = 1;
}

void Entity57_State2_Sub8(struct Entity *self, struct Entity57Data *data)
{
  s32 v0;
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 <= -1)
  {
    self->substate = 1;
    v0 = self->flags & 0x7FFFFFFF;
    self->flags = v0 & -0x100001;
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

void Entity57_State2_Sub9(struct Entity *self)
{
  if (IsWorld10() == 0 && self->flags >= 0)
  {
    Enemy_DropRewards(self, &self->posX, self->type);
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

typedef struct { u8 pad[0x4A]; u8 a:4; u8 b:4; } NibB_013424;

void Entity57_State2(struct Entity *arg0)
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
  k = ((NibB_013424 *) q->unk_04)->b;
  if (q->unk_0C != k)
  {
    q->unk_0C = k;
    switch (k)
    {
      case 0:

      default:
        arg0->substate = 9;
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
  gEntity57State2SubFuncs[arg0->substate](arg0, q);
  if (arg0->active == 0)
    return;
  if (!(q->unk_02 & 0x8000))
  {
    if (t->unk_00 <= 0)
    {
      arg0->substate = 7;
      q->unk_02 |= 0x8000;
      M2C_FIELD(t, s16 *, 0x2C) = 0;
    }
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
  }
}

void Entity57_Update(struct Entity *self)
{
  gEntity57StateFuncs[self->state](self);
}
