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
    ENTITY_DATA(p, Entity84Data)->owner = arg0;
    ENTITY_DATA(p, Entity84Data)->cameraTarget = gGameState.cameraTarget;
    p->posX = arg1->posX;
    p->posY = arg1->posY;
    p->posZ = arg1->posZ;
    gGameState.cameraTarget = p;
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
  struct Entity *p = ENTITY_DATA(self, Entity84Data)->owner;
  struct Entity *q = ENTITY_DATA(self, Entity84Data)->cameraTarget;
  switch (ENTITY_DATA(self, Entity84Data)->mode)
  {
    case 0:
      self->posX += p->posX - self->posX >> 4;
      self->posZ += p->posZ - self->posZ >> 4;
      break;

    case 1:
      ENTITY_DATA(self, Entity84Data)->timer = 0x1E;
      ENTITY_DATA(self, Entity84Data)->mode = 2;

    case 2:
      if (ENTITY_DATA(self, Entity84Data)->timer > 0)
    {
      ENTITY_DATA(self, Entity84Data)->timer -= 1;
      if (ENTITY_DATA(self, Entity84Data)->timer & 1)
      {
        self->posX = p->posX;
        self->posZ = p->posZ + (ENTITY_DATA(self, Entity84Data)->timer / 10 << 8);
      }
      else
      {
        self->posX = p->posX;
        self->posZ = p->posZ - (ENTITY_DATA(self, Entity84Data)->timer / 10 << 8);
      }
    }
    else
    {
      ENTITY_DATA(self, Entity84Data)->timer = 0;
      ENTITY_DATA(self, Entity84Data)->mode = 0;
    }
      break;

    case 3:
      ENTITY_DATA(self, Entity84Data)->timer = 0x1E;
      ENTITY_DATA(self, Entity84Data)->mode = 4;

    case 4:
    {
      s32 a;
      s32 b;
      s32 c;
      a = (q->posX - self->posX) * (0x1E - ENTITY_DATA(self, Entity84Data)->timer) / 30;
      b = (q->posY - self->posY) * (0x1E - ENTITY_DATA(self, Entity84Data)->timer) / 30;
      c = (q->posZ - self->posZ) * (0x1E - ENTITY_DATA(self, Entity84Data)->timer) / 30;
      self->posX += a;
      self->posY += b;
      self->posZ += c;
      if (--ENTITY_DATA(self, Entity84Data)->timer < 0)
      {
        ENTITY_DATA(self, Entity84Data)->mode = -1;
      }
      break;
    }

    default:
      gGameState.cameraTarget = q;
      Entity_Clear(self);
      break;

  }

}
