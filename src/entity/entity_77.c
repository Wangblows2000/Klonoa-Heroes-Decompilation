#include "global.h"

void Entity77_SavePalette(struct Entity *arg0, s32 arg1)
{
  s32 i;
  u8 *p = gSharedWork;
  s32 t = ((s32 (*)(s32)) EnemyPalette_GetSlot)(arg0->sprite->paletteVariant);
  for (i = 0; i < 16; i++)
  {
    ((struct
    {
      u8 a[0x274];
      u16 b[1][16];
    } *) p)->b[arg1][i] = Palette_GetColor(t * 16 + i, 1);
  }

}

void Entity77_CyclePalette(struct Entity *self, s32 arg1, s32 arg2)
{
  struct T
  {
    u8 a[0x274];
    u16 b[1][16];
  };
  struct T *t = gSharedWork;
  s32 b = ((s32 (*)(s32)) EnemyPalette_GetSlot)(self->sprite->paletteVariant) * 16;
  Palette_SetColor(b + 0x10B, t->b[arg1][arg2 + 11]);
  arg2 = (arg2 + 1) % 3;
  Palette_SetColor(b + 0x10C, t->b[arg1][arg2 + 11]);
  arg2 = (arg2 + 1) % 3;
  Palette_SetColor(b + 0x10D, t->b[arg1][arg2 + 11]);
}

struct Entity *Entity77_Spawn(struct Entity *self)
{
  struct Entity *temp_r0;
  struct EnemyStatsEntry *temp_r0_2;
  temp_r0 = Entity_CreateEnemy(0x77, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity_DrawSprite2;
  temp_r0->onHit = Entity3A_NoHitReaction;
  Sprite_InitEnemy(temp_r0->sprite, 0x77);
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 0);
  Entity_SetHitboxSize(temp_r0, 0x10, 0x10);
  temp_r0->flags |= 0x100;
  temp_r0_2 = EnemyStats_GetEntry(0, temp_r0->type);
  ((struct Entity77Stats *) temp_r0->stats)->maxHp = temp_r0_2->typeParam1;
  ((struct Entity77Stats *) temp_r0->stats)->hp = temp_r0_2->typeParam1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x96);
  }
  EnemyGauge_CreateForEntity(temp_r0, 1);
  ENTITY_DATA(temp_r0, Entity77Data)->parent = self;
  ENTITY_DATA(temp_r0, Entity77Data)->paletteTimer = 0x3C;
  Sprite_SetShadow(temp_r0->sprite, 4);
  Entity77_SavePalette(temp_r0, 0);
  return temp_r0;
}

void Entity77_Update(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r1;
  struct Entity77Stats *temp_r2;
  temp_r2 = self->stats;
  temp_r1 = ENTITY_DATA(self, Entity77Data)->flags;
  if (!(temp_r1 & 0x8000))
  {
    if (((s32) temp_r2->hp) <= 0)
    {
      ENTITY_DATA(self, Entity77Data)->recoverTimer = 0x258;
      ENTITY_DATA(self, Entity77Data)->flags = temp_r1 | 0x8000;
    }
  }
  else
  {
    temp_r0 = ENTITY_DATA(self, Entity77Data)->recoverTimer - 1;
    ENTITY_DATA(self, Entity77Data)->recoverTimer = temp_r0;
    if (temp_r0 <= 0)
    {
      temp_r2->hp = (u16) temp_r2->maxHp;
      ENTITY_DATA(self, Entity77Data)->flags &= 0xFFFF7FFF;
      Entity99_SpawnOnPart(self, 0);
      m4aSongNumStart(0xF8);
    }
  }
  temp_r0_2 = ENTITY_DATA(self, Entity77Data)->paletteTimer - 1;
  ENTITY_DATA(self, Entity77Data)->paletteTimer = temp_r0_2;
  Entity77_CyclePalette(self, 0, temp_r0_2 / 20);
  if (ENTITY_DATA(self, Entity77Data)->paletteTimer <= 0)
  {
    ENTITY_DATA(self, Entity77Data)->paletteTimer = 0x3C;
  }
}
