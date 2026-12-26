#include "global.h"

void *Entity57_SpawnForParent(u8 *arg0, s32 arg1)
{
  u8 *temp_r0_2;
  u8 *temp_r4;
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
  M2C_FIELD(arg1, void (**)(s32, s32, s32), 0x40) = Entity57_OnHit;
  Entity_SetHitboxSize((void *) arg1, 0x10, 0x10);
  Sprite_SetShadow(M2C_FIELD(arg1, void **, 0x34), 2);
  Sprite_SetAnim((s32) M2C_FIELD(arg1, void **, 0x34), (s32) M2C_FIELD(arg1, s8 *, 0x2F), 0xA);
  M2C_FIELD(arg1, s32 *, 0x30) = (s32) (M2C_FIELD(arg1, s32 *, 0x30) | 0x100);
  M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(arg1, s8 *, 2) = 1;
  M2C_FIELD(arg1, s8 *, 3) = 1;
  M2C_FIELD(arg1, s8 *, 0x2F) = 0;
  temp_r4 = (arg1 + 0x15) + 0x2F;
  M2C_FIELD(temp_r4, void **, 4) = arg0;
  M2C_FIELD(temp_r4, s8 *, 0xC) = 4;
  temp_r0_2 = EnemyStats_GetEntry(0, (s32) M2C_FIELD(arg1, u8 *, 1));
  M2C_FIELD(temp_r4, u8 *, 0xE) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x15);
  M2C_FIELD(temp_r4, u8 *, 0xF) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x1D);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) arg1, 0x78);
  }
  return (void *) arg1;
}

void Entity57_State2_Sub1(struct Entity *self, struct Entity57Data *data)
{
  self->velX = (self->velY = (self->velZ = (self->accelX = (self->accelY = (self->accelZ = 0)))));
  self->callback = Entity_DrawWithHpBar;
  EnemyStats_CopyToEntity(self, ((u8 *) self)[1]);
  Sprite_SetAnim((s32) self->sprite, self->direction, 9);
  ((u8 *) self)[3] = 2;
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
  u8 *t;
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
      dx = (M2C_FIELD(t, s32 *, 4) - self->posX) >> 8;
      dz = (M2C_FIELD(t, s32 *, 0xC) - self->posZ) >> 8;
      if (((dx * dx) + (dz * dz)) > 0x4000)
      {
        data->unk_0D = Position_GetAngle(((u8 *) self) + 4, t + 4);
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
    self->velX += ((gSineTable[(data->unk_0D + 0x40) & 0xFF] >> 4) * 0xC0) / 6000;
    self->velY = (0x700 - self->posY) >> 3;
    self->velZ += ((gSineTable[data->unk_0D] >> 4) * 0xC0) / 6000;
    VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0xC0, 0);
    pos[0] = (pos[1] = (pos[2] = 0));
    self->direction = Vec3_GetDirection8(pos, ((u8 *) self) + 0x10, pos);
  }
}

void Entity57_State2_Sub3(struct Entity *self, struct Entity57Data *data)
{
  data->unk_00 = 0x80;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 8);
  self->substate = 4;
}

void Entity57_State2_Sub4(struct Entity *self, struct Entity57Data *data)
{
  u16 v2;
  s32 v1;
  s8 v0;
  if (((data->unk_00 -= 1) << 0x10) <= 0)
  {
    self->substate = 5;
  }
  v2 = data->unk_00;
  if (v2 & 7)
  {
    return;
  }
  v0 = 7;
  v1 = (((struct { u8 pad[0xf]; volatile u8 f; } *) (((u8 *) self) + 0x20))->f + 1) & v0;
  self->direction = v1;
  return;
}

void Entity57_State2_Sub5(struct Entity *self, s16 *arg1)
{
  s32 k;
  s32 z;
  s32 best;
  u8 *b;
  u8 *p;
  z = 0;
  k = 0x20B504;
  best = M2C_FIELD(self->stats, s16 *, 2) - M2C_FIELD(self->stats, s16 *, 0);
  b = self;
  do
  {
    p = Collision_NextByCategory((s32) self, (s32 *) (((u8 *) self) + 4), (s32) (&k), 3, (s32) (&z));
    if ((p != 0) && ((((M2C_FIELD(p, u8 *, 1) == 0x3E) || (M2C_FIELD(p, u8 *, 1) == 0x9A)) || (M2C_FIELD(p, u8 *, 1) == 0x58)) || (M2C_FIELD(p, u8 *, 1) == 0x9C)))
    {
      s16 *h = M2C_FIELD(p, s16 **, 0x38);
      if ((h[0] > 0) && ((h[1] - h[0]) > best))
      {
        b = p;
        best = h[1] - h[0];
      }
    }
  }
  while (p != 0);
  if (b != 0)
  {
    Entity65_SpawnOnTarget(b, self->type);
    self->velX = (self->velY = (self->velZ = 0));
    arg1[0] = 0x40;
    self->substate = 6;
    Entity8C_Spawn(((u8 *) self) + 4, 0, 0x8C, 0x5A, 2, 0, (s32) self, 0x20);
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
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    Sprite_SetAnim((u32) self->sprite, (s32) ((s8) ((u8) self->direction)), 9);
    data->unk_00 = 0x3C;
    self->substate = 2;
  }
}

void Entity57_State2_Sub7(u8 *arg0, struct Entity57Data *data)
{
  M2C_FIELD(arg0, s32 *, 0x10) = (M2C_FIELD(arg0, s32 *, 0x14) = (M2C_FIELD(arg0, s32 *, 0x18) = (M2C_FIELD(arg0, s32 *, 0x1C) = (M2C_FIELD(arg0, s32 *, 0x20) = (M2C_FIELD(arg0, s32 *, 0x24) = 0)))));
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 9);
  M2C_FIELD(arg0, s32 *, 0x3C) = 0;
  data->unk_00 = data->unk_0F * 60;
  arg0[3] = 8;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x80000000;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x100000;
  *M2C_FIELD(arg0, s16 **, 0x38) = 1;
}

void Entity57_State2_Sub8(struct Entity *self, struct Entity57Data *data)
{
  s32 v0;
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= (-1))
  {
    self->substate = 1;
    v0 = self->flags & 0x7FFFFFFF;
    self->flags = (s32) (v0 & (-0x100001));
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

void Entity57_State2_Sub9(struct Entity *self)
{
  if ((IsWorld10() == 0) && (((s32) self->flags) >= 0))
  {
    Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

typedef struct { u8 pad[0x4A]; u8 a:4; u8 b:4; } NibB_013424;

void Entity57_State2(u8 *arg0) {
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
  k = ((NibB_013424 *) M2C_FIELD(q, u8 **, 4))->b;
  if (M2C_FIELD(q, u8 *, 0xC) != k)
  {
    M2C_FIELD(q, u8 *, 0xC) = k;
    switch (k)
    {
      case 0: default:
        M2C_FIELD(arg0, u8 *, 3) = 9;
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
  gEntity57State2SubFuncs[M2C_FIELD(arg0, u8 *, 3)](arg0, q);
  if (M2C_FIELD(arg0, u8 *, 0) == 0)
    return;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    if (M2C_FIELD(t, s16 *, 0) <= 0)
    {
      M2C_FIELD(arg0, u8 *, 3) = 7;
      M2C_FIELD(q, u16 *, 2) |= 0x8000;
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
