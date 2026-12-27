#include "global.h"

void Entity3F_BestiaryInit(struct BestiaryPreviewWork *arg0)
{
  ((void (*)(s32, u8)) Sprite_InitEnemy)(arg0->sprite0, ((s32 (*)(u8)) EntityType_GetAnimFile)(0x3F));
  Sprite_SetAnim(arg0->sprite0, 0, 4);
  arg0->offset0X = 0;
  arg0->offset0Y = 0;
  arg0->offset0Z = 0;
  Sprite_SetPaletteOffsets(arg0->sprite1, 0, 0xAA);
  ((void (*)(u8 *, u8, s32)) Sprite_InitEnemyMinPalettes)(arg0->sprite1, ((s32 (*)(u8)) EntityType_GetAnimFile)(0xAA), 1);
  Sprite_SetAnim(arg0->sprite1, 0, 1);
  Sprite_SetPriorityOffset(arg0->sprite1, 1);
  arg0->offset1X = 0;
  arg0->offset1Y = 0;
  arg0->offset1Z = 0;
  arg0->stepOrTimer = 0;
  arg0->timerOrAngle = 0x1E;
  arg0->motionParam = 1;
}

void Entity3F_BestiaryDraw(struct BestiaryPreviewWork *arg0, struct Vec3 *arg1)
{
  struct Vec3 pos;
  pos.x = arg1->x + arg0->offset0X;
  ((struct Entity *) &pos)->posX = arg1->y + arg0->offset0Y;
  ((struct Entity *) &pos)->posY = arg1->z + arg0->offset0Z;
  switch (arg0->stepOrTimer)
  {
    case 0:
      arg0->timerOrAngle -= 1;
      if (arg0->timerOrAngle <= 0)
    {
      Sprite_SetAnim(arg0->sprite0, 1, 2);
      Sprite_SetAnim(arg0->sprite1, 1, 1);
      arg0->stepOrTimer += 1;
    }
      break;

    case 1:
      if (Sprite_IsAnimDone(arg0->sprite0) != 0)
    {
      arg0->stepOrTimer += 1;
      arg0->timerOrAngle = 6;
      arg0->motionParam = 0;
      Sprite_SetAnim(arg0->sprite0, 0, 5);
    }
      if (arg0->sprite0->frame > 0)
    {
      Sprite_ReloadPalettes(arg0->sprite1, arg0->sprite1->fileIndex);
      Sprite_Draw(arg0->sprite1, &pos, arg0->motionParam);
    }
      break;

    case 2:
      if (Sprite_IsAnimDone(arg0->sprite0) != 0)
    {
      arg0->timerOrAngle -= 1;
      if (arg0->timerOrAngle <= 0)
      {
        arg0->stepOrTimer += 1;
        arg0->timerOrAngle = 30;
        Sprite_SetAnim(arg0->sprite0, 1, 4);
      }
    }
      break;

    case 3:
      arg0->timerOrAngle -= 1;
      if (arg0->timerOrAngle <= 0)
    {
      arg0->stepOrTimer += 1;
      arg0->timerOrAngle = 30;
    }
      break;

    case 4:
      arg0->motionParam = 0;
      Sprite_SetAnim(arg0->sprite0, 0, 4);
      arg0->timerOrAngle -= 1;
      if (arg0->timerOrAngle <= 0)
    {
      arg0->stepOrTimer += 1;
      Sprite_SetAnim(arg0->sprite0, 0, 3);
      Sprite_SetAnim(arg0->sprite1, 0, 0);
    }
      break;

    case 5:
      if (Sprite_IsAnimDone(arg0->sprite0) != 0)
    {
      Sprite_SetAnim(arg0->sprite0, 0, 0);
      arg0->stepOrTimer += 1;
      arg0->timerOrAngle = 120;
    }
      if (arg0->sprite0->frame > 3)
    {
      Sprite_ReloadPalettes(arg0->sprite1, arg0->sprite1->fileIndex);
      Sprite_Draw(arg0->sprite1, &pos, arg0->motionParam);
    }
      break;

    case 6:
      arg0->timerOrAngle -= 1;
      if (arg0->timerOrAngle <= 0)
    {
      Sprite_SetAnim(arg0->sprite0, 1, 4);
      arg0->stepOrTimer = 0;
      arg0->timerOrAngle = 120;
      arg0->motionParam = 1;
    }
      break;

  }

  Sprite_ReloadPalettes(arg0->sprite0, arg0->sprite0->fileIndex);
  Sprite_Draw(arg0->sprite0, &pos, arg0->motionParam);
}

void Entity3E_DrawScaledX(struct Entity *arg0)
{
  u16 m[4];
  s32 c;
  struct Entity3EData *p;
  Sprite_ReloadPalettes(arg0->sprite, arg0->type);
  p = ENTITY_DATA(arg0, Entity3EData);
  if (p->scaleX <= 0)
  {
    return;
  }
  if (p->scaleX != 0x100)
  {
    ((void (*)(s16, s16, void *)) Affine_SetScale)(p->scaleX, 0x100, m);
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(((struct ScaleMatrix *) m)->pa, ((struct ScaleMatrix *) m)->pb, ((struct ScaleMatrix *) m)->pc, ((struct ScaleMatrix *) m)->pd);
    Sprite_SetAffine(arg0->sprite, c, 0);
    Sprite_DrawAffine(arg0->sprite, &arg0->posX, arg0->direction);
  }
  else
  {
    Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
  }
}

void Entity3E_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  struct Entity3EData *temp_r4;
  temp_r4 = ENTITY_DATA(arg1, Entity3EData);
  if (!(0x60 & temp_r4->flags))
  {
    Entity_SetKnockback(arg1, arg2, 4, 1);
    temp_r4->knockbackTimer = 8;
  }
}

typedef struct { u8 pad[6]; u8 a:4; u8 b:4; } NibA_0119D8;

struct Entity *Entity3E_SpawnVariant(struct Entity *arg0, s32 arg1)
{
  struct Entity *p;
  struct Entity3EData *q;
  struct EnemyStatsEntry *t;
  if (Enemy_IsWorld10OrUndefeated(arg1) == 0 || (p = Entity_CreateEnemyEx(arg1, arg0, 2)) == 0)
    return 0;
  p->callback = Entity3E_DrawScaledX;
  p->onHit = Entity3E_OnHit;
  Entity_SetHitboxSize(p, 0x18, 0x18);
  Sprite_SetShadowSize3(p->sprite);
  Sprite_SetAnim(p->sprite, p->direction, 0xB);
  p->flags |= 0x100;
  p->posY = 0x700;
  p->state = 1;
  p->direction = 0;
  q = ENTITY_DATA(p, Entity3EData);
  ((NibA_0119D8 *) q)->b = 4;
  ((NibA_0119D8 *) q)->a = 4;
  if (arg1 == 0x3E)
  {
    Entity58_SpawnForParent(p, 0);
    Entity57_SpawnForParent(p, 0);
  }
  else
  {
    Entity58_SpawnForParent(p, 1);
    Entity57_SpawnForParent(p, 1);
  }
  q->scaleX = 0x100;
  Entity6F_SpawnOffscreenArrow(p, 0x30, 0x20, 0x20, 0x20);
  t = EnemyStats_GetEntry(0, p->type);
  p->stats->maxHp = t->typeParam1;
  p->stats->hp = t->typeParam1;
  if (IsWorld10() != 0)
    Entity_ScaleStatsPercent(p, 0x78);
  EnemyGauge_CreateForEntity(p, 0);
  BossTimer_Reset();
  return p;
}

struct Entity *Entity3E_Spawn(struct Entity *self)
{
  return Entity3E_SpawnVariant(self, 0x3E);
}
