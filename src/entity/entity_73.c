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
    if (x0 > ((struct GameState *) &gGameState_00B254)->viewWidth)
    {
      x0 = ((struct GameState *) &gGameState_00B254)->viewWidth;
    }
    k = x + 0x100;
    x1 = k - gEntity73FrameCentres_00B254[i][0];
    if (x1 < 0)
    {
      x1 = 0;
    }
    if (x1 > ((struct GameState *) &gGameState_00B254)->viewWidth)
    {
      x1 = ((struct GameState *) &gGameState_00B254)->viewWidth;
    }
  }
  {
    s32 k;
    y0 = y - gEntity73FrameCentres_00B254[i][1];
    if (y0 < 0)
    {
      y0 = 0;
    }
    if (y0 > ((struct GameState *) &gGameState_00B254)->viewHeight)
    {
      y0 = ((struct GameState *) &gGameState_00B254)->viewHeight;
    }
    k = y + 0x100;
    y1 = k - gEntity73FrameCentres_00B254[i][1];
    if (y1 < 0)
    {
      y1 = 0;
    }
    if (y1 > ((struct GameState *) &gGameState_00B254)->viewHeight)
    {
      y1 = ((struct GameState *) &gGameState_00B254)->viewHeight;
    }
  }
  IoRegs_Set(0x4000040, (x0 & 0xFF) << 8 | x1 & 0xFF);
  IoRegs_Set(0x4000044, (y0 & 0xFF) << 8 | y1 & 0xFF);
}

void Entity73_UpdateScrollFromParent(struct Entity *arg0)
{
  struct Entity73Data *p = ENTITY_DATA(arg0, Entity73Data);
  struct Entity *q = ENTITY_DATA(arg0, Entity73Data)->parent;
  s32 x = (q->posX >> 8) - gInput.scrollX;
  s32 y = (q->posZ >> 8) - gInput.scrollY;
  Entity73_SetScrollAndWindow((s8) p->shownFrame, x, y);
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
  q->parent = a;
  q->archive = Archive_GetFile(gMenuPack, 1);
  q->uploadOffset = z;
  q->frame = z;
  q->shownFrame = z;
  q->frameTimer = 4;
  q->timer2 = 32;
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
  struct FileData *v0;
  s32 temp_r0;
  v0 = Archive_GetFile(data->archive, data->frame);
  v1 = gUnk_0806832C;
  temp_r0 = Graphics_QueueTilesChunk(v0, M2C_FIELD(4 * (data->frame & 1) + v1, s32 *, 0), data->uploadOffset, 0x1800);
  data->uploadOffset = temp_r0;
  if (-1 == data->uploadOffset)
  {
    data->uploadOffset = 0;
    self->state += 1;
  }
  data->frameTimer -= 1;
}

void Entity73_State2(struct Entity *self, struct Entity73Data *data)
{
  s32 r = data->uploadOffset = Graphics_QueueTilemapChunk(Archive_GetFile(data->archive, data->frame), gUnk_08068334[data->frame & 1], data->uploadOffset, 0x800);
  if (r == -1)
  {
    data->uploadOffset = 0;
    self->state++;
  }
  data->frameTimer--;
}

void Entity73_State3(struct Entity *self, struct Entity73Data *data)
{
  u32 temp_r0;
  temp_r0 = data->frameTimer - 1;
  data->frameTimer = temp_r0;
  if (((s32) ((s8) temp_r0)) <= 1)
  {
    self->state += 1;
  }
}

void Entity73_State4(struct Entity *self, struct Entity73Data *data)
{
  s32 var_r0;
  struct FileData *temp_r3;
  data->timer2 -= 1;
  data->shownFrame = data->frame;
  temp_r3 = Archive_GetFile(data->archive, 0);
  var_r0 = 0x20 - ((s8) data->timer2);
  if (var_r0 < 0)
  {
    var_r0 += 3;
  }
  Graphics_LoadPaletteCycled(temp_r3, 0xA, 8 - (var_r0 >> 2), 8);
  Entity73_SetupBlendWindow(1 & data->shownFrame);
  IoRegs_Set(0x04000000, (u16) (IoRegs_Get(0x04000000) | 0x2400));
  IoRegs_Set(0x04000052, 0x1010U);
  if (((s32) ((s8) data->timer2)) <= 3)
  {
    data->frame += 1;
    self->state += 1;
  }
}

void Entity73_State8(struct Entity *self, struct Entity73Data *data)
{
  s32 temp_r1;
  data->shownFrame = data->frame;
  Graphics_LoadPaletteRotated(Archive_GetFile(data->archive, (s8) data->shownFrame), 0xA, 0);
  Entity73_SetupBlendWindow(1 & data->shownFrame);
  IoRegs_Set(0x04000000, (u16) (IoRegs_Get(0x04000000) | 0x2400));
  IoRegs_Set(0x04000052, 0x1010U);
  temp_r1 = data->frame;
  data->frame = temp_r1 + 1;
  if (7U >= data->frame)
  {
    self->state -= 3;
  }
  else
  {
    data->timer2 = 0x14;
    data->frame = temp_r1 - 1;
    self->state += 1;
  }
  data->frameTimer = 4;
}

void Entity73_State9(struct Entity *self, struct Entity73Data *data)
{
  struct Entity73Data *v0;
  s32 temp_r1;
  s32 temp_r0;
  s32 temp_r0_2;
  s32 var_r1;
  struct Entity *temp_r0_3;
  temp_r0 = data->frameTimer - 1;
  data->frameTimer -= 1;
  if (temp_r0 << 0x18 > 0)
  {
    return;
  }
  data->frameTimer = 4U;
  data->shownFrame = data->frame;
  v0 = data;
  Graphics_LoadPaletteRotated(Archive_GetFile(data->archive, (s8) data->shownFrame), 0xA, 0);
  Entity73_SetupBlendWindow(1 & data->shownFrame);
  var_r1 = (data->frame == 7) ? (6) : (7);
  v0->frame = var_r1;
  temp_r0_2 = data->timer2 - 1;
  data->timer2 = temp_r0_2;
  if (temp_r0_2 << 0x18 <= 0 && !(1 & data->shownFrame))
  {
    data->frame = 7U;
    self->state += 1;
  }
  temp_r1 = (s8) data->timer2;
  if (temp_r1 == 0x13 || temp_r1 == 0xC || temp_r1 == 4)
  {
    temp_r0_3 = Entity_FindPlayerInRadius(self, 0xB504);
    if (temp_r0_3 != 0)
    {
      self->posX = (u32) temp_r0_3->posX;
      self->posY = temp_r0_3->posY;
      self->posZ = temp_r0_3->posZ;
      Battle_AttackNearest(self, self->attackKindOrParam, 1, 0);
    }
  }
}

void Entity73_State14(struct Entity *self, struct Entity73Data *data)
{
  s32 temp_r0;
  temp_r0 = data->frameTimer - 1;
  data->frameTimer = temp_r0;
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
