#include "global.h"

struct Entity *Entity6D_Spawn(struct Vec3 *arg0, struct Vec3 *arg1, s32 arg2)
{
  struct Entity *p = Entity_CreateEnemy(0x6D, 0);
  if (p == 0)
  {
    return 0;
  }
  p->callback = Entity_DrawSprite2;
  Sprite_InitEnemy(p->sprite, 0x6D);
  Sprite_ClearShadow(p->sprite);
  Sprite_SetAnim(p->sprite, p->direction, 0);
  Entity_SetHitboxSize(p, 0x10, 0x20);
  p->posX = arg0->x;
  p->posY = arg0->y + 0x1000;
  p->posZ = arg0->z;
  p->velX = arg1->x;
  p->velY = 0xA000;
  p->velZ = arg1->z;
  ENTITY_DATA(p, Vec2)->x = arg2;
  ENTITY_DATA(p, Vec2)->y = 0;
  p->flags |= 0x100000;
  p->flags |= 0x20000;
  p->flags |= 0x80000000;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(p, 0x96);
  }
  p->state = 1;
  return p;
}

void Entity6D_State1(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = self->posY + 0x2000;
  self->posY = temp_r0;
  if (temp_r0 > 0x10000)
  {
    self->state += 1;
    self->callback = 0;
  }
  ENTITY_DATA(self, Vec2)->x -= 1;
}

void Entity6D_State2(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Vec2)->x - 1;
  ENTITY_DATA(self, Vec2)->x = temp_r0;
  if (temp_r0 == 0)
  {
    self->posX = self->velX;
    self->posY = self->velY;
    self->posZ = self->velZ;
    self->callback = Entity_DrawSprite2;
    self->state += 1;
  }
}

void Entity6D_State3(struct Entity *self)
{
  struct Vec3 sp0;
  s32 temp_r0;
  struct Entity *temp_r0_2;
  temp_r0 = self->posY + 0xFFFFE000;
  self->posY = temp_r0;
  if (temp_r0 <= 0x20)
  {
    self->posY = 0;
    temp_r0_2 = Battle_AttackNearest(self, self->attackKindOrParam, 1, 0);
    if (temp_r0_2 != 0)
    {
      Player_RequestKnockback(temp_r0_2, Vec3_GetDirection8(&self->posX, &temp_r0_2->posX, &sp0), 2, 1);
    }
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
    m4aSongNumStart(0xF0);
    self->state += 1;
  }
}

void Entity6D_State4(struct Entity *self)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}

void Entity6D_Update(struct Entity *self)
{
  gEntity6DStateTable[self->state](self);
}
