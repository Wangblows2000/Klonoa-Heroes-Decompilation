#include "global.h"

void Entity86_DrawGauge(u8 *arg0)
{
  s32 temp_r3;
  s32 temp_r4;
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  if (M2C_FIELD(temp_r2, s16 *, 0x2C) != 0)
  {
    temp_r4 = (((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8) - gInput.unk_62;
    if ((temp_r4 > (-0x20)) && (temp_r4 < ((s32) (gGameState.unk_E4 + 0x20))))
    {
      temp_r3 = ((((s32) M2C_FIELD(arg0, s32 *, 0xC)) >> 8) - (((s32) M2C_FIELD(arg0, s32 *, 8)) >> 8)) - gInput.unk_64;
      if ((temp_r3 > (-0x20)) && (temp_r3 < ((s32) (gGameState.unk_E6 + 0x20))))
      {
        Sprite_DrawTenStepGauge((s32) M2C_FIELD(temp_r2, s16 *, 0), (s32) M2C_FIELD(temp_r2, s16 *, 2), temp_r4, temp_r3 - 0x10, (s32) ((s8) M2C_FIELD(temp_r2, u8 *, 0x30)));
      }
    }
  }
}

void Entity86_DrawWithChain(s32 arg0)
{
  u8 *v1;
  u8 *var_r4;
  u8 *v0;
  Entity_DrawWithHpBar((void *) arg0);
  var_r4 = gChainLinks;
  do
  {
    v1 = gChainLinks;
    v0 = v1 + 0x2A0;
    ChainLink_Draw(var_r4, v0);
    var_r4 += 0x54U;
  }
  while (((s32) var_r4) <= ((s32) (gChainLinks + 0x24C)));
}

void Entity86_DrawChain(void)
{
  u8 *v0;
  u8 *var_r4;
  var_r4 = gChainLinks;
  do
  {
    v0 = gChainLinks;
    ChainLink_Draw(var_r4, (s32) (v0 + 0x2A0));
    var_r4 += 0x54;
  }
  while (((s32) var_r4) <= ((s32) (gChainLinks + 0x24C)));
}

void Entity86_OnHit(s32 arg0, s32 arg1, s32 arg2)
{
  Entity_SetKnockback(arg1, arg2, 4, 1);
}

void Entity86_AttachToBody(struct Entity *self)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(self, void **, 0x44);
  if (self->type == 0x86)
  {
    self->posX = (s32) (M2C_FIELD(temp_r2, s32 *, 4) + 0xFFFFED00);
  }
  else
  {
    self->posX = (s32) (M2C_FIELD(temp_r2, s32 *, 4) + 0x1300);
  }
  self->posY = (s32) (M2C_FIELD(temp_r2, s32 *, 8) + 0xD00);
  self->posZ = (s32) M2C_FIELD(temp_r2, s32 *, 0xC);
}

void Entity86_State1(struct Entity *self)
{
  Entity86_AttachToBody(self);
  if (self->type == 0x86)
  {
    if (4 & gSharedWork.unk_07)
    {
      self->callback = Entity86_DrawWithChain;
      ENTITY_DATA(self, Entity86Data)->unk_08 = 0x3C;
      self->state = 2;
      m4aSongNumStart(0xD2);
    }
  }
  else
  {
    if (8 & gSharedWork.unk_07)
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
    M2C_FIELD(self, void (**)(s32, s32, s32), 0x40) = Entity86_OnHit;
    if (self->type == 0x86)
    {
      Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), (s32) M2C_FIELD(gEntity86Animations, u8 *, 2));
      Sprite_Stop((void *) ((s32) self->sprite));
    }
    else
    {
      Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), (s32) M2C_FIELD(gEntity86Animations, u8 *, 3));
    }
    Sprite_SetShadow((void *) ((s32) self->sprite), 2);
    self->state = 3;
  }
}

typedef struct St_s003904 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_003904;
typedef struct Ent_s003904 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s003904 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_003904;
typedef struct E54_s003904 { u8 p[0x48]; struct E54_s003904 *f48; u8 p4C[8]; } E54_003904;
typedef struct Gu_s003904 { u8 p[0x48]; s32 f48; E54_003904 l[8]; } Gu_003904;

void Entity86_State3(void *e) {
    s32 a, i;
    void *t;
    E54_003904 *q;
    Gu_003904 *g;
    Ent_003904 *o = (Ent_003904 *) ((Ent_003904 *) e)->f44;
    a = Entity_GetAngleToPlayer((s32) e);
    if (((Ent_003904 *) e)->f1 == 0x86) {
        ((Ent_003904 *) e)->x = o->x - 0x1000;
        ((Ent_003904 *) e)->y = o->y + 0x1200;
        if (a > 224) a = 32;
        else if (a > 128) a = 128;
        else if (a <= 31) a = 32;
        if (a <= 79) ((Ent_003904 *) e)->dir = 0;
        else if (a > 112) ((Ent_003904 *) e)->dir = 2;
        else ((Ent_003904 *) e)->dir = 1;
    } else {
        ((Ent_003904 *) e)->x = o->x + 0x1000;
        ((Ent_003904 *) e)->y = o->y + 0x1200;
        if (a > 160) a = 0;
        else if (a > 96) a = 96;
        if (a <= 15) ((Ent_003904 *) e)->dir = 6;
        else if (a > 48) ((Ent_003904 *) e)->dir = 0;
        else ((Ent_003904 *) e)->dir = 7;
    }
    ((Ent_003904 *) e)->vx = (gSineTable[(a + 0x40) & 0xFF] >> 4) * 4;
    ((Ent_003904 *) e)->vy = -0x100;
    ((Ent_003904 *) e)->vz = (gSineTable[a & 0xFF] >> 4) * 4;
    g = &(*(Gu_003904 *) &gSharedWork);
    g->f48 = 0;
    o = e;
    for (i = 0; i < 8; i++) {
        q = &(*(Gu_003904 *) &gSharedWork).l[i];
        o = ((void * (*)(void *, void *, u8)) ChainLink_Init)(q, o, a);
        if (i != 7) q->f48 = &((*(Gu_003904 *) &gSharedWork).l + 1)[i];
    }
    ((Ent_003904 *) e)->f48 = (s32) (*(Gu_003904 *) &gSharedWork).l;
    ((Ent_003904 *) e)->f4C = 30;
    ((Ent_003904 *) e)->f2 = 4;
    m4aSongNumStart(0xD3);
}

void Entity86_State4(struct Entity *self)
{
  u8 *var_r4;
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity86Data)->unk_08;
  if (temp_r0 > 0)
  {
    ENTITY_DATA(self, Entity86Data)->unk_08 = (s32) (temp_r0 - 1);
    if (((s32) self->posY) <= 0x800)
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
      Entity88_Spawn(((u8 *) self) + 4, (s32) ((s8) ((u8) self->direction)));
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
  u8 *o = ENTITY_DATA(a, Entity86Data)->unk_00;
  if (ENTITY_DATA(a, Entity86Data)->unk_04 == 0)
  {
    if (((u8 *) a)[1] == 0x86)
    {
      a->posX = M2C_FIELD(o, s32 *, 4) - 0x1000;
    }
    else
    {
      a->posX = M2C_FIELD(o, s32 *, 4) + 0x1000;
    }
    a->posY = M2C_FIELD(o, s32 *, 8) + 0x1200;
    a->posZ = M2C_FIELD(o, s32 *, 0xC);
    a->velX = (a->velY = (a->velZ = (a->accelX = (a->accelY = (a->accelZ = 0)))));
    i = 7;
    ((u8 *) a)[2] = i;
    M2C_FIELD((u8 *) (&gSharedWork), s8 *, 7) &= ~0xC;
  }
  for (i = 0; i < 8; i++)
  {
    ChainLink_Update(gChainLinks + (i * 84));
  }

}

void Entity86_State7(struct Entity *self)
{
  self->direction = 0U;
  self->callback = Entity86_DrawGauge;
  M2C_FIELD(self, void (**)(), 0x40) = Entity_OnHitNone;
  if (self->type == 0x86)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), (s32) M2C_FIELD(gEntity86Animations, u8 *, 0));
  }
  else
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), (s32) M2C_FIELD(gEntity86Animations, u8 *, 1));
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
  s32 t = ENTITY_DATA(a, Entity86Data)->unk_08;
  s32 i = t / 3;
  if (i < 8)
  {
    s32 m = t % 3;
    if (m == 0)
    {
      Entity8A_Spawn((*((struct D3_003BD0 *) (&gSharedWork))).arr[i].pos, 0x40);
      (*((struct D3_003BD0 *) (&gSharedWork))).arr[i].c = m;
    }
  }
  else
  {
    struct D3_003BD0 *g = &(*((struct D3_003BD0 *) (&gSharedWork)));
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
      Enemy_DropRewards(a, ((u8 *) a) + 4, ((u8 *) a)[1]);
    }
    StatsPool_Free((s32) a->stats);
    Sprite_Free((s32) a->sprite);
    Entity_Clear(a);
  }
  ENTITY_DATA(a, Entity86Data)->unk_08 += 1;
}

void Entity86_State10(struct Entity *self)
{
  u8 *g = (u8 *) (&gSharedWork);
  if (((u8 *) self)[1] == 0x86)
  {
    M2C_FIELD(g, s32 *, 0x40) = 0;
  }
  else
  {
    M2C_FIELD(g, s32 *, 0x44) = 0;
  }
  g[5] = 1;
  Entity8A_Spawn(((u8 *) self) + 4, 0x100);
  if (IsWorld10() == 0)
  {
    Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), ((u8 *) self)[1]);
  }
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

void *Entity86_Spawn(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = Entity_CreateEnemy(0x86, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity86_DrawGauge;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = Entity_OnHitNone;
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x7D);
  Sprite_ClearShadow((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 1);
  Entity_SetHitboxSize((void *) temp_r0, 8, 8);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, void **, 0x44) = arg0;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0xFFFFEE00);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 0xE00);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x78);
  }
  return (void *) temp_r0;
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
      gSharedWork.unk_48 = 1;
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

void Entity86_Update(u8 *a)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  u8 *t;
  if (!(M2C_FIELD(a, s32 *, 80) & 0x8000) && !(M2C_FIELD(gSharedWork_003D9C, u16 *, 2) & 0x8000)) {
    t = Entity_CheckPlayerContact(a, ((M2C_FIELD(a, u32 *, 80) >> 2) & 1) == 0, &d);
    if (t) {
      Player_RequestKnockback(t, d, 1, 1);
      Entity_SetKnockback(a, (d + 4) & 7, 1, 1);
      M2C_FIELD(a, s32 *, 80) |= 4;
    } else M2C_FIELD(a, s32 *, 80) &= ~4;
  }
  gEntity86StateFuncs_003D9C[a[2]](a);
  if (a[0]) {
    v[0] = M2C_FIELD(a, s32 *, 16) + M2C_FIELD(a, s32 *, 28);
    v[1] = M2C_FIELD(a, s32 *, 20) + M2C_FIELD(a, s32 *, 32);
    v[2] = M2C_FIELD(a, s32 *, 24) + M2C_FIELD(a, s32 *, 36);
    w[0] = 0;
    w[1] = 0;
    w[2] = 0;
    d = Vec3_GetDirection8(w, v, w);
    if (MapCollision_TestDir(a + 4, d) == 0) {
      M2C_FIELD(a, s32 *, 4) += v[0];
      M2C_FIELD(a, s32 *, 8) += v[1];
      M2C_FIELD(a, s32 *, 12) += v[2];
      M2C_FIELD(a, s32 *, 80) &= ~1;
    } else M2C_FIELD(a, s32 *, 80) |= 1;
    VecXZ_ClampAndDecelerate(a + 28, 0x800, 4);
    if (!(M2C_FIELD(a, s32 *, 80) & 0x8000)) {
      u8 *s = M2C_FIELD(a, u8 **, 0x38);
      if (M2C_FIELD(s, s16 *, 0x2C)) M2C_FIELD(s, s16 *, 0x2C)--;
      if (M2C_FIELD(s, s16 *, 0) <= 0) {
        M2C_FIELD(s, s16 *, 0x2C) = 0;
        M2C_FIELD(a, s32 *, 80) |= 0x8000;
        if (gSharedWork_003D9C[7] & 4) a[2] = 8;
        else a[2] = 10;
      }
    }
  }
}
