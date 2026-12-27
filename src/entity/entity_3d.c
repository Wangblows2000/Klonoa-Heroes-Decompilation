#include "global.h"

struct Entity *Entity8B_SpawnWithResult(struct Entity *arg0, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEffect(0x8B, 0x8B);
  if (temp_r0 == 0)
  {
    return Entity_SpawnFromPlacement(arg0);
  }
  temp_r0->callback = Entity8B_DrawScaled;
  ENTITY_DATA(temp_r0, Entity8BData)->resultPtr = arg1;
  temp_r0->posX = *((s16 *) (&arg0->posX)) << 8;
  temp_r0->posY = ((s8) arg0->substate) << 8;
  temp_r0->posZ = M2C_FIELD(arg0, s16 *, 6) << 8;
  ENTITY_DATA(temp_r0, Entity8BData)->scaleX = 0;
  temp_r0->stats = arg0;
  temp_r0->state = 1;
  return temp_r0;
}

void Entity3D_Draw(struct Entity *arg0)
{
  struct Vec3 v;
  Sprite_ReloadPalettes(arg0->sprite, arg0->type);
  v.x = arg0->posX;
  ((struct Entity *) &v)->posX = 0;
  ((struct Entity *) &v)->posY = arg0->posZ;
  Sprite_Draw(ENTITY_DATA(arg0, Entity3DData)->groundSprite, &v, arg0->direction);
  Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
}

struct Entity *Entity3D_SpawnType(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  struct Sprite *temp_r0_2;
  struct EnemyStatsEntry *temp_r0_3;
  struct Entity3DData *temp_r4;
  if (Enemy_IsWorld10OrUndefeated(arg1) == 0)
  {
    return 0;
  }
  temp_r0 = Entity_CreateEnemyEx(arg1, self, 2);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity3D_Draw;
  temp_r0->onHit = Entity_OnHitNone;
  Entity_SetHitboxSize(temp_r0, 0x18, 0x10);
  Sprite_InitEnemyAnim(temp_r0->sprite, 0x3D, 2);
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 2);
  temp_r4 = ENTITY_DATA(temp_r0, Entity3DData);
  temp_r0_2 = Sprite_Alloc();
  temp_r4->groundSprite = temp_r0_2;
  Sprite_InitEnemyAnim(temp_r0_2, 0x3D, 1);
  Sprite_ClearShadow(temp_r4->groundSprite);
  Sprite_SetAnim(temp_r4->groundSprite, temp_r0->direction, 1);
  temp_r0->flags |= 0x100;
  temp_r0->state = 1;
  temp_r0->direction = 0;
  temp_r0->posY = 0x400;
  Entity6F_SpawnOffscreenArrow(temp_r0, 0x20U, 0x20U, 0x20U, 0x20);
  temp_r0_3 = EnemyStats_GetEntry(0, temp_r0->type);
  temp_r0->stats->maxHp = temp_r0_3->typeParam1;
  temp_r0->stats->hp = temp_r0_3->typeParam1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  EnemyGauge_CreateForEntity(temp_r0, 0);
  BossTimer_Reset();
  return temp_r0;
}

struct Entity *Entity3D_Spawn(struct Entity *self)
{
  return Entity3D_SpawnType(self, 0x3D);
}
