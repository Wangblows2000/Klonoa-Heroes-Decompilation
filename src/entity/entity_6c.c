#include "global.h"

struct GC_00BF88 { u8 p[228]; s16 w, h; };
struct G_00BF88 { u8 p[0x62]; s16 x, y; };

void Entity6C_Draw(u8 *a)
{
  s32 v[3];
  s32 t;
  s32 y = ((M2C_FIELD(a, s32 *, 12) >> 8) - (M2C_FIELD(a, s32 *, 8) >> 8)) - (*((struct G_00BF88 *) (&gInput))).y;
  if (y <= ((*((struct GC_00BF88 *) (&gGameState))).h + 64))
  {
    t = y - 32;
    if (t > 32)
    {
      Sprite_SetPriorityOffset(M2C_FIELD(a, u8 **, 0x34), (t > 47) ? (-48) : (-t));
    }
    else
    {
      Sprite_SetPriorityOffset(M2C_FIELD(a, u8 **, 0x34), -32);
    }
    v[0] = M2C_FIELD(a, s32 *, 4) + (gEntity6CPartOffsets[0] << 8);
    v[1] = M2C_FIELD(a, s32 *, 8);
    v[2] = M2C_FIELD(a, s32 *, 12) + (gEntity6CPartOffsets[1] << 8);
    Sprite_SetAnim(M2C_FIELD(a, s32 *, 0x34), 0, 3);
    Sprite_DrawWithMargin(M2C_FIELD(a, u8 **, 0x34), v, 0, 96);
    v[0] = M2C_FIELD(a, s32 *, 4) + (gEntity6CPartOffsets[2] << 8);
    v[2] = M2C_FIELD(a, s32 *, 12) + (gEntity6CPartOffsets[3] << 8);
    Sprite_SetAnim(M2C_FIELD(a, s32 *, 0x34), 0, 2);
    Sprite_DrawWithMargin(M2C_FIELD(a, u8 **, 0x34), v, 0, 96);
    if (y <= (*((struct GC_00BF88 *) (&gGameState))).h)
    {
      t = y + 32;
      if (t > 32)
      {
        Sprite_SetPriorityOffset(M2C_FIELD(a, u8 **, 0x34), (t > 47) ? (-48) : (-t));
      }
      else
      {
        Sprite_SetPriorityOffset(M2C_FIELD(a, u8 **, 0x34), -32);
      }
      v[0] = M2C_FIELD(a, s32 *, 4) + (gEntity6CPartOffsets[4] << 8);
      v[2] = M2C_FIELD(a, s32 *, 12) + (gEntity6CPartOffsets[5] << 8);
      Sprite_SetAnim(M2C_FIELD(a, s32 *, 0x34), 0, 1);
      Sprite_DrawWithMargin(M2C_FIELD(a, u8 **, 0x34), v, 0, 96);
      v[0] = M2C_FIELD(a, s32 *, 4) + (gEntity6CPartOffsets[6] << 8);
      v[2] = M2C_FIELD(a, s32 *, 12) + (gEntity6CPartOffsets[7] << 8);
      Sprite_SetAnim(M2C_FIELD(a, s32 *, 0x34), 0, 0);
      Sprite_DrawWithMargin(M2C_FIELD(a, u8 **, 0x34), v, 0, 96);
    }
  }
}

u8 *Entity6C_SpawnForParent(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *p;
  u8 *s;
  if (arg0)
  {
    p = Entity_Alloc();
  }
  else
  {
    p = Entity_Alloc();
  }
  if (p != 0)
  {
    Entity_Clear((s32) p);
    M2C_FIELD(p, u8 **, 0x34) = (s = Sprite_Alloc());
    if (s != 0)
    {
      M2C_FIELD(p, u8 *, 0) = 3;
      M2C_FIELD(p, u8 *, 1) = 0x6C;
      M2C_FIELD(p, void **, 0x3C) = Entity6C_Draw;
      M2C_FIELD(p, void **, 0x40) = Entity_OnHitNone;
      Sprite_SetPaletteOffsets(s, arg1, 0x6C);
      Sprite_InitEnemyMinPalettes(M2C_FIELD(p, u8 **, 0x34), 0x6C, 1);
      Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 3);
      M2C_FIELD(p, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
      M2C_FIELD(p, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
      M2C_FIELD(p, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0xC);
      do
      {
        M2C_FIELD(p, u8 **, 0x44) = arg0;
        M2C_FIELD(p, s32 *, 0x48) = arg2;
        M2C_FIELD(p, s32 *, 0x4C) = 8;
        Sprite_SetPriorityOffset(M2C_FIELD(p, u8 **, 0x34), -8);
      }
      while (0);
      return p;
    }
  }
  return 0;
}

void Entity6C_CyclePalette(struct Sprite *arg0)
{
  u16 b[16];
  s32 i;
  s32 k = ((s32 (*)(s32)) EnemyPalette_GetSlot)(((u8 *) arg0)[0x17]);
  for (i = 10; i < 16; i++)
  {
    b[i] = Palette_GetColor((k * 16) + i, 1);
  }

  for (i = 0; i < 5; i++)
  {
    Palette_SetColor(((k * 16) + 0x10B) + i, b[i + 10]);
  }

  Palette_SetColor((k * 16) + 0x10A, b[15]);
}

struct GC_00C1C8 { u8 p[228]; s16 w, h; };
struct G_00C1C8 { u8 p[0x62]; s16 x, y; };

void Entity6C_Update(struct Entity *a)
{
  s32 v[3];
  s32 x;
  s32 z;
  u8 *t;
  u8 *o = ENTITY_DATA(a, Entity6CData)->unk_00;
  if (((o[0] != 3) || ((o[1] != 51) && (o[1] != 52))) || (a->flags & 0x80000))
  {
    Sprite_Free((s32) a->sprite);
    Entity_Clear(a);
    return;
  }
  if (ENTITY_DATA(a, Entity6CData)->unk_0C > 0)
  {
    ENTITY_DATA(a, Entity6CData)->unk_0C--;
  }
  else
  {
    t = Entity_FindTargetablePlayerInRadius(a, 64);
    if (t)
    {
      v[0] = a->posX - M2C_FIELD(t, s32 *, 4);
      v[1] = 0;
      v[2] = a->posZ - M2C_FIELD(t, s32 *, 12);
      if (v[2] < 0)
      {
        s32 x = v[0] >> 8;
        s32 z = v[2] >> 8;
        if (((x * x) + (((z * z) * 256) / 125)) <= 0xFFF)
        {
          Vec3_Normalize(v);
          v[0] = (v[0] * ENTITY_DATA(a, Entity6CData)->unk_04) / 100;
          v[2] = (v[2] * ENTITY_DATA(a, Entity6CData)->unk_04) / 100;
          Player_RequestCarry(t, v);
        }
      }
      else
      {
        Vec3_Normalize(v);
        v[0] = (v[0] * ENTITY_DATA(a, Entity6CData)->unk_04) / 100;
        v[2] = (v[2] * ENTITY_DATA(a, Entity6CData)->unk_04) / 100;
        Player_RequestCarry(t, v);
      }
    }
  }
  x = (a->posX >> 8) - (*((struct G_00C1C8 *) (&gInput))).x;
  if ((x >= (-64)) && (x <= ((*((struct GC_00C1C8 *) (&gGameState))).w + 64)))
  {
    x = ((a->posZ >> 8) - (a->posY >> 8)) - (*((struct G_00C1C8 *) (&gInput))).y;
    if ((x >= (-64)) && (x <= ((*((struct GC_00C1C8 *) (&gGameState))).h + 64)))
    {
      if ((--ENTITY_DATA(a, Entity6CData)->unk_08) <= 0)
      {
        ENTITY_DATA(a, Entity6CData)->unk_08 = 8;
        Entity6C_CyclePalette(a->sprite);
      }
    }
  }
}
