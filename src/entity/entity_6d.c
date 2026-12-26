#include "global.h"

void *Entity6D_Spawn(s32 *arg0, s32 *arg1, s32 arg2)
{
  u8 *p = (u8 *) Entity_CreateEnemy(0x6D, 0);
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = Entity_DrawSprite2;
  Sprite_InitEnemy(M2C_FIELD(p, s32 *, 0x34), 0x6D);
  Sprite_ClearShadow(M2C_FIELD(p, u8 **, 0x34));
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
  Entity_SetHitboxSize(p, 0x10, 0x20);
  M2C_FIELD(p, s32 *, 0x4) = arg0[0];
  M2C_FIELD(p, s32 *, 0x8) = arg0[1] + 0x1000;
  M2C_FIELD(p, s32 *, 0xC) = arg0[2];
  M2C_FIELD(p, s32 *, 0x10) = arg1[0];
  M2C_FIELD(p, s32 *, 0x14) = 0xA000;
  M2C_FIELD(p, s32 *, 0x18) = arg1[2];
  M2C_FIELD(p, s32 *, 0x44) = arg2;
  M2C_FIELD(p, s32 *, 0x48) = 0;
  M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x20000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x80000000;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(p, 0x96);
  }
  M2C_FIELD(p, s8 *, 0x2) = 1;
  return p;
}

void Entity6D_State1(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = self->posY + 0x2000;
  self->posY = temp_r0;
  if (temp_r0 > 0x10000)
  {
    self->state = (u8) (self->state + 1);
    self->callback = 0;
  }
  ENTITY_DATA(self, Entity6DData)->unk_00 = (s32) (ENTITY_DATA(self, Entity6DData)->unk_00 - 1);
}

void Entity6D_State2(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity6DData)->unk_00 - 1;
  ENTITY_DATA(self, Entity6DData)->unk_00 = temp_r0;
  if (temp_r0 == 0)
  {
    self->posX = (s32) self->velX;
    self->posY = (s32) self->velY;
    self->posZ = (s32) self->velZ;
    self->callback = Entity_DrawSprite2;
    self->state = (u8) (self->state + 1);
  }
}

void Entity6D_State3(struct Entity *self)
{
  s32 sp0[3];
  s32 temp_r0;
  u8 *temp_r0_2;
  temp_r0 = self->posY + 0xFFFFE000;
  self->posY = temp_r0;
  if (temp_r0 <= 0x20)
  {
    self->posY = 0;
    temp_r0_2 = Battle_AttackNearest(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    if (temp_r0_2 != 0)
    {
      Player_RequestKnockback(temp_r0_2, Vec3_GetDirection8(((u8 *) self) + 4, temp_r0_2 + 4, (u8 *) sp0), 2, 1);
    }
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
    m4aSongNumStart(0xF0);
    self->state = (u8) (self->state + 1);
  }
}

void Entity6D_State4(struct Entity *self)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    StatsPool_Free((s32) self->stats);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
}

void Entity6D_Update(struct Entity *self)
{
  gEntity6DStateTable[self->state](self);
}
