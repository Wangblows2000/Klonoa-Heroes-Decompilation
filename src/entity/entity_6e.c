#include "global.h"

typedef struct Sc_s00A344 { u8 p[98]; s16 x, y; } Sc_00A344;

void Entity6E_DrawFloor(void)
{
  struct LogoWork *p;
  u8 *src;
  u8 *dst;
  s32 sx;
  s32 x;
  s32 y;
  s32 off;
  s32 i;
  s32 j;
  s32 k;
  s32 n;
  u8 *tb = gFloorGridFlags;
  u8 *g;
  p = Archive_GetFile(gMenuPack, 0);
  sx = (*((Sc_00A344 *) ((struct Input *) (&gInput)))).x >> 5;
  y = (*((Sc_00A344 *) ((struct Input *) (&gInput)))).y >> 5;
  g = gSharedWork;
  off = (((s32 *) g)[1] >> 1) * 8;
  for (i = 0; i < 6; i++, y++)
  {
    x = sx;
    for (j = 0; j < 7; j++, x++)
    {
      n = tb[y * 16 + x];
      src = ((u8 *) p) + *((s32 *) (&p->unk_1C)) + (n << 6) + off;
      dst = g + (i * 256 + 0x208) + j * 8;
      for (k = 0; k < 4; k++)
      {
        volatile u32 *d = 0x040000D4;
        d[0] = src;
        d[1] = dst;
        d[2] = 0x84000002;
        d[2];
        src += 16;
        dst += 64;
      }

    }

  }

  VramQueue_AddVram(g + 0x208, 0x600, 0xF800);
  IoRegs_Set(0x4000018, (*((Sc_00A344 *) ((struct Input *) (&gInput)))).x & 31);
  IoRegs_Set(0x400001A, (*((Sc_00A344 *) ((struct Input *) (&gInput)))).y & 31);
}

struct Entity *Entity6E_Spawn(struct Entity *self)
{
  struct Entity *e = Entity_Alloc();
  struct Entity *r;
  if (e != 0)
  {
    s32 z;
    Entity_Clear(e);
    z = 0;
    e->active = 3;
    e->type = 110;
    e->callback = Entity6E_DrawFloor;
    M2C_FIELD(e, u32 *, 0x30) |= 0x100000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x20000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x80000000;
    ENTITY_DATA(e, Entity6EData)->unk_00 = 1;
    ENTITY_DATA(e, Entity6EData)->unk_04 = self;
    ENTITY_DATA(e, Entity6EData)->unk_08 = z;
    ENTITY_DATA(e, Entity6EData)->unk_0C = z;
    FloorGrid_Init();
    Shadow_DisableBlend();
    r = e;
  }
  else
  {
    r = 0;
  }
  return r;
}

void Entity6E_Update(struct Entity *a)
{
  u8 *g = gSharedWork;
  struct LogoWork *h = Archive_GetFile(gMenuPack, 0);
  if (ENTITY_DATA(a, Entity6EData)->unk_0C != -1)
  {
    ENTITY_DATA(a, Entity6EData)->unk_0C = Graphics_QueueTilesChunk(h, 0xC000, ENTITY_DATA(a, Entity6EData)->unk_0C, 0x400);
    if (ENTITY_DATA(a, Entity6EData)->unk_0C == -1)
    {
      IoRegs_Set(0x4000000, IoRegs_Get(0x4000000) | 0x400);
    }
  }
  Graphics_LoadPaletteRotated(h, 10, 0);
  M2C_FIELD(g, s32 *, 4) = M2C_FIELD(g, s32 *, 4) + 1 & 3;
  if (ENTITY_DATA(a, Entity6EData)->unk_08)
  {
    FloorGrid_Close();
    Entity_Clear(a);
  }
  else
  {
    if (M2C_FIELD(ENTITY_DATA(ENTITY_DATA(a, Entity6EData)->unk_04, Entity6EData), u8 *, 7) == 3)
    {
      ENTITY_DATA(a, Entity6EData)->unk_08 = 1;
    }
  }
}
