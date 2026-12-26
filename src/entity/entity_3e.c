#include "global.h"

void Entity3F_BestiaryInit(u8 *arg0)
{
  ((void (*)(s32, u8)) Sprite_InitEnemy)(M2C_FIELD(arg0, s32 *, 0), ((s32 (*)(u8)) EntityType_GetAnimFile)(0x3F));
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 4);
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x28) = 0;
  Sprite_SetPaletteOffsets(M2C_FIELD(arg0, u8 **, 4), 0, 0xAA);
  ((void (*)(u8 *, u8, s32)) Sprite_InitEnemyMinPalettes)(M2C_FIELD(arg0, u8 **, 4), ((s32 (*)(u8)) EntityType_GetAnimFile)(0xAA), 1);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 4), 0, 1);
  Sprite_SetPriorityOffset(M2C_FIELD(arg0, u8 **, 4), 1);
  M2C_FIELD(arg0, s32 *, 0x2C) = 0;
  M2C_FIELD(arg0, s32 *, 0x30) = 0;
  M2C_FIELD(arg0, s32 *, 0x34) = 0;
  M2C_FIELD(arg0, s32 *, 0x80) = 0;
  M2C_FIELD(arg0, s32 *, 0x84) = 0x1E;
  M2C_FIELD(arg0, s32 *, 0x88) = 1;
}

void Entity3F_BestiaryDraw(u8 *arg0, s32 *arg1)
{
  s32 pos[3];
  pos[0] = arg1[0] + M2C_FIELD(arg0, s32 *, 0x20);
  pos[1] = arg1[1] + M2C_FIELD(arg0, s32 *, 0x24);
  pos[2] = arg1[2] + M2C_FIELD(arg0, s32 *, 0x28);
  switch (M2C_FIELD(arg0, s32 *, 0x80))
  {
    case 0:
      M2C_FIELD(arg0, s32 *, 0x84) -= 1;
      if (M2C_FIELD(arg0, s32 *, 0x84) <= 0)
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 1, 2);
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 4), 1, 1);
      M2C_FIELD(arg0, s32 *, 0x80) += 1;
    }
      break;

    case 1:
      if (Sprite_IsAnimDone(M2C_FIELD(arg0, u8 **, 0)) != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x80) += 1;
      M2C_FIELD(arg0, s32 *, 0x84) = 6;
      M2C_FIELD(arg0, s32 *, 0x88) = 0;
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 5);
    }
      if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s8 *, 0xC) > 0)
    {
      Sprite_ReloadPalettes(M2C_FIELD(arg0, u8 **, 4), M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 *, 0x13));
      Sprite_Draw(M2C_FIELD(arg0, u8 **, 4), pos, M2C_FIELD(arg0, s32 *, 0x88));
    }
      break;

    case 2:
      if (Sprite_IsAnimDone(M2C_FIELD(arg0, u8 **, 0)) != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x84) -= 1;
      if (M2C_FIELD(arg0, s32 *, 0x84) <= 0)
      {
        M2C_FIELD(arg0, s32 *, 0x80) += 1;
        M2C_FIELD(arg0, s32 *, 0x84) = 30;
        Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 1, 4);
      }
    }
      break;

    case 3:
      M2C_FIELD(arg0, s32 *, 0x84) -= 1;
      if (M2C_FIELD(arg0, s32 *, 0x84) <= 0)
    {
      M2C_FIELD(arg0, s32 *, 0x80) += 1;
      M2C_FIELD(arg0, s32 *, 0x84) = 30;
    }
      break;

    case 4:
      M2C_FIELD(arg0, s32 *, 0x88) = 0;
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 4);
      M2C_FIELD(arg0, s32 *, 0x84) -= 1;
      if (M2C_FIELD(arg0, s32 *, 0x84) <= 0)
    {
      M2C_FIELD(arg0, s32 *, 0x80) += 1;
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 3);
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 4), 0, 0);
    }
      break;

    case 5:
      if (Sprite_IsAnimDone(M2C_FIELD(arg0, u8 **, 0)) != 0)
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 0);
      M2C_FIELD(arg0, s32 *, 0x80) += 1;
      M2C_FIELD(arg0, s32 *, 0x84) = 120;
    }
      if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s8 *, 0xC) > 3)
    {
      Sprite_ReloadPalettes(M2C_FIELD(arg0, u8 **, 4), M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 *, 0x13));
      Sprite_Draw(M2C_FIELD(arg0, u8 **, 4), pos, M2C_FIELD(arg0, s32 *, 0x88));
    }
      break;

    case 6:
      M2C_FIELD(arg0, s32 *, 0x84) -= 1;
      if (M2C_FIELD(arg0, s32 *, 0x84) <= 0)
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 1, 4);
      M2C_FIELD(arg0, s32 *, 0x80) = 0;
      M2C_FIELD(arg0, s32 *, 0x84) = 120;
      M2C_FIELD(arg0, s32 *, 0x88) = 1;
    }
      break;

  }

  Sprite_ReloadPalettes(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *, 0x13));
  Sprite_Draw(M2C_FIELD(arg0, u8 **, 0), pos, M2C_FIELD(arg0, s32 *, 0x88));
}

void Entity3E_DrawScaledX(u8 *arg0)
{
  u16 m[4];
  s32 c;
  u8 *p;
  Sprite_ReloadPalettes(M2C_FIELD(arg0, void **, 0x34), arg0[1]);
  p = arg0 + 0x44;
  if (M2C_FIELD(p, s16 *, 0xC) <= 0)
  {
    return;
  }
  if (M2C_FIELD(p, s16 *, 0xC) != 0x100)
  {
    ((void (*)(s16, s16, void *)) Affine_SetScale)(M2C_FIELD(p, s16 *, 0xC), 0x100, m);
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(m[0], m[1], m[2], m[3]);
    Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), c, 0);
    Sprite_DrawAffine(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
  else
  {
    Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void Entity3E_OnHit(s32 arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r4;
  temp_r4 = arg1 + 0x44;
  if (!(0x60 & M2C_FIELD(temp_r4, u16 *, 2)))
  {
    Entity_SetKnockback(arg1, arg2, 4, 1);
    M2C_FIELD(temp_r4, s8 *, 0xE) = 8;
  }
}

typedef struct { u8 pad[6]; u8 a:4; u8 b:4; } NibA_0119D8;

void *Entity3E_SpawnVariant(s32 arg0, s32 arg1) {
  u8 *p;
  u8 *q;
  u8 *t;
  if (Enemy_IsWorld10OrUndefeated(arg1) == 0 || (p = Entity_CreateEnemyEx(arg1, (void *) arg0, 2)) == 0)
    return 0;
  M2C_FIELD(p, void (**)(void *), 0x3C) = Entity3E_DrawScaledX;
  M2C_FIELD(p, void (**)(s32, s32, s32), 0x40) = Entity3E_OnHit;
  Entity_SetHitboxSize(p, 0x18, 0x18);
  Sprite_SetShadowSize3(M2C_FIELD(p, void **, 0x34));
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0xB);
  M2C_FIELD(p, s32 *, 0x30) |= 0x100;
  M2C_FIELD(p, s32 *, 8) = 0x700;
  M2C_FIELD(p, s8 *, 2) = 1;
  M2C_FIELD(p, s8 *, 0x2F) = 0;
  q = p + 0x44;
  ((NibA_0119D8 *)q)->b = 4;
  ((NibA_0119D8 *)q)->a = 4;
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
  M2C_FIELD(q, s16 *, 0xC) = 0x100;
  Entity6F_SpawnOffscreenArrow(p, 0x30, 0x20, 0x20, 0x20);
  t = EnemyStats_GetEntry(0, M2C_FIELD(p, u8 *, 1));
  M2C_FIELD(M2C_FIELD(p, void **, 0x38), u16 *, 2) = M2C_FIELD(t, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(p, void **, 0x38), u16 *, 0) = M2C_FIELD(t, u16 *, 0x16);
  if (IsWorld10() != 0)
    Entity_ScaleStatsPercent(p, 0x78);
  sub_08024FF0(p, 0);
  BossTimer_Reset();
  return p;
}

s32 Entity3E_Spawn(struct Entity *self)
{
  return (s32) Entity3E_SpawnVariant(self, 0x3E);
}
