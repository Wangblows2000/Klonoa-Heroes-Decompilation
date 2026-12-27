#include "global.h"

void Entity3F_BestiaryInit(struct Entity7CInfo *arg0)
{
  ((void (*)(s32, u8)) Sprite_InitEnemy)(M2C_FIELD(arg0, s32 *, 0), ((s32 (*)(u8)) EntityType_GetAnimFile)(0x3F));
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 4);
  arg0->unk_20 = 0;
  arg0->unk_24 = 0;
  arg0->unk_28 = 0;
  Sprite_SetPaletteOffsets(arg0->unk_04, 0, 0xAA);
  ((void (*)(u8 *, u8, s32)) Sprite_InitEnemyMinPalettes)(arg0->unk_04, ((s32 (*)(u8)) EntityType_GetAnimFile)(0xAA), 1);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 4), 0, 1);
  Sprite_SetPriorityOffset(arg0->unk_04, 1);
  arg0->unk_2C = 0;
  arg0->unk_30 = 0;
  arg0->unk_34 = 0;
  arg0->unk_80 = 0;
  arg0->unk_84 = 0x1E;
  arg0->unk_88 = 1;
}

void Entity3F_BestiaryDraw(struct Entity7CInfo *arg0, struct Entity *arg1)
{
  s32 pos[3];
  M2C_FIELD((struct Entity *) pos, s32 *, 0) = M2C_FIELD(arg1, s32 *, 0) + arg0->unk_20;
  ((struct Entity *) pos)->posX = arg1->posX + arg0->unk_24;
  ((struct Entity *) pos)->posY = arg1->posY + arg0->unk_28;
  switch (arg0->unk_80)
  {
    case 0:
      arg0->unk_84 -= 1;
      if (arg0->unk_84 <= 0)
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 1, 2);
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 4), 1, 1);
      arg0->unk_80 += 1;
    }
      break;

    case 1:
      if (Sprite_IsAnimDone(arg0->unk_00) != 0)
    {
      arg0->unk_80 += 1;
      arg0->unk_84 = 6;
      arg0->unk_88 = 0;
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 5);
    }
      if (arg0->unk_00->unk_0C > 0)
    {
      Sprite_ReloadPalettes(arg0->unk_04, arg0->unk_04->unk_13);
      Sprite_Draw(arg0->unk_04, pos, arg0->unk_88);
    }
      break;

    case 2:
      if (Sprite_IsAnimDone(arg0->unk_00) != 0)
    {
      arg0->unk_84 -= 1;
      if (arg0->unk_84 <= 0)
      {
        arg0->unk_80 += 1;
        arg0->unk_84 = 30;
        Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 1, 4);
      }
    }
      break;

    case 3:
      arg0->unk_84 -= 1;
      if (arg0->unk_84 <= 0)
    {
      arg0->unk_80 += 1;
      arg0->unk_84 = 30;
    }
      break;

    case 4:
      arg0->unk_88 = 0;
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 4);
      arg0->unk_84 -= 1;
      if (arg0->unk_84 <= 0)
    {
      arg0->unk_80 += 1;
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 3);
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 4), 0, 0);
    }
      break;

    case 5:
      if (Sprite_IsAnimDone(arg0->unk_00) != 0)
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 0);
      arg0->unk_80 += 1;
      arg0->unk_84 = 120;
    }
      if (arg0->unk_00->unk_0C > 3)
    {
      Sprite_ReloadPalettes(arg0->unk_04, arg0->unk_04->unk_13);
      Sprite_Draw(arg0->unk_04, pos, arg0->unk_88);
    }
      break;

    case 6:
      arg0->unk_84 -= 1;
      if (arg0->unk_84 <= 0)
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 1, 4);
      arg0->unk_80 = 0;
      arg0->unk_84 = 120;
      arg0->unk_88 = 1;
    }
      break;

  }

  Sprite_ReloadPalettes(arg0->unk_00, arg0->unk_00->unk_13);
  Sprite_Draw(arg0->unk_00, pos, arg0->unk_88);
}

void Entity3E_DrawScaledX(struct Entity *arg0)
{
  u16 m[4];
  s32 c;
  struct Entity3EData *p;
  Sprite_ReloadPalettes(arg0->sprite, arg0->type);
  p = ENTITY_DATA(arg0, Entity3EData);
  if (p->unk_0C <= 0)
  {
    return;
  }
  if (p->unk_0C != 0x100)
  {
    ((void (*)(s16, s16, void *)) Affine_SetScale)(p->unk_0C, 0x100, m);
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(((struct EntityA2Info *) m)->unk_00, ((struct EntityA2Info *) m)->unk_02, ((struct EntityA2Info *) m)->unk_04, ((struct EntityA2Info *) m)->unk_06);
    Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), c, 0);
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
  if (!(0x60 & temp_r4->unk_02))
  {
    Entity_SetKnockback(arg1, arg2, 4, 1);
    temp_r4->unk_0E = 8;
  }
}

typedef struct { u8 pad[6]; u8 a:4; u8 b:4; } NibA_0119D8;

struct Entity *Entity3E_SpawnVariant(struct Entity *arg0, s32 arg1)
{
  struct Entity *p;
  struct Entity3EData *q;
  struct EnemyStatsInfo *t;
  if (Enemy_IsWorld10OrUndefeated(arg1) == 0 || (p = Entity_CreateEnemyEx(arg1, arg0, 2)) == 0)
    return 0;
  p->callback = Entity3E_DrawScaledX;
  p->onHit = Entity3E_OnHit;
  Entity_SetHitboxSize(p, 0x18, 0x18);
  Sprite_SetShadowSize3(p->sprite);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 0xB);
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
  q->unk_0C = 0x100;
  Entity6F_SpawnOffscreenArrow(p, 0x30, 0x20, 0x20, 0x20);
  t = EnemyStats_GetEntry(0, p->type);
  p->stats->unk_02 = t->unk_16;
  p->stats->unk_00 = t->unk_16;
  if (IsWorld10() != 0)
    Entity_ScaleStatsPercent(p, 0x78);
  sub_08024FF0(p, 0);
  BossTimer_Reset();
  return p;
}

struct Entity *Entity3E_Spawn(struct Entity *self)
{
  return Entity3E_SpawnVariant(self, 0x3E);
}
