#include "global.h"

void *Entity84_SpawnCameraFollower(s32 arg0, void *arg1)
{
  void *p = Entity_Alloc();
  void *r;
  if (p)
  {
    void **g;
    Entity_Clear((s32) p);
    M2C_FIELD(p, u8 *, 0) = 3;
    M2C_FIELD(p, u8 *, 1) = 0x84;
    M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
    M2C_FIELD(p, s32 *, 0x30) |= 0x20000;
    M2C_FIELD(p, s32 *, 0x30) |= 0x80000000;
    M2C_FIELD(p, s32 *, 0x44) = arg0;
    M2C_FIELD(p, s32 *, 0x48) = M2C_FIELD((u8 *) (&gGameState), s32 *, 0x198);
    M2C_FIELD(p, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(p, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(p, s32 *, 12) = M2C_FIELD(arg1, s32 *, 12);
    M2C_FIELD((u8 *) (&gGameState), void **, 0x198) = p;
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
  u8 *p = ENTITY_DATA(self, Entity84Data)->unk_00;
  u8 *q = ENTITY_DATA(self, Entity84Data)->unk_04;
  switch (ENTITY_DATA(self, Entity84Data)->unk_0C)
  {
    case 0:
      self->posX += (M2C_FIELD(p, s32 *, 0x4) - self->posX) >> 4;
      self->posZ += (M2C_FIELD(p, s32 *, 0xC) - self->posZ) >> 4;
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
        self->posX = M2C_FIELD(p, s32 *, 0x4);
        self->posZ = M2C_FIELD(p, s32 *, 0xC) + ((ENTITY_DATA(self, Entity84Data)->unk_08 / 10) << 8);
      }
      else
      {
        self->posX = M2C_FIELD(p, s32 *, 0x4);
        self->posZ = M2C_FIELD(p, s32 *, 0xC) - ((ENTITY_DATA(self, Entity84Data)->unk_08 / 10) << 8);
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
      a = ((M2C_FIELD(q, s32 *, 0x4) - self->posX) * (0x1E - ENTITY_DATA(self, Entity84Data)->unk_08)) / 30;
      b = ((M2C_FIELD(q, s32 *, 0x8) - self->posY) * (0x1E - ENTITY_DATA(self, Entity84Data)->unk_08)) / 30;
      c = ((M2C_FIELD(q, s32 *, 0xC) - self->posZ) * (0x1E - ENTITY_DATA(self, Entity84Data)->unk_08)) / 30;
      self->posX += a;
      self->posY += b;
      self->posZ += c;
      if ((--ENTITY_DATA(self, Entity84Data)->unk_08) < 0)
      {
        ENTITY_DATA(self, Entity84Data)->unk_0C = -1;
      }
      break;
    }

    default:
      gGameState.unk_198 = q;
      Entity_Clear((s32) self);
      break;

  }

}
