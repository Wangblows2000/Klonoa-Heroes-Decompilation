#include "global.h"

struct Entity *Entity84_SpawnCameraFollower(struct Entity *arg0, struct Entity *arg1)
{
  struct Entity *p = Entity_Alloc();
  struct Entity *r;
  if (p)
  {
    void **g;
    Entity_Clear(p);
    p->active = 3;
    p->type = 0x84;
    p->flags |= 0x100000;
    p->flags |= 0x20000;
    p->flags |= 0x80000000;
    ENTITY_DATA(p, Entity84Data)->unk_00 = arg0;
    ENTITY_DATA(p, Entity84Data)->unk_04 = M2C_FIELD((struct GameState *) (&gGameState), s32 *, 0x198);
    p->posX = arg1->posX;
    p->posY = arg1->posY;
    p->posZ = arg1->posZ;
    ((struct GameState *) (&gGameState))->unk_198 = p;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

void Entity84_Update(struct Entity *self)
{
  s32 n;
  struct Entity *p = ENTITY_DATA(self, Entity84Data)->unk_00;
  struct Entity *q = ENTITY_DATA(self, Entity84Data)->unk_04;
  switch (ENTITY_DATA(self, Entity84Data)->unk_0C)
  {
    case 0:
      self->posX += p->posX - self->posX >> 4;
      self->posZ += p->posZ - self->posZ >> 4;
      break;

    case 1:
      ENTITY_DATA(self, Entity84Data)->unk_08 = 0x1E;
      ENTITY_DATA(self, Entity84Data)->unk_0C = 2;

    case 2:
      if (ENTITY_DATA(self, Entity84Data)->unk_08 > 0)
    {
      ENTITY_DATA(self, Entity84Data)->unk_08 -= 1;
      if (ENTITY_DATA(self, Entity84Data)->unk_08 & 1)
      {
        self->posX = p->posX;
        self->posZ = p->posZ + (ENTITY_DATA(self, Entity84Data)->unk_08 / 10 << 8);
      }
      else
      {
        self->posX = p->posX;
        self->posZ = p->posZ - (ENTITY_DATA(self, Entity84Data)->unk_08 / 10 << 8);
      }
    }
    else
    {
      ENTITY_DATA(self, Entity84Data)->unk_08 = 0;
      ENTITY_DATA(self, Entity84Data)->unk_0C = 0;
    }
      break;

    case 3:
      ENTITY_DATA(self, Entity84Data)->unk_08 = 0x1E;
      ENTITY_DATA(self, Entity84Data)->unk_0C = 4;

    case 4:
    {
      s32 a;
      s32 b;
      s32 c;
      a = (q->posX - self->posX) * (0x1E - ENTITY_DATA(self, Entity84Data)->unk_08) / 30;
      b = (q->posY - self->posY) * (0x1E - ENTITY_DATA(self, Entity84Data)->unk_08) / 30;
      c = (q->posZ - self->posZ) * (0x1E - ENTITY_DATA(self, Entity84Data)->unk_08) / 30;
      self->posX += a;
      self->posY += b;
      self->posZ += c;
      if (--ENTITY_DATA(self, Entity84Data)->unk_08 < 0)
      {
        ENTITY_DATA(self, Entity84Data)->unk_0C = -1;
      }
      break;
    }

    default:
      ((struct GameState *) (&gGameState))->unk_198 = q;
      Entity_Clear(self);
      break;

  }

}
