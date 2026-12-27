#include "global.h"

void Entity62_Draw(struct Entity *a)
{
  struct Entity62Data *q = ENTITY_DATA(a, Entity62Data);
  s32 r;
  if (q->flags & 0x100)
  {
    r = 0;
  }
  else
  {
    if (q->flags & 0x400)
    {
      r = Sprite_DrawBlend(a->sprite, &a->posX, a->direction);
    }
    else
    {
      r = Sprite_Draw(a->sprite, &a->posX, a->direction);
    }
  }
  if (q->flags & 0x1000 && q->extraSprite)
  {
    if (q->flags & 0x100)
    {
      Sprite_DrawBlend(q->extraSprite, &a->posX, a->direction);
    }
    else
    {
      Sprite_Draw(q->extraSprite, &a->posX, a->direction);
    }
  }
  if (!(q->flags & 0x100) && r < 0)
  {
    struct Entity62Stats *s = a->stats;
    if (s->gaugeTimer)
    {
      s32 x = r & 0x1FF;
      s32 y = (r >> 16 & 0xFF) - (a->posY >> 8);
      Sprite_DrawTenStepGauge(s->hp, s->maxHp, x, y - 30, s->vulnerableKind);
    }
  }
}

void Entity62_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  s32 v0;
  v0 = 0x44;
  if (!(0x100 & M2C_FIELD((struct Entity *) (((s32) arg1) + v0), u16 *, 2)))
  {
    Entity_SetKnockbackScaled(arg1, arg2, 3, 1);
  }
}

struct Entity *Entity62_SpawnType(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  struct Sprite *temp_r0_2;
  struct Sprite *temp_r4;
  struct Entity62Data *temp_r6;
  temp_r0 = Entity_CreateEnemyEx(arg1, self, 1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r6 = ENTITY_DATA(temp_r0, Entity62Data);
  temp_r0->callback = Entity62_Draw;
  if (Entity_GetHomeRange(temp_r0) > 8)
  {
    temp_r0->onHit = Entity62_OnHit;
  }
  Entity_SetHitboxSize(temp_r0, 0xC, 0x18);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 8);
  temp_r0_2 = Sprite_Alloc();
  temp_r6->extraSprite = temp_r0_2;
  Sprite_SetPaletteOffsets(temp_r0_2, (u8) EntityType_GetDirection(temp_r0->type), temp_r0->type);
  temp_r4 = temp_r6->extraSprite;
  Sprite_InitEnemyMinPalettes(temp_r4, EntityType_GetAnimFile(temp_r0->type), 1);
  Sprite_SetAnim(temp_r6->extraSprite, temp_r0->direction, 8);
  Sprite_SetPriorityOffset(temp_r6->extraSprite, -2);
  temp_r0->state = 1;
  PlayerMask_Clear();
  return temp_r0;
}

struct Entity *Entity62_Spawn(struct Entity *self)
{
  return Entity62_SpawnType(self, 0x62);
}
