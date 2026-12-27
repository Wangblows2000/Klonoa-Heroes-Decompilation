#include "global.h"

struct Entity *Entity78_Spawn(struct Entity *self)
{
  struct Entity *temp_r0;
  struct EnemyStatsEntry *temp_r0_2;
  temp_r0 = Entity_CreateEnemy(0x78, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity_DrawSprite2;
  temp_r0->onHit = Entity3A_NoHitReaction;
  Sprite_InitEnemy(temp_r0->sprite, 0x78);
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 0);
  Entity_SetHitboxSize(temp_r0, 0x10, 0x10);
  temp_r0->flags |= 0x100;
  temp_r0_2 = EnemyStats_GetEntry(0, temp_r0->type);
  ((struct Entity78Stats *) temp_r0->stats)->maxHp = temp_r0_2->typeParam1;
  ((struct Entity78Stats *) temp_r0->stats)->hp = temp_r0_2->typeParam1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x96);
  }
  EnemyGauge_CreateForEntity(temp_r0, 0);
  Sprite_SetShadow(temp_r0->sprite, 4);
  ENTITY_DATA(temp_r0, Entity78Data)->parent = self;
  ENTITY_DATA(temp_r0, Entity78Data)->paletteTimer = 0x3C;
  Entity77_SavePalette(temp_r0, 1);
  return temp_r0;
}

void Entity78_Update(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r1;
  struct Entity78Stats *temp_r2;
  temp_r2 = self->stats;
  temp_r1 = ENTITY_DATA(self, Entity78Data)->flags;
  if (!(temp_r1 & 0x8000))
  {
    if (((s32) temp_r2->hp) <= 0)
    {
      ENTITY_DATA(self, Entity78Data)->recoverTimer = 0x258;
      ENTITY_DATA(self, Entity78Data)->flags = temp_r1 | 0x8000;
    }
  }
  else
  {
    temp_r0 = ENTITY_DATA(self, Entity78Data)->recoverTimer - 1;
    ENTITY_DATA(self, Entity78Data)->recoverTimer = temp_r0;
    if (temp_r0 <= 0)
    {
      temp_r2->hp = (u16) temp_r2->maxHp;
      ENTITY_DATA(self, Entity78Data)->flags &= 0xFFFF7FFF;
      Entity99_SpawnOnPart(self, 1);
      m4aSongNumStart(0xF8);
    }
  }
  temp_r0_2 = ENTITY_DATA(self, Entity78Data)->paletteTimer - 1;
  ENTITY_DATA(self, Entity78Data)->paletteTimer = temp_r0_2;
  Entity77_CyclePalette(self, 0, temp_r0_2 / 20);
  if (ENTITY_DATA(self, Entity78Data)->paletteTimer <= 0)
  {
    ENTITY_DATA(self, Entity78Data)->paletteTimer = 0x3C;
  }
}
