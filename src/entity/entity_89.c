#include "global.h"

struct Entity *Entity98_SpawnFromEntity3A(struct Entity *arg0, s32 arg1, s32 arg2)
{
  if (arg2 != 0)
  {
    return Entity8C_Spawn(arg0, arg1, 0x98, 0x81, 8, 0, 0, 0);
  }
  else
  {
    return Entity8C_Spawn(arg0, arg1, 0x98, 0x81, 7, 0, 0, 0);
  }
}

struct Entity *Entity99_SpawnOnPart(struct Entity *self, s32 arg1)
{
  s32 v[3];
  M2C_FIELD((struct Entity *) v, s32 *, 0) = self->posX;
  ((struct Entity *) v)->posX = self->posY + 0x1000;
  ((struct Entity *) v)->posY = self->posZ + 0x100;
  if (arg1 != 0)
  {
    return Entity8C_Spawn(v, 0, 0x99, 0, 1, 2, self, 0);
  }
  else
  {
    return Entity8C_Spawn(v, 0, 0x99, 0, 0, 2, self, 0);
  }
}

struct Entity *Entity89_Spawn(struct Entity *self, s32 arg1)
{
  struct Entity *p = Entity_Alloc();
  struct Entity *r;
  if (p)
  {
    Entity_Clear(p);
    p->stats = self->stats;
    p->active = 3;
    p->type = 0x89;
    p->onHit = Entity_OnHitNone;
    Entity_SetHitboxSize(p, 16, 64);
    p->flags |= 0x800000;
    p->flags |= 0x100;
    ENTITY_DATA(p, Entity89Data)->unk_00 = self;
    ENTITY_DATA(p, Entity89Data)->unk_04 = arg1;
    p->posX = self->posX;
    p->posY = self->posY;
    p->posZ = self->posZ;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

typedef struct St_s01D6D8 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_01D6D8;
extern s8 gEntity89OffsetsAnim16_01D6D8[][2] __asm__("gEntity89OffsetsAnim16");
extern s8 gEntity89OffsetsAnim11_01D6D8[][2] __asm__("gEntity89OffsetsAnim11");
extern s8 gEntity89OffsetsDefault_01D6D8[][2] __asm__("gEntity89OffsetsDefault");
extern s8 gEntity89OffsetsAnim10_01D6D8[][2] __asm__("gEntity89OffsetsAnim10");

void Entity89_Update(struct Entity *e)
{
  s32 d;
  s32 f;
  s32 x;
  s32 y;
  struct Entity *t;
  struct Entity *o = ENTITY_DATA(e, Entity89Data)->unk_00;
  if (M2C_FIELD(o, u16 *, 0) == 0x7603)
  {
    f = ((s8 *) o->sprite)[0x10];
    d = o->direction;
    if (ENTITY_DATA(e, Entity89Data)->unk_04)
      d = 8 - d & 7;
    switch (f)
    {
      case 16:
        x = gEntity89OffsetsAnim16_01D6D8[d][0];
        y = gEntity89OffsetsAnim16_01D6D8[d][1];
        break;

      case 11:
        x = gEntity89OffsetsAnim11_01D6D8[d][0];
        y = gEntity89OffsetsAnim11_01D6D8[d][1];
        break;

      case 0:

      case 2:

      case 4:

      case 6:

      case 7:
        x = gEntity89OffsetsDefault_01D6D8[d][0];
        y = gEntity89OffsetsDefault_01D6D8[d][1];
        break;

      case 10:
        x = gEntity89OffsetsAnim10_01D6D8[d][0];
        y = gEntity89OffsetsAnim10_01D6D8[d][1];
        break;

      case 8:

      case 9:
        x = gEntity89OffsetAnim8[0];
        y = gEntity89OffsetAnim8[1];
        break;

      case 18:
        x = gEntity89OffsetAnim18[0];
        y = gEntity89OffsetAnim18[1];
        break;

      default:
        x = 0;
        y = 0;
        break;

    }

    if (ENTITY_DATA(e, Entity89Data)->unk_04)
      x = -x;
    e->posX = o->posX + (x << 8);
    e->posY = o->posY;
    e->posZ = o->posZ + (y << 8);
    if (((St_01D6D8 *) e->stats)->f0)
    {
      t = Entity_CheckPlayerContact(e, (((u32) ENTITY_DATA(e, Entity89Data)->unk_08) >> 3 & 1) == 0, &d);
      if (t)
      {
        Player_RequestKnockback(t, d, 2, 1);
        ENTITY_DATA(e, Entity89Data)->unk_08 |= 8;
      }
      else
      {
        ENTITY_DATA(e, Entity89Data)->unk_08 &= ~8;
      }
    }
  }
  else
  {
    if (e->sprite)
      Sprite_Free(e->sprite);
    Entity_Clear(e);
  }
}
