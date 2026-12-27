#include "global.h"

void Entity6C_Draw(struct Entity *a)
{
  s32 v[3];
  s32 t;
  s32 y = (a->posZ >> 8) - (a->posY >> 8) - ((struct Input *) (&gInput))->unk_64;
  if (y <= ((struct GameState *) (&gGameState))->unk_E6 + 64)
  {
    t = y - 32;
    if (t > 32)
    {
      Sprite_SetPriorityOffset(a->sprite, (t > 47) ? (-48) : (-t));
    }
    else
    {
      Sprite_SetPriorityOffset(a->sprite, -32);
    }
    M2C_FIELD((struct Entity *) v, s32 *, 0) = a->posX + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->unk_00 << 8);
    ((struct Entity *) v)->posX = a->posY;
    ((struct Entity *) v)->posY = a->posZ + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->unk_01 << 8);
    Sprite_SetAnim(M2C_FIELD(a, s32 *, 0x34), 0, 3);
    Sprite_DrawWithMargin(a->sprite, v, 0, 96);
    M2C_FIELD((struct Entity *) v, s32 *, 0) = a->posX + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->unk_02 << 8);
    ((struct Entity *) v)->posY = a->posZ + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->unk_03 << 8);
    Sprite_SetAnim(M2C_FIELD(a, s32 *, 0x34), 0, 2);
    Sprite_DrawWithMargin(a->sprite, v, 0, 96);
    if (y <= ((struct GameState *) (&gGameState))->unk_E6)
    {
      t = y + 32;
      if (t > 32)
      {
        Sprite_SetPriorityOffset(a->sprite, (t > 47) ? (-48) : (-t));
      }
      else
      {
        Sprite_SetPriorityOffset(a->sprite, -32);
      }
      M2C_FIELD((struct Entity *) v, s32 *, 0) = a->posX + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->unk_04 << 8);
      ((struct Entity *) v)->posY = a->posZ + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->unk_05 << 8);
      Sprite_SetAnim(M2C_FIELD(a, s32 *, 0x34), 0, 1);
      Sprite_DrawWithMargin(a->sprite, v, 0, 96);
      M2C_FIELD((struct Entity *) v, s32 *, 0) = a->posX + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->unk_06 << 8);
      ((struct Entity *) v)->posY = a->posZ + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->unk_07 << 8);
      Sprite_SetAnim(M2C_FIELD(a, s32 *, 0x34), 0, 0);
      Sprite_DrawWithMargin(a->sprite, v, 0, 96);
    }
  }
}

struct Entity *Entity6C_SpawnForParent(struct Entity *arg0, s32 arg1, s32 arg2)
{
  struct Entity *p;
  struct Sprite *s;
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
    Entity_Clear(p);
    p->sprite = (s = Sprite_Alloc());
    if (s != 0)
    {
      p->active = 3;
      p->type = 0x6C;
      p->callback = Entity6C_Draw;
      p->onHit = Entity_OnHitNone;
      Sprite_SetPaletteOffsets(s, arg1, 0x6C);
      Sprite_InitEnemyMinPalettes(p->sprite, 0x6C, 1);
      Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 3);
      p->posX = arg0->posX;
      p->posY = arg0->posY;
      p->posZ = arg0->posZ;
      do
      {
        ENTITY_DATA(p, Entity6CData)->unk_00 = arg0;
        ENTITY_DATA(p, Entity6CData)->unk_04 = arg2;
        ENTITY_DATA(p, Entity6CData)->unk_08 = 8;
        Sprite_SetPriorityOffset(p->sprite, -8);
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
  s32 k = ((s32 (*)(s32)) EnemyPalette_GetSlot)(arg0->unk_17);
  for (i = 10; i < 16; i++)
  {
    b[i] = Palette_GetColor(k * 16 + i, 1);
  }

  for (i = 0; i < 5; i++)
  {
    Palette_SetColor(k * 16 + 0x10B + i, b[i + 10]);
  }

  Palette_SetColor(k * 16 + 0x10A, b[15]);
}

void Entity6C_Update(struct Entity *a)
{
  s32 v[3];
  s32 x;
  s32 z;
  struct Entity *t;
  struct Entity *o = ENTITY_DATA(a, Entity6CData)->unk_00;
  if (o->active != 3 || o->type != 51 && o->type != 52 || a->flags & 0x80000)
  {
    Sprite_Free(a->sprite);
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
      M2C_FIELD((struct Entity *) v, s32 *, 0) = a->posX - t->posX;
      ((struct Entity *) v)->posX = 0;
      ((struct Entity *) v)->posY = a->posZ - t->posZ;
      if (((struct Entity *) v)->posY < 0)
      {
        s32 x = M2C_FIELD((struct Entity *) v, s32 *, 0) >> 8;
        s32 z = ((struct Entity *) v)->posY >> 8;
        if (x * x + z * z * 256 / 125 <= 0xFFF)
        {
          Vec3_Normalize(v);
          M2C_FIELD((struct Entity *) v, s32 *, 0) = M2C_FIELD((struct Entity *) v, s32 *, 0) * ENTITY_DATA(a, Entity6CData)->unk_04 / 100;
          ((struct Entity *) v)->posY = ((struct Entity *) v)->posY * ENTITY_DATA(a, Entity6CData)->unk_04 / 100;
          Player_RequestCarry(t, v);
        }
      }
      else
      {
        Vec3_Normalize(v);
        M2C_FIELD((struct Entity *) v, s32 *, 0) = M2C_FIELD((struct Entity *) v, s32 *, 0) * ENTITY_DATA(a, Entity6CData)->unk_04 / 100;
        ((struct Entity *) v)->posY = ((struct Entity *) v)->posY * ENTITY_DATA(a, Entity6CData)->unk_04 / 100;
        Player_RequestCarry(t, v);
      }
    }
  }
  x = (a->posX >> 8) - ((struct Input *) (&gInput))->unk_62;
  if (x >= -64 && x <= ((struct GameState *) (&gGameState))->unk_E4 + 64)
  {
    x = (a->posZ >> 8) - (a->posY >> 8) - ((struct Input *) (&gInput))->unk_64;
    if (x >= -64 && x <= ((struct GameState *) (&gGameState))->unk_E6 + 64)
    {
      if (--ENTITY_DATA(a, Entity6CData)->unk_08 <= 0)
      {
        ENTITY_DATA(a, Entity6CData)->unk_08 = 8;
        Entity6C_CyclePalette(a->sprite);
      }
    }
  }
}
