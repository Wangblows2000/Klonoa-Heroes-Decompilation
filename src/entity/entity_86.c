#include "global.h"

void Entity86_DrawGauge(struct Entity *arg0)
{
  s32 temp_r3;
  s32 temp_r4;
  struct Stats *temp_r2;
  temp_r2 = arg0->stats;
  if (M2C_FIELD(temp_r2, s16 *, 0x2C) != 0)
  {
    temp_r4 = (arg0->posX >> 8) - ((struct Input *) (&gInput))->unk_62;
    if (temp_r4 > -0x20 && temp_r4 < ((struct GameState *) (&gGameState))->unk_E4 + 0x20)
    {
      temp_r3 = (arg0->posZ >> 8) - (arg0->posY >> 8) - ((struct Input *) (&gInput))->unk_64;
      if (temp_r3 > -0x20 && temp_r3 < ((struct GameState *) (&gGameState))->unk_E6 + 0x20)
      {
        Sprite_DrawTenStepGauge(temp_r2->unk_00, temp_r2->unk_02, temp_r4, temp_r3 - 0x10, (s8) M2C_FIELD(temp_r2, u8 *, 0x30));
      }
    }
  }
}

void Entity86_DrawWithChain(struct Entity *arg0)
{
  struct ChainLinks *v1;
  u8 *var_r4;
  struct Sprite *v0;
  Entity_DrawWithHpBar(arg0);
  var_r4 = gChainLinks;
  do
  {
    v1 = gChainLinks;
    v0 = ((u8 *) v1) + 0x2A0;
    ChainLink_Draw(var_r4, v0);
    var_r4 += 0x54U;
  }
  while (((s32) var_r4) <= ((s32) (gChainLinks + 0x24C)));
}

void Entity86_DrawChain(void)
{
  struct ChainLinks *v0;
  u8 *var_r4;
  var_r4 = gChainLinks;
  do
  {
    v0 = gChainLinks;
    ChainLink_Draw(var_r4, ((u8 *) v0) + 0x2A0);
    var_r4 += 0x54;
  }
  while (((s32) var_r4) <= ((s32) (gChainLinks + 0x24C)));
}

void Entity86_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  Entity_SetKnockback(arg1, arg2, 4, 1);
}

void Entity86_AttachToBody(struct Entity *self)
{
  struct Entity *temp_r2;
  temp_r2 = ENTITY_DATA(self, Entity86Data)->unk_00;
  if (self->type == 0x86)
  {
    self->posX = temp_r2->posX + 0xFFFFED00;
  }
  else
  {
    self->posX = temp_r2->posX + 0x1300;
  }
  self->posY = temp_r2->posY + 0xD00;
  self->posZ = temp_r2->posZ;
}

void Entity86_State1(struct Entity *self)
{
  Entity86_AttachToBody(self);
  if (self->type == 0x86)
  {
    if (4 & ((u8) ((struct Entity86Work *) gSharedWork)->unk_07))
    {
      self->callback = Entity86_DrawWithChain;
      ENTITY_DATA(self, Entity86Data)->unk_08 = 0x3C;
      self->state = 2;
      m4aSongNumStart(0xD2);
    }
  }
  else
  {
    if (8 & ((u8) ((struct Entity86Work *) gSharedWork)->unk_07))
    {
      self->callback = Entity86_DrawWithChain;
      ENTITY_DATA(self, Entity86Data)->unk_08 = 0x3C;
      self->state = 2;
      m4aSongNumStart(0xD2);
    }
  }
}

void Entity86_State2(struct Entity *self)
{
  s32 temp_r0;
  Entity86_AttachToBody(self);
  temp_r0 = ENTITY_DATA(self, Entity86Data)->unk_08 - 1;
  ENTITY_DATA(self, Entity86Data)->unk_08 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->onHit = Entity86_OnHit;
    if (self->type == 0x86)
    {
      Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), M2C_FIELD(gEntity86Animations, u8 *, 2));
      Sprite_Stop((s32) self->sprite);
    }
    else
    {
      Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), M2C_FIELD(gEntity86Animations, u8 *, 3));
    }
    Sprite_SetShadow((s32) self->sprite, 2);
    self->state = 3;
  }
}

typedef struct E54_s003904 { u8 p[0x48]; struct E54_s003904 *f48; u8 p4C[8]; } E54_003904;
typedef struct Gu_s003904 { u8 p[0x48]; s32 f48; E54_003904 l[8]; } Gu_003904;

void Entity86_State3(struct Entity *e)
{
  s32 a;
  s32 i;
  void *t;
  struct ChainLinkInfo *q;
  struct Entity86Work *g;
  struct Entity86Info *o = ENTITY_DATA(e, Entity86Data)->unk_00;
  a = Entity_GetAngleToPlayer(e);
  if (e->type == 0x86)
  {
    e->posX = o->unk_04 - 0x1000;
    e->posY = o->unk_08 + 0x1200;
    if (a > 224)
      a = 32;
    else
      if (a > 128)
      a = 128;
    else
      if (a <= 31)
      a = 32;
    if (a <= 79)
      e->direction = 0;
    else
      if (a > 112)
      e->direction = 2;
    else
      e->direction = 1;
  }
  else
  {
    e->posX = o->unk_04 + 0x1000;
    e->posY = o->unk_08 + 0x1200;
    if (a > 160)
      a = 0;
    else
      if (a > 96)
      a = 96;
    if (a <= 15)
      e->direction = 6;
    else
      if (a > 48)
      e->direction = 0;
    else
      e->direction = 7;
  }
  e->velX = (gSineTable[a + 0x40 & 0xFF] >> 4) * 4;
  e->velY = -0x100;
  e->velZ = (gSineTable[a & 0xFF] >> 4) * 4;
  g = (struct Entity86Work *) gSharedWork;
  g->unk_48 = 0;
  o = e;
  for (i = 0; i < 8; i++)
  {
    q = (struct ChainLinkInfo *) (&(*((Gu_003904 *) ((struct Entity86Work *) gSharedWork))).l[i]);
    o = ((void *(*)(void *, void *, u8)) ChainLink_Init)(q, o, a);
    if (i != 7)
      M2C_FIELD(q, E54_003904 **, 0x48) = &((*((Gu_003904 *) ((struct Entity86Work *) gSharedWork))).l + 1)[i];
  }

  ENTITY_DATA(e, Entity86Data)->unk_04 = (s32) (*((Gu_003904 *) ((struct Entity86Work *) gSharedWork))).l;
  ENTITY_DATA(e, Entity86Data)->unk_08 = 30;
  e->state = 4;
  m4aSongNumStart(0xD3);
}

void Entity86_State4(struct Entity *self)
{
  u8 *var_r4;
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity86Data)->unk_08;
  if (temp_r0 > 0)
  {
    ENTITY_DATA(self, Entity86Data)->unk_08 = temp_r0 - 1;
    if (self->posY <= 0x800)
    {
      self->posY = 0x800;
      self->velY = 0;
    }
  }
  else
  {
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    if (self->type == 0x86)
    {
      Entity88_Spawn(&self->posX, (s8) ((u8) self->direction));
      Sprite_Resume(self->sprite);
      ENTITY_DATA(self, Entity86Data)->unk_08 = 0x3C;
      self->state = 5;
      m4aSongNumStart(0xD4);
    }
    else
    {
      ENTITY_DATA(self, Entity86Data)->unk_08 = 0x3C;
      self->state = 5;
    }
  }
  var_r4 = gChainLinks;
  do
  {
    ChainLink_Update(var_r4);
    var_r4 += 0x54;
  }
  while (((s32) var_r4) <= ((s32) (gChainLinks + 0x24C)));
}

void Entity86_State6(struct Entity *a)
{
  s32 i;
  struct Entity *o = ENTITY_DATA(a, Entity86Data)->unk_00;
  if (ENTITY_DATA(a, Entity86Data)->unk_04 == 0)
  {
    if (a->type == 0x86)
    {
      a->posX = o->posX - 0x1000;
    }
    else
    {
      a->posX = o->posX + 0x1000;
    }
    a->posY = o->posY + 0x1200;
    a->posZ = o->posZ;
    a->velX = (a->velY = (a->velZ = (a->accelX = (a->accelY = (a->accelZ = 0)))));
    i = 7;
    a->state = i;
    ((struct Entity86Work *) gSharedWork)->unk_07 &= ~0xC;
  }
  for (i = 0; i < 8; i++)
  {
    ChainLink_Update(gChainLinks + i * 84);
  }

}

void Entity86_State7(struct Entity *self)
{
  self->direction = 0U;
  self->callback = Entity86_DrawGauge;
  self->onHit = Entity_OnHitNone;
  if (self->type == 0x86)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), M2C_FIELD(gEntity86Animations, u8 *, 0));
  }
  else
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), M2C_FIELD(gEntity86Animations, u8 *, 1));
  }
  self->state = 1;
}

void Entity86_State8(struct Entity *self)
{
  u8 *var_r4;
  self->accelZ = 0;
  self->accelY = 0;
  self->accelX = 0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  ENTITY_DATA(self, Entity86Data)->unk_08 = 0;
  self->callback = Entity86_DrawChain;
  self->state = 9;
  var_r4 = gChainLinks;
  do
  {
    ChainLink_Update(var_r4);
    var_r4 += 0x54;
  }
  while (((s32) var_r4) <= ((s32) (gChainLinks + 0x24C)));
}

struct E3_003BD0 { u8 a, b, c, d; u8 pos[80]; };
struct D3_003BD0 { u8 pad[0x4C]; struct E3_003BD0 arr[8]; };

void Entity86_State9(struct Entity *a)
{
  s32 t = ((struct Entity86Data_old *) ENTITY_DATA(a, Entity86Data))->unk_08;
  s32 i = t / 3;
  if (i < 8)
  {
    s32 m = t % 3;
    if (m == 0)
    {
      Entity8A_Spawn((*((struct D3_003BD0 *) ((struct Entity86Work *) gSharedWork))).arr[i].pos, 0x40);
      (*((struct D3_003BD0 *) ((struct Entity86Work *) gSharedWork))).arr[i].c = m;
    }
  }
  else
  {
    struct Entity86Work *g = (struct Entity86Work *) gSharedWork;
    if (((u8 *) a)[1] == 0x86)
    {
      M2C_FIELD(g, s32 *, 0x40) = 0;
      M2C_FIELD(g, s8 *, 7) &= ~4;
    }
    else
    {
      M2C_FIELD(g, s32 *, 0x44) = 0;
      M2C_FIELD(g, s8 *, 7) &= ~8;
    }
    M2C_FIELD(g, u8 *, 5) = 1;
    if (IsWorld10() == 0)
    {
      Enemy_DropRewards(a, &a->posX, ((u8 *) a)[1]);
    }
    StatsPool_Free(((struct Entity_old *) a)->stats);
    Sprite_Free(((struct Entity_old *) a)->sprite);
    Entity_Clear(a);
  }
  ((struct Entity86Data_old *) ENTITY_DATA(a, Entity86Data))->unk_08 += 1;
}

void Entity86_State10(struct Entity *self)
{
  struct Entity86Work *g = (struct Entity86Work *) gSharedWork;
  if (self->type == 0x86)
  {
    g->unk_40 = 0;
  }
  else
  {
    g->unk_44 = 0;
  }
  g->unk_05 = 1;
  Entity8A_Spawn(&self->posX, 0x100);
  if (IsWorld10() == 0)
  {
    Enemy_DropRewards(self, &self->posX, self->type);
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

struct Entity *Entity86_Spawn(struct Entity *arg0)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(0x86, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity86_DrawGauge;
  temp_r0->onHit = Entity_OnHitNone;
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x7D);
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 1);
  Entity_SetHitboxSize(temp_r0, 8, 8);
  temp_r0->flags |= 0x100;
  ENTITY_DATA(temp_r0, Entity86Data)->unk_00 = arg0;
  temp_r0->posX = arg0->posX + 0xFFFFEE00;
  temp_r0->posY = arg0->posY + 0xE00;
  temp_r0->posZ = arg0->posZ;
  temp_r0->state = 1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  return temp_r0;
}

void Entity86_State5(struct Entity *self)
{
  u8 *var_r4;
  s32 temp_r0;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
    temp_r0 = ENTITY_DATA(self, Entity86Data)->unk_08 - 1;
    ENTITY_DATA(self, Entity86Data)->unk_08 = temp_r0;
    if (temp_r0 <= 0)
    {
      ((struct Entity86Work *) gSharedWork)->unk_48 = 1;
      self->state = 6;
    }
  }
  var_r4 = gChainLinks;
  do
  {
    ChainLink_Update(var_r4);
    var_r4 += 0x54;
  }
  while (((s32) var_r4) <= ((s32) (gChainLinks + 0x24C)));
}

extern void (*const gEntity86StateFuncs_003D9C[])(u8 *) __asm__("gEntity86StateFuncs");
extern u8 gSharedWork_003D9C[] __asm__("gSharedWork");

void Entity86_Update(struct Entity *a)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  struct Entity *t;
  if (!(ENTITY_DATA(a, Entity86Data)->unk_0C & 0x8000) && !(((struct Entity86Work *) gSharedWork)->unk_02 & 0x8000))
  {
    t = Entity_CheckPlayerContact(a, (((u32) ENTITY_DATA(a, Entity86Data)->unk_0C) >> 2 & 1) == 0, &d);
    if (t)
    {
      Player_RequestKnockback(t, d, 1, 1);
      Entity_SetKnockback(a, d + 4 & 7, 1, 1);
      ENTITY_DATA(a, Entity86Data)->unk_0C |= 4;
    }
    else
      ENTITY_DATA(a, Entity86Data)->unk_0C &= ~4;
  }
  gEntity86StateFuncs_003D9C[a->state](a);
  if (a->active)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = a->velX + a->accelX;
    ((struct Entity *) v)->posX = a->velY + a->accelY;
    ((struct Entity *) v)->posY = a->velZ + a->accelZ;
    M2C_FIELD((struct Entity *) w, s32 *, 0) = 0;
    ((struct Entity *) w)->posX = 0;
    ((struct Entity *) w)->posY = 0;
    d = Vec3_GetDirection8(w, v, w);
    if (MapCollision_TestDir(&a->posX, d) == 0)
    {
      a->posX += M2C_FIELD((struct Entity *) v, s32 *, 0);
      a->posY += ((struct Entity *) v)->posX;
      a->posZ += ((struct Entity *) v)->posY;
      ENTITY_DATA(a, Entity86Data)->unk_0C &= ~1;
    }
    else
      ENTITY_DATA(a, Entity86Data)->unk_0C |= 1;
    VecXZ_ClampAndDecelerate(&a->accelX, 0x800, 4);
    if (!(ENTITY_DATA(a, Entity86Data)->unk_0C & 0x8000))
    {
      struct Stats *s = a->stats;
      if (M2C_FIELD(s, s16 *, 0x2C))
        M2C_FIELD(s, s16 *, 0x2C)--;
      if (s->unk_00 <= 0)
      {
        M2C_FIELD(s, s16 *, 0x2C) = 0;
        ENTITY_DATA(a, Entity86Data)->unk_0C |= 0x8000;
        if (((u8) ((struct Entity86Work *) gSharedWork)->unk_07) & 4)
          a->state = 8;
        else
          a->state = 10;
      }
    }
  }
}
