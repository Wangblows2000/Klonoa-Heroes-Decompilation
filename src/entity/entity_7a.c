#include "global.h"

void Entity7A_OnHit(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  if (arg4 != 3)
  {
    m4aSongNumStart(0xF6);
  }
}

void *Entity7A_Spawn(struct Entity *self, u8 *arg1, u8 *arg2, s32 arg3)
{
  s32 temp_r0;
  temp_r0 = Entity_CreateEnemy(0x7A, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(s32, s32, s32, s32, s32), 0x40) = Entity7A_OnHit;
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 1);
  Entity_SetHitboxSize((void *) temp_r0, 8, 0x10);
  M2C_FIELD(temp_r0, s32 *, 0x44) = self;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg3;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg2, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) M2C_FIELD(arg2, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(arg2, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x96);
  }
  return (void *) temp_r0;
}

void Entity7A_State1(struct Entity *self)
{
  s32 temp_r1;
  temp_r1 = self->velY - 8;
  self->velY = temp_r1;
  if (((s32) (self->posY + temp_r1)) <= 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->posY = 0;
    self->state = (u8) (self->state + 1);
  }
}

void Entity7A_State2(struct Entity *self)
{
  s32 v[3];
  s32 w[3];
  u8 *p = ENTITY_DATA(self, Entity7AData)->unk_00;
  v[0] = M2C_FIELD(p, s32 *, 0x4) + ((gSineTable[(((M2C_FIELD(p, s32 *, 0x44) >> 8) + ENTITY_DATA(self, Entity7AData)->unk_04) + 0x40) & 0xFF] >> 4) * (M2C_FIELD(p, s32 *, 0x48) >> 8));
  v[1] = 0;
  v[2] = M2C_FIELD(p, s32 *, 0xC) + ((gSineTable[((M2C_FIELD(p, s32 *, 0x44) >> 8) + ENTITY_DATA(self, Entity7AData)->unk_04) & 0xFF] >> 4) * (M2C_FIELD(p, s32 *, 0x48) >> 8));
  w[0] = (v[0] - self->posX) >> 3;
  w[1] = 0;
  w[2] = (v[2] - self->posZ) >> 3;
  VecXZ_ClampLength(w, 0x200);
  self->velX = w[0];
  self->velZ = w[2];
}

void Entity7A_State3(struct Entity *self)
{
  s32 a = Entity_GetAngleToPlayer((s32) self);
  s16 *t = (s16 *) gSineTable;
  self->velX = (t[(a + 0x40) & 0xFF] >> 4) * 3;
  self->velY = 0;
  self->velZ = (t[a & 0xFF] >> 4) * 3;
  self->state++;
  m4aSongNumStart(0xF7);
}

void Entity7A_State4(struct Entity *self)
{
  if (CollisionMap_GetWallTypeAt(self->posX, self->posZ) != 0)
  {
    StatsPool_Free((s32) self->stats);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
}

void Entity7A_Update(struct Entity *self)
{
  s32 d;
  u8 *t;
  struct Stats *q;
  u8 *p = ENTITY_DATA(self, Entity7AData)->unk_00;
  if (M2C_FIELD(p, u16 *, 0x0) != 0x7503)
  {
    StatsPool_Free((s32) self->stats);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
    return;
  }
  t = Entity_CheckPlayerContact(self, !((((u32) ENTITY_DATA(self, Entity7AData)->unk_08) >> 3) & 1), &d);
  if (t != 0)
  {
    if (self->state > 1)
    {
      d = Entity_GetDirection8ToPlayer((s32) p);
    }
    Player_RequestKnockback(t, d, 3, 1);
    ENTITY_DATA(self, Entity7AData)->unk_08 |= 8;
  }
  else
  {
    ENTITY_DATA(self, Entity7AData)->unk_08 &= ~8;
  }
  gEntity7AStateTable[self->state](self);
  if (self->active == 0)
  {
    return;
  }
  self->posX += self->velX;
  self->posY += self->velY;
  self->posZ += self->velZ;
  if (M2C_FIELD(p, s32 *, 0x48) <= 0)
  {
    StatsPool_Free((s32) self->stats);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
    return;
  }
  if (ENTITY_DATA(self, Entity7AData)->unk_0C != 0)
  {
    ENTITY_DATA(self, Entity7AData)->unk_0C = 0;
    self->state = 3;
  }
  self->direction = Entity_GetDirection8ToPlayer((s32) self);
  q = self->stats;
  if (q->unk_2C != 0)
  {
    q->unk_2C -= 1;
  }
  if (q->unk_00 <= 0)
  {
    KillCount_AddEnemy(self->type);
    StatsPool_Free((s32) self->stats);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
}
