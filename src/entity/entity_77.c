#include "global.h"

void Entity77_SavePalette(void *arg0, s32 arg1)
{
  s32 i;
  u8 *p = (u8 *) (&gSharedWork);
  s32 t = ((s32 (*)(s32)) EnemyPalette_GetSlot)(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), u8 *, 0x17));
  for (i = 0; i < 16; i++)
  {
    ((struct 
    {
      u8 a[0x274];
      u16 b[1][16];
    } *) p)->b[arg1][i] = Palette_GetColor((t * 16) + i, 1);
  }

}

void Entity77_CyclePalette(struct Entity *self, s32 arg1, s32 arg2)
{
  struct T
  {
    u8 a[0x274];
    u16 b[1][16];
  };
  struct T *t = (struct T *) ((u8 *) (&gSharedWork));
  s32 b = ((s32 (*)(s32)) EnemyPalette_GetSlot)(M2C_FIELD(self->sprite, u8 *, 0x17)) * 16;
  Palette_SetColor(b + 0x10B, t->b[arg1][arg2 + 11]);
  arg2 = (arg2 + 1) % 3;
  Palette_SetColor(b + 0x10C, t->b[arg1][arg2 + 11]);
  arg2 = (arg2 + 1) % 3;
  Palette_SetColor(b + 0x10D, t->b[arg1][arg2 + 11]);
}

void *Entity77_Spawn(struct Entity *self)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  temp_r0 = Entity_CreateEnemy(0x77, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity_DrawSprite2;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = Entity3A_NoHitReaction;
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x77);
  Sprite_ClearShadow((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 0);
  Entity_SetHitboxSize((void *) temp_r0, 0x10, 0x10);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  temp_r0_2 = EnemyStats_GetEntry(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x96);
  }
  sub_08024FF0((void *) temp_r0, 1);
  M2C_FIELD(temp_r0, s32 *, 0x44) = self;
  M2C_FIELD(temp_r0, s32 *, 0x50) = 0x3C;
  Sprite_SetShadow((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 4);
  Entity77_SavePalette((void *) temp_r0, 0);
  return (void *) temp_r0;
}

void Entity77_Update(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r1;
  struct Stats *temp_r2;
  temp_r2 = self->stats;
  temp_r1 = ENTITY_DATA(self, Entity77Data)->unk_04;
  if (!(temp_r1 & 0x8000))
  {
    if (((s32) temp_r2->unk_00) <= 0)
    {
      ENTITY_DATA(self, Entity77Data)->unk_08 = 0x258;
      ENTITY_DATA(self, Entity77Data)->unk_04 = (s32) (temp_r1 | 0x8000);
    }
  }
  else
  {
    temp_r0 = ENTITY_DATA(self, Entity77Data)->unk_08 - 1;
    ENTITY_DATA(self, Entity77Data)->unk_08 = temp_r0;
    if (temp_r0 <= 0)
    {
      temp_r2->unk_00 = (s16) ((u16) temp_r2->unk_02);
      ENTITY_DATA(self, Entity77Data)->unk_04 = (s32) (ENTITY_DATA(self, Entity77Data)->unk_04 & 0xFFFF7FFF);
      Entity99_SpawnOnPart(self, 0);
      m4aSongNumStart(0xF8);
    }
  }
  temp_r0_2 = ENTITY_DATA(self, Entity77Data)->unk_0C - 1;
  ENTITY_DATA(self, Entity77Data)->unk_0C = temp_r0_2;
  Entity77_CyclePalette((s32) self, 0, temp_r0_2 / 20);
  if (((s32) ENTITY_DATA(self, Entity77Data)->unk_0C) <= 0)
  {
    ENTITY_DATA(self, Entity77Data)->unk_0C = 0x3C;
  }
}
