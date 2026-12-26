#include "global.h"

struct TT_00A344 { u8 p[0x108]; u8 t[256]; };
struct T2_00A344 { union { u8 t[256]; u8 t2[16][16]; } u; };
typedef struct Dm_s00A344 { void *a, *b; u32 c; } Dm_00A344;
typedef struct Sc_s00A344 { u8 p[98]; s16 x, y; } Sc_00A344;

void Entity6E_DrawFloor(void) {
    u8 *p, *src, *dst;
    s32 sx, x, y, off, i, j, k, n;
    u8 *tb = gFloorGridFlags;
    u8 *g;
    p = Archive_GetFile(gMenuPack, 0);
    sx = (*(Sc_00A344 *) &gInput).x >> 5;
    y = (*(Sc_00A344 *) &gInput).y >> 5;
    g = ((u8 *) &gSharedWork);
    off = (((s32 *) g)[1] >> 1) * 8;
    for (i = 0; i < 6; i++, y++) {
        x = sx;
        for (j = 0; j < 7; j++, x++) {
            n = tb[y * 16 + x];
            src = p + *(s32 *) (p + 0x1C) + (n << 6) + off;
            dst = g + (i * 256 + 0x208) + j * 8;
            for (k = 0; k < 4; k++) {
                volatile u32 *d = (volatile u32 *) 0x040000D4;
                d[0] = (u32) src;
                d[1] = (u32) dst;
                d[2] = 0x84000002;
                d[2];
                src += 16;
                dst += 64;
            }
        }
    }
    VramQueue_AddVram((s32) (g + 0x208), 0x600, 0xF800);
    IoRegs_Set(0x4000018, (*(Sc_00A344 *) &gInput).x & 31);
    IoRegs_Set(0x400001A, (*(Sc_00A344 *) &gInput).y & 31);
}

void *Entity6E_Spawn(struct Entity *self)
{
  u8 *e = Entity_Alloc();
  void *r;
  if (e != 0)
  {
    s32 z;
    Entity_Clear((s32) e);
    z = 0;
    e[0] = 3;
    e[1] = 110;
    M2C_FIELD(e, void **, 0x3C) = Entity6E_DrawFloor;
    M2C_FIELD(e, u32 *, 0x30) |= 0x100000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x20000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x80000000;
    M2C_FIELD(e, s32 *, 0x44) = 1;
    M2C_FIELD(e, s32 *, 0x48) = self;
    M2C_FIELD(e, s32 *, 0x4C) = z;
    M2C_FIELD(e, s32 *, 0x50) = z;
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
  u8 *g = (u8 *) (&gSharedWork);
  u8 *h = Archive_GetFile(gMenuPack, 0);
  if (ENTITY_DATA(a, Entity6EData)->unk_0C != (-1))
  {
    ENTITY_DATA(a, Entity6EData)->unk_0C = Graphics_QueueTilesChunk(h, 0xC000, ENTITY_DATA(a, Entity6EData)->unk_0C, 0x400);
    if (ENTITY_DATA(a, Entity6EData)->unk_0C == (-1))
    {
      IoRegs_Set(0x4000000, IoRegs_Get(0x4000000) | 0x400);
    }
  }
  Graphics_LoadPaletteRotated(h, 10, 0);
  M2C_FIELD(g, s32 *, 4) = (M2C_FIELD(g, s32 *, 4) + 1) & 3;
  if (ENTITY_DATA(a, Entity6EData)->unk_08)
  {
    FloorGrid_Close();
    Entity_Clear(a);
  }
  else
  {
    if (M2C_FIELD(ENTITY_DATA(a, Entity6EData)->unk_04, u8 *, 0x4B) == 3)
    {
      ENTITY_DATA(a, Entity6EData)->unk_08 = 1;
    }
  }
}
