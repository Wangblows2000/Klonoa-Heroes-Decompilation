#include "global.h"

void Entity6C_Draw(struct Entity *a)
{
  struct Vec3 v;
  s32 t;
  s32 y = (a->posZ >> 8) - (a->posY >> 8) - gInput.scrollY;
  if (y <= gGameState.viewHeight + 64)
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
    v.x = a->posX + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->part0X << 8);
    ((struct Entity *) &v)->posX = a->posY;
    ((struct Entity *) &v)->posY = a->posZ + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->part0Z << 8);
    Sprite_SetAnim(a->sprite, 0, 3);
    Sprite_DrawWithMargin(a->sprite, &v, 0, 96);
    v.x = a->posX + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->part1X << 8);
    ((struct Entity *) &v)->posY = a->posZ + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->part1Z << 8);
    Sprite_SetAnim(a->sprite, 0, 2);
    Sprite_DrawWithMargin(a->sprite, &v, 0, 96);
    if (y <= gGameState.viewHeight)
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
      v.x = a->posX + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->part2X << 8);
      ((struct Entity *) &v)->posY = a->posZ + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->part2Z << 8);
      Sprite_SetAnim(a->sprite, 0, 1);
      Sprite_DrawWithMargin(a->sprite, &v, 0, 96);
      v.x = a->posX + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->part3X << 8);
      ((struct Entity *) &v)->posY = a->posZ + (((struct Entity6CPartOffsets *) gEntity6CPartOffsets)->part3Z << 8);
      Sprite_SetAnim(a->sprite, 0, 0);
      Sprite_DrawWithMargin(a->sprite, &v, 0, 96);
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
      Sprite_SetAnim(p->sprite, p->direction, 3);
      p->posX = arg0->posX;
      p->posY = arg0->posY;
      p->posZ = arg0->posZ;
      do
      {
        ENTITY_DATA(p, Entity6CData)->parent = arg0;
        ENTITY_DATA(p, Entity6CData)->pushPercent = arg2;
        ENTITY_DATA(p, Entity6CData)->paletteTimer = 8;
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
  s32 k = ((s32 (*)(s32)) EnemyPalette_GetSlot)(arg0->paletteVariant);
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
  struct Vec3 v;
  s32 x;
  s32 z;
  struct Entity *t;
  struct Entity *o = ENTITY_DATA(a, Entity6CData)->parent;
  if (o->active != 3 || o->type != 51 && o->type != 52 || a->flags & 0x80000)
  {
    Sprite_Free(a->sprite);
    Entity_Clear(a);
    return;
  }
  if (ENTITY_DATA(a, Entity6CData)->pushCooldown > 0)
  {
    ENTITY_DATA(a, Entity6CData)->pushCooldown--;
  }
  else
  {
    t = Entity_FindTargetablePlayerInRadius(a, 64);
    if (t)
    {
      v.x = a->posX - t->posX;
      ((struct Entity *) &v)->posX = 0;
      ((struct Entity *) &v)->posY = a->posZ - t->posZ;
      if (((struct Entity *) &v)->posY < 0)
      {
        s32 x = v.x >> 8;
        s32 z = ((struct Entity *) &v)->posY >> 8;
        if (x * x + z * z * 256 / 125 <= 0xFFF)
        {
          Vec3_Normalize(&v);
          v.x = v.x * ENTITY_DATA(a, Entity6CData)->pushPercent / 100;
          ((struct Entity *) &v)->posY = ((struct Entity *) &v)->posY * ENTITY_DATA(a, Entity6CData)->pushPercent / 100;
          Player_RequestCarry(t, &v);
        }
      }
      else
      {
        Vec3_Normalize(&v);
        v.x = v.x * ENTITY_DATA(a, Entity6CData)->pushPercent / 100;
        ((struct Entity *) &v)->posY = ((struct Entity *) &v)->posY * ENTITY_DATA(a, Entity6CData)->pushPercent / 100;
        Player_RequestCarry(t, &v);
      }
    }
  }
  x = (a->posX >> 8) - gInput.scrollX;
  if (x >= -64 && x <= gGameState.viewWidth + 64)
  {
    x = (a->posZ >> 8) - (a->posY >> 8) - gInput.scrollY;
    if (x >= -64 && x <= gGameState.viewHeight + 64)
    {
      if (--ENTITY_DATA(a, Entity6CData)->paletteTimer <= 0)
      {
        ENTITY_DATA(a, Entity6CData)->paletteTimer = 8;
        Entity6C_CyclePalette(a->sprite);
      }
    }
  }
}
