#include "global.h"

void Entity3A_DrawForms1And2(struct Entity *e)
{
  s32 z;
  s32 x;
  s32 y;
  Sprite_ReloadPalettes(e->sprite, e->type);
  z = e->posZ >> 8;
  y = z - (e->posY >> 8) - ((struct Input *) (&gInput))->unk_64;
  if (y < -32)
  {
    x = (e->posX >> 8) - ((struct Input *) (&gInput))->unk_62;
    y = z - ((struct Input *) (&gInput))->unk_64;
    ((void (*)(u8 *, s32, s16, s16)) Sprite_AnimateOffscreen)(e->sprite, e->direction, x, y);
  }
  else
    if (y > ((struct GameState *) (&gGameState))->unk_E6 + 64)
  {
    x = (e->posX >> 8) - ((struct Input *) (&gInput))->unk_62;
    y = z - ((struct Input *) (&gInput))->unk_64;
    ((void (*)(u8 *, s32, s16, s16)) Sprite_AnimateOffscreen)(e->sprite, e->direction, x, y);
  }
  else
    Sprite_DrawWithMargin(e->sprite, &e->posX, e->direction, 64);
}

void Entity3A_DrawStretched(struct Entity *arg0)
{
  u16 m[4];
  s32 s;
  Sprite_ReloadPalettes(arg0->sprite, arg0->type);
  if (ENTITY_DATA(arg0, Entity3AData)->unk_00 != 0)
  {
    s16 *t = gSineTable;
    s = t[(ENTITY_DATA(arg0, Entity3AData)->unk_00 << 8) / 80 & 0xFF] >> 4;
    if (s != 0x100)
    {
      Affine_SetScale(s, 0x100, m);
      s = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(((struct EntityA2Info *) m)->unk_00, ((struct EntityA2Info *) m)->unk_02, ((struct EntityA2Info *) m)->unk_04, ((struct EntityA2Info *) m)->unk_06);
      Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), s, 0);
      Sprite_DrawAffine(arg0->sprite, &arg0->posX, arg0->direction);
    }
    else
    {
      Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
    }
  }
}

s32 Entity3A_IsForm3OnScreen(struct Entity *arg0)
{
  s32 y = (arg0->posZ >> 8) - (arg0->posY >> 8) - ((struct Input *) (&gInput))->unk_64;
  switch (arg0->sprite->unk_10)
  {
    case 0:

    case 2:

    case 4:

    case 6:

    case 7:

    case 11:

    case 12:

    case 13:

    case 15:

    case 16:

    case 17:

    case 18:

    case 19:
      def:
    if (y < -0x20 || y > ((struct GameState *) (&gGameState))->unk_E6 + 0x40)
    {
      return 0;
    }

      break;

    case 10:
      if (((u8) arg0->direction) <= 1 || arg0->direction == 7)
    {
      if (y < -0x34 || y > ((struct GameState *) (&gGameState))->unk_E6 + 0x40)
      {
        return 0;
      }
    }
    else
    {
      if (((u8) (arg0->direction - 3)) <= 2)
      {
        if (y < -0x10 || y > ((struct GameState *) (&gGameState))->unk_E6 + 0x48)
        {
          return 0;
        }
      }
      else
      {
        goto def;
      }
    }
      break;

    case 1:

    case 3:
      if (y < -0x20 || y > ((struct GameState *) (&gGameState))->unk_E6 + 0x48)
    {
      return 0;
    }
      break;

    case 5:

    case 8:

    case 9:
      if (y < -0x40 || y > ((struct GameState *) (&gGameState))->unk_E6 + 0x40)
    {
      return 0;
    }
      break;

  }

  return 1;
}

void Entity3A_DrawForm3(struct Entity *arg0)
{
  if (Entity3A_IsForm3OnScreen(arg0))
  {
    Sprite_ReloadPalettes(arg0->sprite, arg0->type);
    Sprite_DrawWithMargin(arg0->sprite, &arg0->posX, arg0->direction, 80);
  }
  else
  {
    s32 x = (arg0->posX >> 8) - ((struct Input *) (&gInput))->unk_62;
    s32 y = (arg0->posZ >> 8) - ((struct Input *) (&gInput))->unk_64;
    ((void (*)(void *, s32, s16, s16)) Sprite_AnimateOffscreen)(arg0->sprite, arg0->direction, x, y);
  }
}

void Entity3A_NoHitReaction(void)
{
}

s32 Entity3A_ReturnZero(void)
{
  return 0;
}

struct Entity *Entity3A_Spawn(struct Entity *self)
{
  if (Enemy_IsWorld10OrUndefeated(58))
  {
    struct Entity *p = Entity_CreateEnemy(58, self);
    if (p)
    {
      u32 z;
      u32 k = 0;
      p->state = 1;
      p->substate = 1;
      {
        struct Entity3AWork *d = (struct Entity3AWork *) gSharedWork;
        volatile u32 *r;
        z = k;
        r = 0x40000D4;
        r[0] = &z;
        r[1] = d;
        r[2] = 0x850000AD;
        r[2];
      }
      BossTimer_Reset();
      BossTimer_Save();
      return p;
    }
  }
  return 0;
}
