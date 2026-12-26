#include "global.h"

s32 Entity8C_SpawnRandomParticle(s32 *arg0, s32 arg1)
{
  s32 a;
  s32 x;
  s32 z;
  u8 *p = Entity_CreateEffectAnim(0x8C, 0x5A);
  if (p == 0)
  {
    return 0;
  }
  Sprite_ClearShadow(M2C_FIELD(p, u8 **, 0x34));
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), gEntity8CParticleAnims[Random_Next() % 5]);
  Sprite_SetPriorityOffset(M2C_FIELD(p, u8 **, 0x34), -3);
  M2C_FIELD(p, s32 *, 4) = arg0[0];
  M2C_FIELD(p, s32 *, 8) = arg0[1];
  M2C_FIELD(p, s32 *, 0xC) = arg0[2];
  if (arg1 == 0)
  {
    a = Random_Next();
    a = (a ^ (a >> 8)) & 0xFF;
    M2C_FIELD(p, s32 *, 0x10) = gSineTable[(a + 0x40) & 0xFF] >> 4;
    M2C_FIELD(p, s32 *, 0x14) = 0xC0;
    M2C_FIELD(p, s32 *, 0x18) = gSineTable[a & 0xFF] >> 4;
    M2C_FIELD(p, s32 *, 0x1C) = (-M2C_FIELD(p, s32 *, 0x10)) / 60;
    M2C_FIELD(p, s32 *, 0x20) = -6;
    M2C_FIELD(p, s32 *, 0x24) = (-M2C_FIELD(p, s32 *, 0x18)) / 60;
  }
  else
  {
    a = Random_Next();
    a = (a ^ (a >> 8)) & 0xFF;
    M2C_FIELD(p, s32 *, 0x10) = gSineTable[(a + 0x40) & 0xFF] >> 6;
    M2C_FIELD(p, s32 *, 0x14) = 0x40;
    M2C_FIELD(p, s32 *, 0x18) = gSineTable[a & 0xFF] >> 6;
    M2C_FIELD(p, s32 *, 0x20) = -2;
  }
  M2C_FIELD(p, s32 *, 0x44) = 0;
  M2C_FIELD(p, s32 *, 0x48) = 0;
  M2C_FIELD(p, s32 *, 0x4C) = 0;
  M2C_FIELD(p, s32 *, 0x50) = 60;
  return (s32) p;
}

void Entity3E_BestiaryInit(u8 *arg0)
{
  Sprite_InitEnemyMinPalettes(M2C_FIELD(arg0, void **, 0), 0x3E, 2);
  Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0), 0, 3);
  M2C_FIELD(arg0, s32 *, 0x20) = 0x200;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x28) = 0xD00;
  Sprite_InitEnemy(M2C_FIELD(arg0, s32 *, 4), 0x3E);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 4), 0, 0xA);
  Sprite_SetPriorityOffset((void *) M2C_FIELD(arg0, s32 *, 4), 0x20);
  M2C_FIELD(arg0, s32 *, 0x2C) = 0xFFFFE300;
  M2C_FIELD(arg0, s32 *, 0x30) = 0;
  M2C_FIELD(arg0, s32 *, 0x34) = 0x900;
  Sprite_InitEnemy(M2C_FIELD(arg0, s32 *, 8), 0x3E);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 8), 0, 7);
  Sprite_SetPriorityOffset((void *) M2C_FIELD(arg0, s32 *, 8), 0x20);
  M2C_FIELD(arg0, s32 *, 0x38) = 0x1F00;
  M2C_FIELD(arg0, s32 *, 0x3C) = 0;
  M2C_FIELD(arg0, s32 *, 0x40) = 0xD00;
  M2C_FIELD(arg0, s32 *, 0x84) = 0x64;
  M2C_FIELD(arg0, s32 *, 0x88) = 0xC8;
}

extern const s16 gSineTable_013D58[] __asm__("gSineTable");

void Entity3E_BestiaryDraw(u8 *arg0, s32 *arg1)
{
  s32 pos[3];
  Sprite_ReloadPalettes(M2C_FIELD(arg0, u8 **, 0), 0x3E);
  pos[0] = M2C_FIELD(arg0, s32 *, 0x20) + arg1[0];
  pos[1] = M2C_FIELD(arg0, s32 *, 0x24) + arg1[1];
  pos[2] = M2C_FIELD(arg0, s32 *, 0x28) + arg1[2];
  Sprite_Draw(M2C_FIELD(arg0, u8 **, 0), pos, 0);
  pos[0] = (M2C_FIELD(arg0, s32 *, 0x2C) + arg1[0]) + (((gSineTable_013D58[(M2C_FIELD(arg0, s32 *, 0x84) + 0x40) & 0xFF] >> 4) * (gSineTable_013D58[M2C_FIELD(arg0, s32 *, 0x88) & 0xFF] >> 4)) >> 6);
  pos[1] = M2C_FIELD(arg0, s32 *, 0x30) + arg1[1];
  pos[2] = (M2C_FIELD(arg0, s32 *, 0x34) + arg1[2]) + (((gSineTable_013D58[M2C_FIELD(arg0, s32 *, 0x84) & 0xFF] >> 4) * (gSineTable_013D58[M2C_FIELD(arg0, s32 *, 0x88) & 0xFF] >> 4)) >> 6);
  Sprite_Draw(M2C_FIELD(arg0, u8 **, 4), pos, 0);
  pos[0] = (M2C_FIELD(arg0, s32 *, 0x38) + arg1[0]) + (((gSineTable_013D58[(M2C_FIELD(arg0, s32 *, 0x84) + 0x40) & 0xFF] >> 4) * (gSineTable_013D58[(M2C_FIELD(arg0, s32 *, 0x88) + 0x40) & 0xFF] >> 4)) >> 6);
  pos[1] = M2C_FIELD(arg0, s32 *, 0x3C) + arg1[1];
  pos[2] = (M2C_FIELD(arg0, s32 *, 0x40) + arg1[2]) + (((gSineTable_013D58[M2C_FIELD(arg0, s32 *, 0x84) & 0xFF] >> 4) * (gSineTable_013D58[(M2C_FIELD(arg0, s32 *, 0x88) + 0x40) & 0xFF] >> 4)) >> 6);
  Sprite_Draw(M2C_FIELD(arg0, u8 **, 8), pos, 0);
  M2C_FIELD(arg0, s32 *, 0x84) += 1;
  M2C_FIELD(arg0, s32 *, 0x88) += 2;
}

void Entity9A_BestiaryInit(u8 *arg0)
{
  Sprite_InitEnemyMinPalettes(M2C_FIELD(arg0, void **, 0), 0x3E, 2);
  Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0), 0, 0xC);
  M2C_FIELD(arg0, s32 *, 0x20) = 0x500;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x28) = 0x900;
  Sprite_InitEnemy(M2C_FIELD(arg0, s32 *, 4), 0x3E);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 4), 0, 0xA);
  Sprite_SetPriorityOffset((void *) M2C_FIELD(arg0, s32 *, 4), 0x20);
  M2C_FIELD(arg0, s32 *, 0x2C) = 0xFFFFDE00;
  M2C_FIELD(arg0, s32 *, 0x30) = 0;
  M2C_FIELD(arg0, s32 *, 0x34) = 0x600;
  Sprite_InitEnemy(M2C_FIELD(arg0, s32 *, 8), 0x3E);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 8), 0, 7);
  Sprite_SetPriorityOffset((void *) M2C_FIELD(arg0, s32 *, 8), 0x20);
  M2C_FIELD(arg0, s32 *, 0x38) = 0x2500;
  M2C_FIELD(arg0, s32 *, 0x3C) = 0;
  M2C_FIELD(arg0, s32 *, 0x40) = 0x1600;
  Sprite_InitEnemy(M2C_FIELD(arg0, s32 *, 0xC), 0x3E);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0xC), 0, 0xD);
  Sprite_SetPriorityOffset((void *) M2C_FIELD(arg0, s32 *, 0xC), -0x30);
  M2C_FIELD(arg0, s32 *, 0x44) = 0xFFFFFA00;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0x1100;
  Sprite_InitEnemy(M2C_FIELD(arg0, s32 *, 0x10), 0x3E);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x10), 0, 0xE);
  Sprite_SetPriorityOffset((void *) M2C_FIELD(arg0, s32 *, 0x10), -0x31);
  M2C_FIELD(arg0, s32 *, 0x50) = 0xFFFFF400;
  M2C_FIELD(arg0, s32 *, 0x54) = 0;
  M2C_FIELD(arg0, s32 *, 0x58) = 0xFFFFFB00;
  M2C_FIELD(arg0, s32 *, 0x84) = 0x64;
  M2C_FIELD(arg0, s32 *, 0x88) = 0xC8;
}

typedef struct { u8 *p[8]; struct { s32 x, y, z; } v[8]; } S13F70_013F70;
extern const s16 gSineTable_013F70[] __asm__("gSineTable");

void Entity9A_BestiaryDraw(u8 *arg0, s32 *arg1) {
  s32 pos[3];
  s32 i;
  Sprite_ReloadPalettes(M2C_FIELD(arg0, u8 **, 0), 0x3E);
  pos[0] = M2C_FIELD(arg0, s32 *, 0x20) + arg1[0];
  pos[1] = M2C_FIELD(arg0, s32 *, 0x24) + arg1[1];
  pos[2] = M2C_FIELD(arg0, s32 *, 0x28) + arg1[2];
  Sprite_Draw(M2C_FIELD(arg0, u8 **, 0), pos, 0);
  pos[0] = M2C_FIELD(arg0, s32 *, 0x2C) + arg1[0] + ((gSineTable_013F70[(M2C_FIELD(arg0, s32 *, 0x84) + 0x40) & 0xFF] >> 4) * (gSineTable_013F70[M2C_FIELD(arg0, s32 *, 0x88) & 0xFF] >> 4) >> 6);
  pos[1] = M2C_FIELD(arg0, s32 *, 0x30) + arg1[1];
  pos[2] = M2C_FIELD(arg0, s32 *, 0x34) + arg1[2] + ((gSineTable_013F70[M2C_FIELD(arg0, s32 *, 0x84) & 0xFF] >> 4) * (gSineTable_013F70[M2C_FIELD(arg0, s32 *, 0x88) & 0xFF] >> 4) >> 6);
  Sprite_Draw(M2C_FIELD(arg0, u8 **, 4), pos, 0);
  pos[0] = M2C_FIELD(arg0, s32 *, 0x38) + arg1[0] + ((gSineTable_013F70[(M2C_FIELD(arg0, s32 *, 0x84) + 0x40) & 0xFF] >> 4) * (gSineTable_013F70[(M2C_FIELD(arg0, s32 *, 0x88) + 0x40) & 0xFF] >> 4) >> 6);
  pos[1] = M2C_FIELD(arg0, s32 *, 0x3C) + arg1[1];
  pos[2] = M2C_FIELD(arg0, s32 *, 0x40) + arg1[2] + ((gSineTable_013F70[M2C_FIELD(arg0, s32 *, 0x84) & 0xFF] >> 4) * (gSineTable_013F70[(M2C_FIELD(arg0, s32 *, 0x88) + 0x40) & 0xFF] >> 4) >> 6);
  Sprite_Draw(M2C_FIELD(arg0, u8 **, 8), pos, 0);
  M2C_FIELD(arg0, s32 *, 0x84) += 1;
  M2C_FIELD(arg0, s32 *, 0x88) += 2;
  Sprite_ReloadPalettes(M2C_FIELD(arg0, u8 **, 0xC), 0x59);
  for (i = 3; i < 4; i++)
  {
    pos[0] = ((S13F70_013F70 *) arg0)->v[i].x + arg1[0];
    pos[1] = ((S13F70_013F70 *) arg0)->v[i].y + arg1[1];
    pos[2] = ((S13F70_013F70 *) arg0)->v[i].z + arg1[2];
    Sprite_Draw(((S13F70_013F70 *) arg0)->p[i], pos, 0);
  }
}

void Entity06_OnHit(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4)
{
  u8 *p = arg1 + 0x44;
  u8 *q = M2C_FIELD(arg1, u8 **, 0x38);
  if ((arg4 == 3) || (arg3 < 0))
  {
    M2C_FIELD(p, u16 *, 6) = 16;
  }
  else
  {
    if (((arg2 == ((M2C_FIELD(arg1, s8 *, 0x2F) + 3) & 7)) || (arg2 == ((M2C_FIELD(arg1, s8 *, 0x2F) + 4) & 7))) || (arg2 == ((M2C_FIELD(arg1, s8 *, 0x2F) + 5) & 7)))
    {
      M2C_FIELD(q, u16 *, 0) = M2C_FIELD(p, u16 *, 8);
      M2C_FIELD(p, u16 *, 6) = 8;
      m4aSongNumStart(0xAB);
    }
    else
    {
      M2C_FIELD(p, u16 *, 6) = 16;
    }
  }
  if (Entity_GetHomeRange(arg1) > 8)
  {
    Entity_SetKnockbackScaled((s32) arg1, arg2, 2, 1);
  }
  else
  {
    M2C_FIELD(p, u16 *, 6) = 0;
  }
}

void *Entity06_SpawnVariant(struct Entity *self, s32 arg1)
{
  u16 *v2;
  s32 v1;
  s32 v0;
  s32 temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (!temp_r0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(s32, s32, s32, s32, s32), 0x40) = Entity06_OnHit;
  v1 = 0x10;
  Entity_SetHitboxSize(temp_r0, v1, v1);
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim(M2C_FIELD(temp_r0, void **, 0x34), M2C_FIELD(temp_r0, s8 *, 0x2F), 2);
  v2 = M2C_FIELD(temp_r0, u16 **, 0x38);
  v0 = temp_r0 + 0x44;
  M2C_FIELD(v0, u16 *, 8) = M2C_FIELD(v2, volatile s16 *, 0);
  M2C_FIELD(temp_r0, u8 *, 2) = 1;
  return temp_r0;
}

s32 Entity06_Spawn(struct Entity *self)
{
  return (s32) Entity06_SpawnVariant(self, 6);
}
