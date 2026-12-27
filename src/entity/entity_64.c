#include "global.h"

struct Entity *Entity6B_SpawnFromParent(struct Entity *arg0, struct Entity *arg1, struct Vec3 *arg2, s32 arg3)
{
  struct Entity *temp_r0;
  struct EnemyStatsInfo *temp_r0_2;
  struct Entity6BData *temp_r1;
  temp_r0 = Entity_CreateEnemy(0x6B, arg0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity_DrawSprite;
  temp_r0->onHit = Entity_OnHitNone;
  Entity_SetHitboxSize(temp_r0, 0x10, 0x10);
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 3);
  temp_r0->flags |= 0x100;
  temp_r0->posX = arg1->posX;
  temp_r0->posY = arg1->posY;
  temp_r0->posZ = arg1->posZ;
  temp_r0->accelX = arg2->x;
  temp_r0->accelY = arg2->y;
  temp_r0->accelZ = arg2->z;
  temp_r1 = ENTITY_DATA(temp_r0, Entity6BData);
  temp_r1->unk_02 = 0x2000 | temp_r1->unk_02;
  temp_r1->unk_08 = arg1;
  temp_r1->unk_06 = arg3;
  temp_r0->state = 2;
  temp_r0->substate = 4;
  temp_r0_2 = EnemyStats_GetEntry(0, temp_r0->type);
  M2C_FIELD(temp_r0->stats, u16 *, 2) = temp_r0_2->unk_16;
  M2C_FIELD(temp_r0->stats, u16 *, 0) = temp_r0_2->unk_16;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  Entity6F_SpawnOffscreenArrow(temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
  return temp_r0;
}

struct Entity *Entity3F_SpawnChildState3(struct Entity *arg0, struct Entity *arg1)
{
  struct Entity *temp_r0;
  struct EnemyStatsInfo *temp_r0_2;
  struct Entity3FData *temp_r1;
  temp_r0 = Entity_CreateEnemy(0x3F, arg0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity_DrawSprite;
  temp_r0->onHit = Entity_OnHitNone;
  Entity_SetHitboxSize(temp_r0, 0x10, 0x10);
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 4);
  temp_r0->flags |= 0x100;
  temp_r0->posX = arg1->posX;
  temp_r0->posY = arg1->posY;
  temp_r0->posZ = arg1->posZ;
  temp_r1 = ENTITY_DATA(temp_r0, Entity3FData);
  temp_r1->unk_02 = 0x2000;
  temp_r1->unk_05 = 0;
  temp_r1->unk_08 = arg1;
  temp_r0->state = 3;
  temp_r0->substate = 2;
  temp_r0->stats->unk_00 = (u16) arg1->stats->unk_00;
  temp_r0_2 = EnemyStats_GetEntry(0, temp_r0->type);
  temp_r0->stats->unk_02 = temp_r0_2->unk_16;
  temp_r0->stats->unk_00 = temp_r0_2->unk_16;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  Entity6F_SpawnOffscreenArrow(temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
  return temp_r0;
}

struct Entity *Entity3F_SpawnChildState4(struct Entity *arg0, struct Entity *arg1, s32 arg2)
{
  struct Entity *temp_r0;
  struct EnemyStatsInfo *temp_r0_2;
  struct Entity3FData *temp_r1;
  temp_r0 = Entity_CreateEnemy(0x3F, arg0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity_DrawSprite;
  temp_r0->onHit = Entity_OnHitNone;
  Entity_SetHitboxSize(temp_r0, 0x10, 0x10);
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 4);
  temp_r0->flags |= 0x100;
  temp_r0->posX = arg1->posX;
  temp_r0->posY = arg1->posY;
  temp_r0->posZ = arg1->posZ;
  temp_r1 = ENTITY_DATA(temp_r0, Entity3FData);
  temp_r1->unk_02 = 0x2000 | temp_r1->unk_02;
  temp_r1->unk_08 = arg1;
  temp_r1->unk_06 = arg2;
  temp_r0->state = 4;
  temp_r0->substate = 2;
  temp_r0->stats->unk_00 = (u16) arg1->stats->unk_00;
  temp_r0_2 = EnemyStats_GetEntry(0, temp_r0->type);
  temp_r0->stats->unk_02 = temp_r0_2->unk_16;
  temp_r0->stats->unk_00 = temp_r0_2->unk_16;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  Entity6F_SpawnOffscreenArrow(temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
  return temp_r0;
}

void Entity64_DrawScaled(struct Entity *arg0)
{
  u16 m[4];
  s32 c;
  if (ENTITY_DATA(arg0, Entity64Data)->unk_0C != 0x100)
  {
    ((void (*)(s16, s16, void *)) Affine_SetScale)(ENTITY_DATA(arg0, Entity64Data)->unk_0C, ENTITY_DATA(arg0, Entity64Data)->unk_0C, m);
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(((struct EntityA2Info *) m)->unk_00, ((struct EntityA2Info *) m)->unk_02, ((struct EntityA2Info *) m)->unk_04, ((struct EntityA2Info *) m)->unk_06);
    Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), c, 0);
    Sprite_DrawAffine(arg0->sprite, &arg0->posX, arg0->direction);
  }
  else
  {
    Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
  }
}

struct Entity *Entity64_SpawnProjectile(struct Entity *arg0, struct Vec3 *arg1, s32 arg2)
{
  struct Entity *temp_r0;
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
  temp_r0->onHit = Entity_OnHitNone;
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x64);
  temp_r0->posX = M2C_FIELD(arg0, s32 *, 0);
  temp_r0->posY = arg0->posX;
  temp_r0->posZ = arg0->posY;
  temp_r0->velX = arg1->x;
  temp_r0->velZ = arg1->z;
  temp_r0->direction = 0U;
  ENTITY_DATA(temp_r0, Entity64Data)->unk_00 = 2;
  ENTITY_DATA(temp_r0, Entity64Data)->unk_04 = 0x12C;
  ENTITY_DATA(temp_r0, Entity64Data)->unk_08 = 0;
  ENTITY_DATA(temp_r0, Entity64Data)->unk_0C = 0x100;
  if (arg2 == 1)
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 1);
    Entity_SetHitboxSize(temp_r0, 0x10, 0x10);
    Sprite_SetShadow(temp_r0->sprite, 2);
    temp_r0->callback = Entity64_DrawScaled;
    temp_r0->state = 0;
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 2);
    Entity_SetHitboxSize(temp_r0, 0x18, 0x10);
    Sprite_SetShadow(temp_r0->sprite, 2);
    temp_r0->callback = Entity_DrawSprite2;
    temp_r0->state = 1;
    temp_r0->flags = temp_r0->flags & 0xFF7FFFFF | 0x400000;
  }
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  return temp_r0;
}

void Entity64_Update(struct Entity *self)
{
  s32 tmp;
  if (ENTITY_DATA(self, Entity64Data)->unk_00 == 2 && Entity_CheckPlayerContact(self, 1, &tmp) != 0)
  {
    self->velX = (self->velZ = 0);
    ENTITY_DATA(self, Entity64Data)->unk_00 -= 1;
    Sprite_SetAnim(self->sprite, self->direction, 0);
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
      Sprite_SetAnim(self->sprite, self->direction, 0);
    }
  }
  if (self->stats->unk_00 <= 0 && ENTITY_DATA(self, Entity64Data)->unk_00 == 2)
  {
    ENTITY_DATA(self, Entity64Data)->unk_00 = 1;
    Sprite_SetAnim(self->sprite, self->direction, 0);
  }
  ENTITY_DATA(self, Entity64Data)->unk_04 -= 1;
  if (ENTITY_DATA(self, Entity64Data)->unk_04 <= 0 && ENTITY_DATA(self, Entity64Data)->unk_00 == 2)
  {
    ENTITY_DATA(self, Entity64Data)->unk_00 = 1;
    Sprite_SetAnim(self->sprite, self->direction, 0);
  }
  if (ENTITY_DATA(self, Entity64Data)->unk_00 == 1 && Sprite_IsAnimDone(self->sprite) != 0)
  {
    ENTITY_DATA(self, Entity64Data)->unk_00 -= 1;
  }
  if (ENTITY_DATA(self, Entity64Data)->unk_00 == 0)
  {
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
  else
  {
    ENTITY_DATA(self, Entity64Data)->unk_08 = ENTITY_DATA(self, Entity64Data)->unk_08 + 6 & 0xFF;
    ENTITY_DATA(self, Entity64Data)->unk_0C = (gSineTable[ENTITY_DATA(self, Entity64Data)->unk_08 & 0xFF] >> 4) / 8 + 0xE0;
  }
}
