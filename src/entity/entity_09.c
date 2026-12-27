#include "global.h"

void Entity09_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  struct Entity09Data *v0;
  v0 = ENTITY_DATA(arg1, Entity09Data);
  if (!(0x8000 & v0->unk_02))
  {
    Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
    m4aSongNumStart(0xAB);
  }
}

struct Entity *Entity09_Spawn(struct Entity *self)
{
  struct Entity *temp_r0;
  struct Entity09Data *temp_r1;
  temp_r0 = Entity_CreateEnemy(9, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->onHit = Entity09_OnHit;
  Entity_SetHitboxSize(temp_r0, 0x10, 0x10);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 0);
  temp_r0->direction = Random_Next() & 6;
  temp_r0->state = 2;
  temp_r1 = ENTITY_DATA(temp_r0, Entity09Data);
  temp_r1->unk_08 = gEntity09Animations;
  if (((u32) ((u16) (M2C_FIELD(self, u16 *, 0x1C) - 9))) > 1U)
  {
    M2C_FIELD(self, u16 *, 0x1C) = 9U;
  }
  temp_r1->unk_06 = M2C_FIELD(self, u16 *, 0x1C);
  return temp_r0;
}
