#include "global.h"

void Entity6A_SaveDisplayRegisters(void)
{
  struct SavedDisplayRegisters *g = (struct SavedDisplayRegisters *) gSharedWork;
  g->dispcnt = IoRegs_Get(0x04000000);
  g->bldcnt = IoRegs_Get(0x04000050);
  g->bldalpha = IoRegs_Get(0x04000052);
  g->bg2cnt = IoRegs_Get(0x0400000C);
  g->win0h = IoRegs_Get(0x04000040);
  g->win0v = IoRegs_Get(0x04000044);
  g->bg2hofs = IoRegs_Get(0x04000018);
  g->bg2vofs = IoRegs_Get(0x0400001A);
  g->winin = IoRegs_Get(0x04000048);
  g->winout = IoRegs_Get(0x0400004A);
  g->bg1Tilemap = Map_ExchangeLayerTilemap(1, 0);
  IoRegs_Set(0x04000000, 0xFDFF & IoRegs_Get(0x04000000));
}

void Entity6A_RestoreDisplayRegisters(void)
{
  Map_ExchangeLayerTilemap(1, ((struct SavedDisplayRegisters *) gSharedWork)->bg1Tilemap);
  IoRegs_Set(0x04000000, ((struct SavedDisplayRegisters *) gSharedWork)->dispcnt);
  IoRegs_Set(0x04000050, ((struct SavedDisplayRegisters *) gSharedWork)->bldcnt);
  IoRegs_Set(0x04000052, ((struct SavedDisplayRegisters *) gSharedWork)->bldalpha);
  IoRegs_Set(0x0400000C, ((struct SavedDisplayRegisters *) gSharedWork)->bg2cnt);
  IoRegs_Set(0x04000040, ((struct SavedDisplayRegisters *) gSharedWork)->win0h);
  IoRegs_Set(0x04000044, ((struct SavedDisplayRegisters *) gSharedWork)->win0v);
  IoRegs_Set(0x04000018, ((struct SavedDisplayRegisters *) gSharedWork)->bg2hofs);
  IoRegs_Set(0x0400001A, ((struct SavedDisplayRegisters *) gSharedWork)->bg2vofs);
  IoRegs_Set(0x04000048, ((struct SavedDisplayRegisters *) gSharedWork)->winin);
  IoRegs_Set(0x0400004A, ((struct SavedDisplayRegisters *) gSharedWork)->winout);
  IoRegs_Set(0x04000000, 0xFBFF & IoRegs_Get(0x04000000));
}

void Entity6A_UpdateBgPosition(s32 arg0, s32 arg1)
{
  s32 x1;
  s32 x2;
  s32 y1;
  s32 y2;
  IoRegs_Set(0x04000018, 0x80 - arg0 & 0x1FF);
  IoRegs_Set(0x0400001A, 0x80 - arg1 & 0x1FF);
  x1 = arg0 - 0x80;
  if (x1 < 0)
  {
    x1 = 0;
  }
  if (x1 > gGameState.viewWidth)
  {
    x1 = gGameState.viewWidth;
  }
  x2 = arg0 + 0x80;
  if (x2 < 0)
  {
    x2 = 0;
  }
  if (x2 > gGameState.viewWidth)
  {
    x2 = gGameState.viewWidth;
  }
  y1 = arg1 - 0x80;
  if (y1 < 0)
  {
    y1 = 0;
  }
  if (y1 > gGameState.viewHeight)
  {
    y1 = gGameState.viewHeight;
  }
  y2 = arg1 + 0x80;
  if (y2 < 0)
  {
    y2 = 0;
  }
  if (y2 > gGameState.viewHeight)
  {
    y2 = gGameState.viewHeight;
  }
  IoRegs_Set(0x04000040, (x1 & 0xFF) << 8 | x2 & 0xFF);
  IoRegs_Set(0x04000044, (y1 & 0xFF) << 8 | y2 & 0xFF);
}

void Entity6A_SetupBlend(s32 arg0)
{
  IoRegs_Set(0x0400000C, 0x401U);
  IoRegs_Set(0x04000050, 0x1A44U);
  IoRegs_Set(0x04000048, 0xFF00 & IoRegs_Get(0x04000048) | 0x3F);
  IoRegs_Set(0x0400004A, 0xFF00 & IoRegs_Get(0x0400004A) | 0x1B);
}

struct Entity *Entity6A_Spawn(struct Entity *self)
{
  struct Entity6AData *q;
  struct Entity *r;
  struct Entity *p = Entity_Alloc();
  if (p != 0)
  {
    Entity_Clear(p);
    Entity6A_SaveDisplayRegisters();
    p->active = 3;
    p->type = 0x6A;
    p->onHit = Entity_OnHitNone;
    p->flags |= 0x100000;
    p->flags |= 0x20000;
    p->flags |= 0x80000000;
    Entity6A_SetupBlend(0);
    IoRegs_Set(0x04000052, 0x1000);
    IoRegs_Set(0x04000000, IoRegs_Get(0x04000000) & 0x9BFF);
    q = ENTITY_DATA(p, Entity6AData);
    q->parent = self;
    q->archive = Archive_GetFile(gMenuPack, 2);
    q->uploadOffset = 0;
    q->paletteCounter = 0;
    q->fileIndex = 0;
    q->blendToggle = 0;
    q->blendCounter = 0;
    p->state = 0;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

void Entity6A_State0(struct Entity *self, struct Entity6AData *data)
{
  s32 temp_r0;
  IoRegs_Set(0x04000000, 0x9BFF & IoRegs_Get(0x04000000));
  temp_r0 = Graphics_QueueTilesChunk(Archive_GetFile(data->archive, data->fileIndex), 0x20, data->uploadOffset, 0x1000);
  data->uploadOffset = temp_r0;
  if (temp_r0 == -1)
  {
    data->uploadOffset = 0;
    self->state += 1;
  }
}

void Entity6A_State1(struct Entity *self, struct Entity6AData *data)
{
  s32 temp_r0;
  s32 var_r1;
  temp_r0 = Graphics_QueueTilemapChunk(Archive_GetFile(data->archive, data->fileIndex), 0x2000, data->uploadOffset, 0x100);
  data->uploadOffset = temp_r0;
  if (temp_r0 == -1)
  {
    Graphics_LoadPaletteRotated(Archive_GetFile(data->archive, data->fileIndex), 0xA, 0);
    Entity6A_SetupBlend(((struct
    {
      u8 pad[14];
      s8 : 4;
      s8 f : 4;
    } *) data)->f);
    IoRegs_Set(0x04000052, 0x1000U);
    IoRegs_Set(0x04000000, (u16) (IoRegs_Get(0x04000000) | 0x2400));
    var_r1 = 0;
    if (!(0xF0 & ((u8) data->blendToggle)))
    {
      var_r1 = 1;
    }
    ((struct
    {
      u8 pad[14];
      u8 : 4;
      u8 f : 4;
    } *) data)->f = var_r1;
    data->fileIndex = ((u8) data->fileIndex) + 1;
    if (((s32) data->fileIndex) >= 0)
    {
      data->fileIndex = 0;
    }
    data->uploadOffset = 0;
    data->blendCounter = 0;
    self->state += 1;
  }
}

void Entity6A_AnimateBg(struct Entity *self, struct Entity6AData *data)
{
  struct FileData *t;
  if ((((u8) data->paletteCounter) & 3) == 0)
  {
    t = Archive_GetFile(data->archive, data->fileIndex);
    Graphics_LoadPaletteCycled(t, 10, 8 - ((s8) (data->paletteCounter / 4 % 8)), 8);
  }
  if (data->paletteCounter < 32)
  {
    data->paletteCounter++;
  }
  else
  {
    data->paletteCounter = 0;
    if (++data->fileIndex >= 0)
    {
      data->fileIndex = 0;
    }
    data->uploadOffset = 0;
    ((struct
    {
      u8 a[14];
      u8 b : 4;
      u8 c : 4;
    } *) data)->b = 0;
  }
}

void Entity6A_State2(struct Entity *self, struct Entity6AData *data)
{
  s32 temp_r0;
  temp_r0 = ((u8) data->blendCounter) + 1;
  data->blendCounter = temp_r0;
  if (((s32) ((s8) temp_r0)) > 0x3F)
  {
    self->state += 1;
  }
  IoRegs_Set(0x04000052, (u16) (0x10 - ((s8) ((u8) data->blendCounter)) / 8 << 8 | data->blendCounter / 8));
  Entity6A_AnimateBg(self, data);
}

void Entity6A_State3(struct Entity *self, struct Entity6AData *data)
{
  s32 r = 0;
  struct Entity6AData *q;
  struct Entity *p = data->parent;
  if (*((u16 *) (&p->active)) != 0x3C03 || ((q = ENTITY_DATA(p, Entity6AData), M2C_FIELD(q, s8 *, 5))) != 3)
  {
    r = 1;
  }
  IoRegs_Set(0x4000052, 0x808);
  Entity6A_AnimateBg(self, data);
  if (r)
  {
    data->blendCounter = 0x40;
    self->state++;
  }
}

void Entity6A_State4(struct Entity *self, struct Entity6AData *data)
{
  s32 temp_r0;
  temp_r0 = ((u8) data->blendCounter) - 1;
  data->blendCounter = temp_r0;
  if (0 >= temp_r0 << 0x18)
  {
    self->state += 1;
  }
  IoRegs_Set(0x04000052, (u16) (0x10 - ((s8) (data->blendCounter / 8)) << 8 | data->blendCounter / 8));
  Entity6A_AnimateBg(self, data);
}

void Entity6A_State5(struct Entity *self)
{
  Entity6A_RestoreDisplayRegisters();
  Entity_Clear(self);
}

void Entity6A_Update(struct Entity *self)
{
  struct Entity6AData *v0;
  struct Entity *temp_r3;
  v0 = ENTITY_DATA(self, Entity6AData);
  gEntity6AStateTable[self->state](self, v0);
  if (self->active != 0)
  {
    temp_r3 = ENTITY_DATA(self, Entity6AData)->parent;
    Entity6A_UpdateBgPosition((temp_r3->posX >> 8) - gInput.scrollX, (temp_r3->posZ >> 8) - gInput.scrollY);
  }
}
