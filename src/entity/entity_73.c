#include "global.h"

void Entity73_SetupBlendWindow(s32 arg0)
{
  if (arg0 != 0)
  {
    IoRegs_Set(0x0400000C, 0x1F0DU);
  }
  else
  {
    IoRegs_Set(0x0400000C, 0x1E0DU);
  }
  IoRegs_Set(0x04000050, 0x1A44U);
  IoRegs_Set(0x04000048, 0xFF00 & IoRegs_Get(0x04000048) | 0x3F);
  IoRegs_Set(0x0400004A, 0xFF00 & IoRegs_Get(0x0400004A) | 0x1B);
  IoRegs_Set(0x04000000, 0x9FFF & IoRegs_Get(0x04000000) | 0x2000);
}

typedef struct Gy_s00B254 { u8 p[228]; s16 w, h; } Gy_00B254;
extern Gy_00B254 gGameState_00B254 __asm__("gGameState");
extern s16 gEntity73FrameCentres_00B254[][2] __asm__("gEntity73FrameCentres");

void Entity73_SetScrollAndWindow(s32 i, s32 x, s32 y)
{
  s32 x0;
  s32 x1;
  s32 y0;
  s32 y1;
  IoRegs_Set(0x4000018, gEntity73FrameCentres_00B254[i][0] - x & 0x1FF);
  IoRegs_Set(0x400001A, gEntity73FrameCentres_00B254[i][1] - y & 0x1FF);
  {
    s32 k;
    x0 = x - gEntity73FrameCentres_00B254[i][0];
    if (x0 < 0)
    {
      x0 = 0;
    }
    if (x0 > ((struct GameState *) (&gGameState_00B254))->unk_E4)
    {
      x0 = ((struct GameState *) (&gGameState_00B254))->unk_E4;
    }
    k = x + 0x100;
    x1 = k - gEntity73FrameCentres_00B254[i][0];
    if (x1 < 0)
    {
      x1 = 0;
    }
    if (x1 > ((struct GameState *) (&gGameState_00B254))->unk_E4)
    {
      x1 = ((struct GameState *) (&gGameState_00B254))->unk_E4;
    }
  }
  {
    s32 k;
    y0 = y - gEntity73FrameCentres_00B254[i][1];
    if (y0 < 0)
    {
      y0 = 0;
    }
    if (y0 > ((struct GameState *) (&gGameState_00B254))->unk_E6)
    {
      y0 = ((struct GameState *) (&gGameState_00B254))->unk_E6;
    }
    k = y + 0x100;
    y1 = k - gEntity73FrameCentres_00B254[i][1];
    if (y1 < 0)
    {
      y1 = 0;
    }
    if (y1 > ((struct GameState *) (&gGameState_00B254))->unk_E6)
    {
      y1 = ((struct GameState *) (&gGameState_00B254))->unk_E6;
    }
  }
  IoRegs_Set(0x4000040, (x0 & 0xFF) << 8 | x1 & 0xFF);
  IoRegs_Set(0x4000044, (y0 & 0xFF) << 8 | y1 & 0xFF);
}

void Entity73_UpdateScrollFromParent(struct Entity *arg0)
{
  struct Entity73Data *p = ENTITY_DATA(arg0, Entity73Data);
  struct Entity *q = ENTITY_DATA(arg0, Entity73Data)->unk_00;
  s32 x = (q->posX >> 8) - ((struct Input *) (&gInput))->unk_62;
  s32 y = (q->posZ >> 8) - ((struct Input *) (&gInput))->unk_64;
  Entity73_SetScrollAndWindow(M2C_FIELD(p, s8 *, 0xD), x, y);
}

struct Entity *Entity73_SpawnFromParent(struct Entity *a)
{
  volatile u32 tmp;
  volatile u32 *d;
  struct Stats *s;
  s32 z;
  struct Entity73Data *q;
  struct Entity *p = Entity_Alloc();
  if (p == 0)
  {
    return 0;
  }
  Entity_Clear(p);
  s = StatsPool_Alloc();
  p->stats = s;
  if (s == 0)
  {
    return 0;
  }
  z = 0;
  tmp = z;
  d = 0x040000D4;
  d[0] = &tmp;
  d[1] = s;
  d[2] = 0x85000012;
  d[2];
  p->callback = Entity73_UpdateScrollFromParent;
  p->active = 3;
  p->type = 115;
  Entity_InitStats(p, 0, 115);
  {
    s32 f = p->flags;
    f |= 0x100000;
    f |= 0x20000;
    f |= 0x80000000;
    p->flags = f;
  }
  q = ENTITY_DATA(p, Entity73Data);
  q->unk_00 = a;
  q->unk_08 = Archive_GetFile(gMenuPack, 1);
  q->unk_04 = z;
  q->unk_0C = z;
  q->unk_0D = z;
  q->unk_0E = 4;
  q->unk_0F = 32;
  p->state = 1;
  p->posX = a->posX;
  p->posY = a->posY;
  p->posZ = a->posZ;
  Entity73_SetupBlendWindow(0);
  IoRegs_Set(0x4000052, 0x808);
  IoRegs_Set(0x4000000, IoRegs_Get(0x4000000) & 0xDBFF);
  if (IsWorld10())
  {
    Entity_ScaleStatsPercent(p, 120);
  }
  Shadow_DisableBlend();
  return p;
}

void Entity73_State0(struct Entity *None)
{
}

void Entity73_State1(struct Entity *self, struct Entity73Data *data)
{
  u8 *v1;
  struct LogoWork *v0;
  s32 temp_r0;
  v0 = Archive_GetFile(data->unk_08, data->unk_0C);
  v1 = gUnk_0806832C;
  temp_r0 = Graphics_QueueTilesChunk(v0, M2C_FIELD(4 * (data->unk_0C & 1) + v1, s32 *, 0), data->unk_04, 0x1800);
  data->unk_04 = temp_r0;
  if (-1 == data->unk_04)
  {
    data->unk_04 = 0;
    self->state += 1;
  }
  data->unk_0E -= 1;
}

void Entity73_State2(struct Entity *self, struct Entity73Data *data)
{
  s32 r = data->unk_04 = Graphics_QueueTilemapChunk(Archive_GetFile(data->unk_08, data->unk_0C), gUnk_08068334[data->unk_0C & 1], data->unk_04, 0x800);
  if (r == -1)
  {
    data->unk_04 = 0;
    self->state++;
  }
  data->unk_0E--;
}

void Entity73_State3(struct Entity *self, struct Entity73Data *data)
{
  u32 temp_r0;
  temp_r0 = data->unk_0E - 1;
  data->unk_0E = temp_r0;
  if (((s32) ((s8) temp_r0)) <= 1)
  {
    self->state += 1;
  }
}

void Entity73_State4(struct Entity *self, struct Entity73Data *data)
{
  s32 var_r0;
  struct LogoWork *temp_r3;
  data->unk_0F -= 1;
  data->unk_0D = data->unk_0C;
  temp_r3 = Archive_GetFile(data->unk_08, 0);
  var_r0 = 0x20 - ((s8) data->unk_0F);
  if (var_r0 < 0)
  {
    var_r0 += 3;
  }
  Graphics_LoadPaletteCycled(temp_r3, 0xA, 8 - (var_r0 >> 2), 8);
  Entity73_SetupBlendWindow(1 & data->unk_0D);
  IoRegs_Set(0x04000000, (u16) (IoRegs_Get(0x04000000) | 0x2400));
  IoRegs_Set(0x04000052, 0x1010U);
  if (((s32) ((s8) data->unk_0F)) <= 3)
  {
    data->unk_0C += 1;
    self->state += 1;
  }
}

void Entity73_State8(struct Entity *self, struct Entity73Data *data)
{
  s32 temp_r1;
  data->unk_0D = data->unk_0C;
  Graphics_LoadPaletteRotated(Archive_GetFile(data->unk_08, (s8) data->unk_0D), 0xA, 0);
  Entity73_SetupBlendWindow(1 & data->unk_0D);
  IoRegs_Set(0x04000000, (u16) (IoRegs_Get(0x04000000) | 0x2400));
  IoRegs_Set(0x04000052, 0x1010U);
  temp_r1 = data->unk_0C;
  data->unk_0C = temp_r1 + 1;
  if (7U >= data->unk_0C)
  {
    self->state -= 3;
  }
  else
  {
    data->unk_0F = 0x14;
    data->unk_0C = temp_r1 - 1;
    self->state += 1;
  }
  data->unk_0E = 4;
}

void Entity73_State9(struct Entity *self, struct Entity73Data *data)
{
  struct Entity73Data *v0;
  s32 temp_r1;
  s32 temp_r0;
  s32 temp_r0_2;
  s32 var_r1;
  struct Entity *temp_r0_3;
  temp_r0 = data->unk_0E - 1;
  data->unk_0E -= 1;
  if (temp_r0 << 0x18 > 0)
  {
    return;
  }
  data->unk_0E = 4U;
  data->unk_0D = data->unk_0C;
  v0 = data;
  Graphics_LoadPaletteRotated(Archive_GetFile(data->unk_08, (s8) data->unk_0D), 0xA, 0);
  Entity73_SetupBlendWindow(1 & data->unk_0D);
  var_r1 = (data->unk_0C == 7) ? (6) : (7);
  v0->unk_0C = var_r1;
  temp_r0_2 = data->unk_0F - 1;
  data->unk_0F = temp_r0_2;
  if (temp_r0_2 << 0x18 <= 0 && !(1 & data->unk_0D))
  {
    data->unk_0C = 7U;
    self->state += 1;
  }
  temp_r1 = (s8) data->unk_0F;
  if (temp_r1 == 0x13 || temp_r1 == 0xC || temp_r1 == 4)
  {
    temp_r0_3 = Entity_FindPlayerInRadius(self, 0xB504);
    if (temp_r0_3 != 0)
    {
      self->posX = (u32) temp_r0_3->posX;
      self->posY = temp_r0_3->posY;
      self->posZ = temp_r0_3->posZ;
      Battle_AttackNearest(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    }
  }
}

void Entity73_State14(struct Entity *self, struct Entity73Data *data)
{
  s32 temp_r0;
  temp_r0 = data->unk_0E - 1;
  data->unk_0E = temp_r0;
  if (temp_r0 << 0x18 > 0)
  {
    return;
  }
  IoRegs_Set(0x04000000, 0xDBFF & IoRegs_Get(0x04000000));
  IoRegs_Set(0x04000052, 0x808U);
  IoRegs_Set(0x04000050, 0U);
  StatsPool_Free(self->stats);
  Entity_Clear(self);
}

void Entity73_Update(struct Entity *self)
{
  struct Entity73Data *v0;
  v0 = ENTITY_DATA(self, Entity73Data);
  gEntity73StateFuncs[self->state](self, v0);
}
