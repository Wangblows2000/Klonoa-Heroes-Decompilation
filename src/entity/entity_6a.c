#include "global.h"

void Entity6A_SaveDisplayRegisters(void)
{
  struct Entity6AWork *g = (struct Entity6AWork *) gSharedWork;
  g->unk_04 = IoRegs_Get(0x04000000);
  g->unk_06 = IoRegs_Get(0x04000050);
  g->unk_08 = IoRegs_Get(0x04000052);
  g->unk_0A = IoRegs_Get(0x0400000C);
  g->unk_0C = IoRegs_Get(0x04000040);
  g->unk_0E = IoRegs_Get(0x04000044);
  g->unk_10 = IoRegs_Get(0x04000018);
  g->unk_12 = IoRegs_Get(0x0400001A);
  g->unk_14 = IoRegs_Get(0x04000048);
  g->unk_16 = IoRegs_Get(0x0400004A);
  g->unk_00 = Map_ExchangeLayerTilemap(1, 0);
  IoRegs_Set(0x04000000, 0xFDFF & IoRegs_Get(0x04000000));
}

void Entity6A_RestoreDisplayRegisters(void)
{
  Map_ExchangeLayerTilemap(1, ((struct Entity6AWork *) gSharedWork)->unk_00);
  IoRegs_Set(0x04000000, ((struct Entity6AWork *) gSharedWork)->unk_04);
  IoRegs_Set(0x04000050, ((struct Entity6AWork *) gSharedWork)->unk_06);
  IoRegs_Set(0x04000052, ((struct Entity6AWork *) gSharedWork)->unk_08);
  IoRegs_Set(0x0400000C, ((struct Entity6AWork *) gSharedWork)->unk_0A);
  IoRegs_Set(0x04000040, ((struct Entity6AWork *) gSharedWork)->unk_0C);
  IoRegs_Set(0x04000044, ((struct Entity6AWork *) gSharedWork)->unk_0E);
  IoRegs_Set(0x04000018, ((struct Entity6AWork *) gSharedWork)->unk_10);
  IoRegs_Set(0x0400001A, ((struct Entity6AWork *) gSharedWork)->unk_12);
  IoRegs_Set(0x04000048, ((struct Entity6AWork *) gSharedWork)->unk_14);
  IoRegs_Set(0x0400004A, ((struct Entity6AWork *) gSharedWork)->unk_16);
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
  if (x1 > ((struct GameState *) (&gGameState))->unk_E4)
  {
    x1 = ((struct GameState *) (&gGameState))->unk_E4;
  }
  x2 = arg0 + 0x80;
  if (x2 < 0)
  {
    x2 = 0;
  }
  if (x2 > ((struct GameState *) (&gGameState))->unk_E4)
  {
    x2 = ((struct GameState *) (&gGameState))->unk_E4;
  }
  y1 = arg1 - 0x80;
  if (y1 < 0)
  {
    y1 = 0;
  }
  if (y1 > ((struct GameState *) (&gGameState))->unk_E6)
  {
    y1 = ((struct GameState *) (&gGameState))->unk_E6;
  }
  y2 = arg1 + 0x80;
  if (y2 < 0)
  {
    y2 = 0;
  }
  if (y2 > ((struct GameState *) (&gGameState))->unk_E6)
  {
    y2 = ((struct GameState *) (&gGameState))->unk_E6;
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
    q->unk_00 = self;
    q->unk_04 = Archive_GetFile(gMenuPack, 2);
    q->unk_08 = 0;
    q->unk_0C = 0;
    q->unk_0D = 0;
    q->unk_0E = 0;
    q->unk_0F = 0;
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
  temp_r0 = Graphics_QueueTilesChunk(Archive_GetFile(data->unk_04, data->unk_0D), 0x20, data->unk_08, 0x1000);
  data->unk_08 = temp_r0;
  if (temp_r0 == -1)
  {
    data->unk_08 = 0;
    self->state += 1;
  }
}

void Entity6A_State1(struct Entity *self, struct Entity6AData *data)
{
  s32 temp_r0;
  s32 var_r1;
  temp_r0 = Graphics_QueueTilemapChunk(Archive_GetFile(data->unk_04, data->unk_0D), 0x2000, data->unk_08, 0x100);
  data->unk_08 = temp_r0;
  if (temp_r0 == -1)
  {
    Graphics_LoadPaletteRotated(Archive_GetFile(data->unk_04, data->unk_0D), 0xA, 0);
    Entity6A_SetupBlend(((struct
    {
      u8 pad[14];
      s8 : 4;
      s8 f : 4;
    } *) data)->f);
    IoRegs_Set(0x04000052, 0x1000U);
    IoRegs_Set(0x04000000, (u16) (IoRegs_Get(0x04000000) | 0x2400));
    var_r1 = 0;
    if (!(0xF0 & ((u8) data->unk_0E)))
    {
      var_r1 = 1;
    }
    ((struct
    {
      u8 pad[14];
      u8 : 4;
      u8 f : 4;
    } *) data)->f = var_r1;
    data->unk_0D = ((u8) data->unk_0D) + 1;
    if (((s32) data->unk_0D) >= 0)
    {
      data->unk_0D = 0;
    }
    data->unk_08 = 0;
    data->unk_0F = 0;
    self->state += 1;
  }
}

void Entity6A_AnimateBg(struct Entity *self, struct Entity6AData *data)
{
  struct LogoWork *t;
  if ((((u8) data->unk_0C) & 3) == 0)
  {
    t = Archive_GetFile(data->unk_04, data->unk_0D);
    Graphics_LoadPaletteCycled(t, 10, 8 - ((s8) (data->unk_0C / 4 % 8)), 8);
  }
  if (data->unk_0C < 32)
  {
    data->unk_0C++;
  }
  else
  {
    data->unk_0C = 0;
    if (++data->unk_0D >= 0)
    {
      data->unk_0D = 0;
    }
    data->unk_08 = 0;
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
  temp_r0 = ((u8) data->unk_0F) + 1;
  data->unk_0F = temp_r0;
  if (((s32) ((s8) temp_r0)) > 0x3F)
  {
    self->state += 1;
  }
  IoRegs_Set(0x04000052, (u16) (0x10 - ((s8) ((u8) data->unk_0F)) / 8 << 8 | data->unk_0F / 8));
  Entity6A_AnimateBg(self, data);
}

void Entity6A_State3(struct Entity *self, struct Entity6AData *data)
{
  s32 r = 0;
  struct Entity6AData *q;
  struct Entity *p = data->unk_00;
  if (M2C_FIELD(p, u16 *, 0) != 0x3C03 || ((q = ENTITY_DATA(p, Entity6AData), M2C_FIELD(q, s8 *, 5))) != 3)
  {
    r = 1;
  }
  IoRegs_Set(0x4000052, 0x808);
  Entity6A_AnimateBg(self, data);
  if (r)
  {
    data->unk_0F = 0x40;
    self->state++;
  }
}

void Entity6A_State4(struct Entity *self, struct Entity6AData *data)
{
  s32 temp_r0;
  temp_r0 = ((u8) data->unk_0F) - 1;
  data->unk_0F = temp_r0;
  if (0 >= temp_r0 << 0x18)
  {
    self->state += 1;
  }
  IoRegs_Set(0x04000052, (u16) (0x10 - ((s8) (data->unk_0F / 8)) << 8 | data->unk_0F / 8));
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
    temp_r3 = ENTITY_DATA(self, Entity6AData)->unk_00;
    Entity6A_UpdateBgPosition((temp_r3->posX >> 8) - ((struct Input *) (&gInput))->unk_62, (temp_r3->posZ >> 8) - ((struct Input *) (&gInput))->unk_64);
  }
}
