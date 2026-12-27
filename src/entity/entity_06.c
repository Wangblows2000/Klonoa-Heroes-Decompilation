#include "global.h"

struct Entity *Entity8C_SpawnRandomParticle(struct Vec3 *arg0, s32 arg1)
{
  s32 a;
  s32 x;
  s32 z;
  struct Entity *p = Entity_CreateEffectAnim(0x8C, 0x5A);
  if (p == 0)
  {
    return 0;
  }
  Sprite_ClearShadow(p->sprite);
  Sprite_SetAnim(p->sprite, p->direction, gEntity8CParticleAnims[Random_Next() % 5]);
  Sprite_SetPriorityOffset(p->sprite, -3);
  p->posX = arg0->x;
  p->posY = arg0->y;
  p->posZ = arg0->z;
  if (arg1 == 0)
  {
    a = Random_Next();
    a = (a ^ a >> 8) & 0xFF;
    p->velX = gSineTable[a + 0x40 & 0xFF] >> 4;
    p->velY = 0xC0;
    p->velZ = gSineTable[a & 0xFF] >> 4;
    p->accelX = -p->velX / 60;
    p->accelY = -6;
    p->accelZ = -p->velZ / 60;
  }
  else
  {
    a = Random_Next();
    a = (a ^ a >> 8) & 0xFF;
    p->velX = gSineTable[a + 0x40 & 0xFF] >> 6;
    p->velY = 0x40;
    p->velZ = gSineTable[a & 0xFF] >> 6;
    p->accelY = -2;
  }
  ENTITY_DATA(p, Entity8CData)->unk_00 = 0;
  ENTITY_DATA(p, Entity8CData)->unk_04 = 0;
  ENTITY_DATA(p, Entity8CData)->unk_08 = 0;
  ENTITY_DATA(p, Entity8CData)->unk_0C = 60;
  return p;
}

void Entity3E_BestiaryInit(struct Entity7CInfo *arg0)
{
  Sprite_InitEnemyMinPalettes(arg0->unk_00, 0x3E, 2);
  Sprite_SetAnim(arg0->unk_00, 0, 3);
  arg0->unk_20 = 0x200;
  arg0->unk_24 = 0;
  arg0->unk_28 = 0xD00;
  Sprite_InitEnemy(arg0->unk_04, 0x3E);
  Sprite_SetAnim(arg0->unk_04, 0, 0xA);
  Sprite_SetPriorityOffset(arg0->unk_04, 0x20);
  arg0->unk_2C = 0xFFFFE300;
  arg0->unk_30 = 0;
  arg0->unk_34 = 0x900;
  Sprite_InitEnemy(arg0->unk_08, 0x3E);
  Sprite_SetAnim(arg0->unk_08, 0, 7);
  Sprite_SetPriorityOffset(arg0->unk_08, 0x20);
  arg0->unk_38 = 0x1F00;
  arg0->unk_3C = 0;
  arg0->unk_40 = 0xD00;
  arg0->unk_84 = 0x64;
  arg0->unk_88 = 0xC8;
}

extern const s16 gSineTable_013D58[] __asm__("gSineTable");

void Entity3E_BestiaryDraw(struct Entity7CInfo *arg0, struct Vec3 *arg1)
{
  struct Vec3 pos;
  Sprite_ReloadPalettes(arg0->unk_00, 0x3E);
  pos.x = arg0->unk_20 + arg1->x;
  ((struct Entity *) &pos)->posX = arg0->unk_24 + arg1->y;
  ((struct Entity *) &pos)->posY = arg0->unk_28 + arg1->z;
  Sprite_Draw(arg0->unk_00, &pos, 0);
  pos.x = arg0->unk_2C + arg1->x + ((gSineTable_013D58[arg0->unk_84 + 0x40 & 0xFF] >> 4) * (gSineTable_013D58[arg0->unk_88 & 0xFF] >> 4) >> 6);
  ((struct Entity *) &pos)->posX = arg0->unk_30 + arg1->y;
  ((struct Entity *) &pos)->posY = arg0->unk_34 + arg1->z + ((gSineTable_013D58[arg0->unk_84 & 0xFF] >> 4) * (gSineTable_013D58[arg0->unk_88 & 0xFF] >> 4) >> 6);
  Sprite_Draw(arg0->unk_04, &pos, 0);
  pos.x = arg0->unk_38 + arg1->x + ((gSineTable_013D58[arg0->unk_84 + 0x40 & 0xFF] >> 4) * (gSineTable_013D58[arg0->unk_88 + 0x40 & 0xFF] >> 4) >> 6);
  ((struct Entity *) &pos)->posX = arg0->unk_3C + arg1->y;
  ((struct Entity *) &pos)->posY = arg0->unk_40 + arg1->z + ((gSineTable_013D58[arg0->unk_84 & 0xFF] >> 4) * (gSineTable_013D58[arg0->unk_88 + 0x40 & 0xFF] >> 4) >> 6);
  Sprite_Draw(arg0->unk_08, &pos, 0);
  arg0->unk_84 += 1;
  arg0->unk_88 += 2;
}

void Entity9A_BestiaryInit(struct Entity7CInfo *arg0)
{
  Sprite_InitEnemyMinPalettes(arg0->unk_00, 0x3E, 2);
  Sprite_SetAnim(arg0->unk_00, 0, 0xC);
  arg0->unk_20 = 0x500;
  arg0->unk_24 = 0;
  arg0->unk_28 = 0x900;
  Sprite_InitEnemy(arg0->unk_04, 0x3E);
  Sprite_SetAnim(arg0->unk_04, 0, 0xA);
  Sprite_SetPriorityOffset(arg0->unk_04, 0x20);
  arg0->unk_2C = 0xFFFFDE00;
  arg0->unk_30 = 0;
  arg0->unk_34 = 0x600;
  Sprite_InitEnemy(arg0->unk_08, 0x3E);
  Sprite_SetAnim(arg0->unk_08, 0, 7);
  Sprite_SetPriorityOffset(arg0->unk_08, 0x20);
  arg0->unk_38 = 0x2500;
  arg0->unk_3C = 0;
  arg0->unk_40 = 0x1600;
  Sprite_InitEnemy(arg0->unk_0C, 0x3E);
  Sprite_SetAnim(arg0->unk_0C, 0, 0xD);
  Sprite_SetPriorityOffset(arg0->unk_0C, -0x30);
  arg0->unk_44 = 0xFFFFFA00;
  arg0->unk_48 = 0;
  arg0->unk_4C = 0x1100;
  Sprite_InitEnemy(arg0->unk_10, 0x3E);
  Sprite_SetAnim(arg0->unk_10, 0, 0xE);
  Sprite_SetPriorityOffset(arg0->unk_10, -0x31);
  arg0->unk_50 = 0xFFFFF400;
  arg0->unk_54 = 0;
  arg0->unk_58 = 0xFFFFFB00;
  arg0->unk_84 = 0x64;
  arg0->unk_88 = 0xC8;
}

typedef struct { u8 *p[8]; struct { s32 x, y, z; } v[8]; } S13F70_013F70;
extern const s16 gSineTable_013F70[] __asm__("gSineTable");

void Entity9A_BestiaryDraw(struct Entity7CInfo *arg0, struct Entity *arg1)
{
  struct Vec3 pos;
  s32 i;
  Sprite_ReloadPalettes(arg0->unk_00, 0x3E);
  pos.x = arg0->unk_20 + ((s32 *) arg1)[0];
  pos.y = arg0->unk_24 + ((s32 *) arg1)[1];
  pos.z = arg0->unk_28 + ((s32 *) arg1)[2];
  Sprite_Draw(arg0->unk_00, &pos, 0);
  pos.x = arg0->unk_2C + ((s32 *) arg1)[0] + ((gSineTable_013F70[arg0->unk_84 + 0x40 & 0xFF] >> 4) * (gSineTable_013F70[arg0->unk_88 & 0xFF] >> 4) >> 6);
  pos.y = arg0->unk_30 + ((s32 *) arg1)[1];
  pos.z = arg0->unk_34 + ((s32 *) arg1)[2] + ((gSineTable_013F70[arg0->unk_84 & 0xFF] >> 4) * (gSineTable_013F70[arg0->unk_88 & 0xFF] >> 4) >> 6);
  Sprite_Draw(arg0->unk_04, &pos, 0);
  pos.x = arg0->unk_38 + ((s32 *) arg1)[0] + ((gSineTable_013F70[arg0->unk_84 + 0x40 & 0xFF] >> 4) * (gSineTable_013F70[arg0->unk_88 + 0x40 & 0xFF] >> 4) >> 6);
  pos.y = arg0->unk_3C + ((s32 *) arg1)[1];
  pos.z = arg0->unk_40 + ((s32 *) arg1)[2] + ((gSineTable_013F70[arg0->unk_84 & 0xFF] >> 4) * (gSineTable_013F70[arg0->unk_88 + 0x40 & 0xFF] >> 4) >> 6);
  Sprite_Draw(arg0->unk_08, &pos, 0);
  arg0->unk_84 += 1;
  arg0->unk_88 += 2;
  Sprite_ReloadPalettes(arg0->unk_0C, 0x59);
  for (i = 3; i < 4; i++)
  {
    pos.x = ((S13F70_013F70 *) arg0)->v[i].x + ((s32 *) arg1)[0];
    pos.y = ((S13F70_013F70 *) arg0)->v[i].y + ((s32 *) arg1)[1];
    pos.z = ((S13F70_013F70 *) arg0)->v[i].z + ((s32 *) arg1)[2];
    Sprite_Draw(((S13F70_013F70 *) arg0)->p[i], &pos, 0);
  }

}

void Entity06_OnHit(s32 arg0, struct Entity *arg1, s32 arg2, s32 arg3, s32 arg4)
{
  struct Entity06Data *p = ENTITY_DATA(arg1, Entity06Data);
  struct Entity06Stats *q = arg1->stats;
  if (arg4 == 3 || arg3 < 0)
  {
    p->unk_06 = 16;
  }
  else
  {
    if (arg2 == (arg1->direction + 3 & 7) || arg2 == (arg1->direction + 4 & 7) || arg2 == (arg1->direction + 5 & 7))
    {
      q->unk_00 = p->unk_08;
      p->unk_06 = 8;
      m4aSongNumStart(0xAB);
    }
    else
    {
      p->unk_06 = 16;
    }
  }
  if (Entity_GetHomeRange(arg1) > 8)
  {
    Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
  }
  else
  {
    p->unk_06 = 0;
  }
}

struct Entity *Entity06_SpawnVariant(struct Entity *self, s32 arg1)
{
  struct Entity06Stats *v2;
  s32 v1;
  struct Entity06Data *v0;
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (!temp_r0)
  {
    return 0;
  }
  temp_r0->onHit = Entity06_OnHit;
  v1 = 0x10;
  Entity_SetHitboxSize(temp_r0, v1, v1);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 2);
  v2 = temp_r0->stats;
  v0 = ENTITY_DATA(temp_r0, Entity06Data);
  v0->unk_08 = v2->unk_00;
  temp_r0->state = 1;
  return temp_r0;
}

struct Entity *Entity06_Spawn(struct Entity *self)
{
  return Entity06_SpawnVariant(self, 6);
}
