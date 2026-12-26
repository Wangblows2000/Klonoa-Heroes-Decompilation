#include "global.h"

void *Entity6B_SpawnFromParent(s32 arg0, struct Entity *arg1, u8 *arg2, s32 arg3)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r1;
  temp_r0 = Entity_CreateEnemy(0x6B, arg0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity_DrawSprite;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = Entity_OnHitNone;
  Entity_SetHitboxSize((void *) temp_r0, 0x10, 0x10);
  Sprite_ClearShadow(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 3);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) arg1->posX;
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) arg1->posY;
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) arg1->posZ;
  M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) M2C_FIELD(arg2, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) M2C_FIELD(arg2, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) M2C_FIELD(arg2, s32 *, 8);
  temp_r1 = temp_r0 + 0x44;
  M2C_FIELD(temp_r1, u16 *, 2) = (u16) (0x2000 | M2C_FIELD(temp_r1, u16 *, 2));
  M2C_FIELD(temp_r1, void **, 8) = arg1;
  M2C_FIELD(temp_r1, s8 *, 6) = (s8) arg3;
  M2C_FIELD(temp_r0, s8 *, 2) = 2;
  M2C_FIELD(temp_r0, s8 *, 3) = 4;
  temp_r0_2 = EnemyStats_GetEntry(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x78);
  }
  Entity6F_SpawnOffscreenArrow((void *) temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
  return (void *) temp_r0;
}

void *Entity3F_SpawnChildState3(s32 arg0, struct Entity *arg1)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r1;
  temp_r0 = Entity_CreateEnemy(0x3F, arg0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity_DrawSprite;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = Entity_OnHitNone;
  Entity_SetHitboxSize((void *) temp_r0, 0x10, 0x10);
  Sprite_ClearShadow(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 4);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) arg1->posX;
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) arg1->posY;
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) arg1->posZ;
  temp_r1 = temp_r0 + 0x44;
  M2C_FIELD(temp_r1, s16 *, 2) = 0x2000;
  M2C_FIELD(temp_r1, s8 *, 5) = 0;
  M2C_FIELD(temp_r1, void **, 8) = arg1;
  M2C_FIELD(temp_r0, s8 *, 2) = 3;
  M2C_FIELD(temp_r0, s8 *, 3) = 2;
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(arg1->stats, u16 *, 0);
  temp_r0_2 = EnemyStats_GetEntry(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x78);
  }
  Entity6F_SpawnOffscreenArrow((void *) temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
  return (void *) temp_r0;
}

void *Entity3F_SpawnChildState4(s32 arg0, struct Entity *arg1, s32 arg2)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r1;
  temp_r0 = Entity_CreateEnemy(0x3F, arg0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity_DrawSprite;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = Entity_OnHitNone;
  Entity_SetHitboxSize((void *) temp_r0, 0x10, 0x10);
  Sprite_ClearShadow(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 4);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) arg1->posX;
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) arg1->posY;
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) arg1->posZ;
  temp_r1 = temp_r0 + 0x44;
  M2C_FIELD(temp_r1, u16 *, 2) = (u16) (0x2000 | M2C_FIELD(temp_r1, u16 *, 2));
  M2C_FIELD(temp_r1, void **, 8) = arg1;
  M2C_FIELD(temp_r1, s8 *, 6) = (s8) arg2;
  M2C_FIELD(temp_r0, s8 *, 2) = 4;
  M2C_FIELD(temp_r0, s8 *, 3) = 2;
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(arg1->stats, u16 *, 0);
  temp_r0_2 = EnemyStats_GetEntry(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x78);
  }
  Entity6F_SpawnOffscreenArrow((void *) temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
  return (void *) temp_r0;
}

void Entity64_DrawScaled(u8 *arg0)
{
  u16 m[4];
  s32 c;
  if (M2C_FIELD(arg0, s32 *, 0x50) != 0x100)
  {
    ((void (*)(s16, s16, void *)) Affine_SetScale)(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x50), m);
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(m[0], m[1], m[2], m[3]);
    Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), c, 0);
    Sprite_DrawAffine(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
  else
  {
    Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void *Entity64_SpawnProjectile(u8 *arg0, u8 *arg1, s32 arg2)
{
  s32 temp_r0;
  if (arg2 == 1)
  {
    temp_r0 = Entity_CreateEnemy(0x64, 0);
  }
  else
  {
    temp_r0 = Entity_CreateEnemy(0xA9, 0);
  }
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(), 0x40) = Entity_OnHitNone;
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x64);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 8);
  M2C_FIELD(temp_r0, u8 *, 0x2F) = 0U;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 2;
  M2C_FIELD(temp_r0, s32 *, 0x48) = 0x12C;
  M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
  M2C_FIELD(temp_r0, s32 *, 0x50) = 0x100;
  if (arg2 == 1)
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 1);
    Entity_SetHitboxSize((void *) temp_r0, 0x10, 0x10);
    Sprite_SetShadow((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 2);
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity64_DrawScaled;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 2);
    Entity_SetHitboxSize((void *) temp_r0, 0x18, 0x10);
    Sprite_SetShadow((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 2);
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity_DrawSprite2;
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x30) & 0xFF7FFFFF) | 0x400000);
  }
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x78);
  }
  return (void *) temp_r0;
}

void Entity64_Update(struct Entity *self)
{
  s32 tmp;
  if ((ENTITY_DATA(self, Entity64Data)->unk_00 == 2) && (Entity_CheckPlayerContact(self, 1, &tmp) != 0))
  {
    self->velX = (self->velZ = 0);
    ENTITY_DATA(self, Entity64Data)->unk_00 -= 1;
    Sprite_SetAnim((s32) self->sprite, self->direction, 0);
  }
  if (CollisionMap_GetWallTypeAt(self->posX + self->velX, self->posZ + self->velZ) == 0)
  {
    self->posX += self->velX;
    self->posZ += self->velZ;
  }
  else
  {
    if (ENTITY_DATA(self, Entity64Data)->unk_00 == 2)
    {
      ENTITY_DATA(self, Entity64Data)->unk_00 = 1;
      Sprite_SetAnim((s32) self->sprite, self->direction, 0);
    }
  }
  if ((M2C_FIELD(self->stats, s16 *, 0) <= 0) && (ENTITY_DATA(self, Entity64Data)->unk_00 == 2))
  {
    ENTITY_DATA(self, Entity64Data)->unk_00 = 1;
    Sprite_SetAnim((s32) self->sprite, self->direction, 0);
  }
  ENTITY_DATA(self, Entity64Data)->unk_04 -= 1;
  if ((ENTITY_DATA(self, Entity64Data)->unk_04 <= 0) && (ENTITY_DATA(self, Entity64Data)->unk_00 == 2))
  {
    ENTITY_DATA(self, Entity64Data)->unk_00 = 1;
    Sprite_SetAnim((s32) self->sprite, self->direction, 0);
  }
  if ((ENTITY_DATA(self, Entity64Data)->unk_00 == 1) && (Sprite_IsAnimDone(self->sprite) != 0))
  {
    ENTITY_DATA(self, Entity64Data)->unk_00 -= 1;
  }
  if (ENTITY_DATA(self, Entity64Data)->unk_00 == 0)
  {
    StatsPool_Free((s32) self->stats);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
  else
  {
    ENTITY_DATA(self, Entity64Data)->unk_08 = (ENTITY_DATA(self, Entity64Data)->unk_08 + 6) & 0xFF;
    ENTITY_DATA(self, Entity64Data)->unk_0C = ((gSineTable[ENTITY_DATA(self, Entity64Data)->unk_08 & 0xFF] >> 4) / 8) + 0xE0;
  }
}
