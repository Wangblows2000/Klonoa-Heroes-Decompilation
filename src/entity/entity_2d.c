#include "global.h"

void Entity33_BestiaryInit(u8 *arg0)
{
  Sprite_InitEnemyMinPalettes(M2C_FIELD(arg0, void **, 0), 0x33, 1);
  Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0), 0, 3);
  Sprite_InitEnemyMinPalettes(M2C_FIELD(arg0, void **, 4), 0x6C, 1);
  Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 4), 0, 3);
  Sprite_SetPriorityOffset(M2C_FIELD(arg0, void **, 4), -0x28);
  M2C_FIELD(arg0, s32 *, 0x80) = 8;
}

void Entity34_BestiaryInit(u8 *arg0)
{
  Sprite_SetPaletteOffsets(M2C_FIELD(arg0, void **, 0), 1, 0x33);
  Sprite_InitEnemyMinPalettes(M2C_FIELD(arg0, void **, 0), 0x33, 1);
  Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0), 0, 4);
  Sprite_SetPaletteOffsets(M2C_FIELD(arg0, void **, 4), 1, 0x6C);
  Sprite_InitEnemyMinPalettes(M2C_FIELD(arg0, void **, 4), 0x6C, 1);
  Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 4), 0, 3);
  Sprite_SetPriorityOffset(M2C_FIELD(arg0, void **, 4), -0x28);
  M2C_FIELD(arg0, s32 *, 0x80) = 8;
}

void Entity33_BestiaryDraw(u8 *a, u8 *b)
{
  s8 d[4];
  s32 v[3];
  s32 i;
  memcpy(d, gEntity33BestiaryPartAnims, 4);
  v[0] = M2C_FIELD(b, s32 *, 0);
  v[1] = M2C_FIELD(b, s32 *, 4);
  v[2] = M2C_FIELD(b, s32 *, 8);
  Sprite_Draw(M2C_FIELD(a, u8 **, 0), v, 0);
  for (i = 0; i < 4; i++)
  {
    v[0] = M2C_FIELD(b, s32 *, 0) + (((s8 (*)[2]) (&gEntity6CPartOffsets))[i][0] << 8);
    v[2] = M2C_FIELD(b, s32 *, 8) + (((s8 (*)[2]) (&gEntity6CPartOffsets))[i][1] << 8);
    Sprite_SetAnim(M2C_FIELD(a, s32 *, 4), 0, d[i]);
    Sprite_Draw(M2C_FIELD(a, u8 **, 4), v, 0);
  }

  if ((--M2C_FIELD(a, s32 *, 0x80)) == 0)
  {
    M2C_FIELD(a, s32 *, 0x80) = 8;
    Entity6C_CyclePalette(M2C_FIELD(a, u8 **, 4));
  }
}

void *Entity2D_SpawnVariant(s32 a, s32 b)
{
  u8 *q;
  s32 z;
  u8 *p = (u8 *) Entity_CreateEnemy(b, a);
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void **, 0x3C) = Entity_DrawWithHpBarHigh;
  M2C_FIELD(p, void **, 0x40) = Entity14_OnHit;
  Entity_SetHitboxSize(p, 24, 16);
  Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 4);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
  q = p + 0x44;
  M2C_FIELD(q, u8 **, 12) = gEntity2DAnimSet;
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), gEntity2DAnimSet[2]);
  z = 0;
  p[2] = 1;
  M2C_FIELD(p, s8 *, 0x2F) = Random_Next() & 6;
  M2C_FIELD(q, s16 *, 2) = z;
  if (Entity_GetHomeRange(p) <= 7)
  {
    M2C_FIELD(q, s16 *, 2) = 0x20;
    M2C_FIELD(p, s8 *, 0x2F) = (M2C_FIELD(q, s8 *, 10) = Entity_GetHomeRange(p));
  }
  else
  {
    if (Entity_GetHomeRange(p) == 8)
    {
      M2C_FIELD(q, s16 *, 2) = 0x10;
    }
  }
  if (!(M2C_FIELD(q, u16 *, 2) & 0x20))
  {
    if (Entity_GetRange2(p) == 1)
    {
      M2C_FIELD(q, u16 *, 2) |= 0x40;
    }
    else
    {
      if (Entity_GetRange2(p) == 2)
      {
        M2C_FIELD(q, u16 *, 2) |= 0x80;
      }
    }
  }
  return p;
}

s32 Entity2D_Spawn(struct Entity *self)
{
  return (s32) ((void *(*)(s32, s32, s32)) Entity2D_SpawnVariant)(self, 0x2D, 0x2D);
}
