#include "global.h"

void Entity7C_InitPreview(struct Entity7CInfo *a)
{
  Sprite_InitEnemyMinPalettes(a->unk_00, 124, 3);
  Sprite_SetAnim(M2C_FIELD(a, s32 *, 0), 0, gEntity7CAnimations[4]);
  a->unk_20 = 0;
  a->unk_24 = 0;
  a->unk_28 = 0x1C00;
  Sprite_InitEnemy(M2C_FIELD(a, s32 *, 4), 127);
  Sprite_SetAnim(M2C_FIELD(a, s32 *, 4), 0, 1);
  Sprite_SetPriorityOffset(a->unk_04, 1);
  a->unk_2C = 0;
  a->unk_30 = a->unk_24 + 0xC00;
  a->unk_34 = 0xC00;
  Sprite_InitEnemy(M2C_FIELD(a, s32 *, 8), 125);
  Sprite_SetAnim(M2C_FIELD(a, s32 *, 8), 0, 2);
  Sprite_SetPriorityOffset(a->unk_08, 2);
  a->unk_38 = 0;
  a->unk_3C = a->unk_30 + 0xE00;
  a->unk_40 = 0xE00;
  Sprite_InitEnemy(M2C_FIELD(a, s32 *, 0xC), 126);
  Sprite_SetAnim(M2C_FIELD(a, s32 *, 0xC), 0, 2);
  Sprite_SetPriorityOffset(a->unk_0C, 3);
  a->unk_44 = 0;
  a->unk_48 = a->unk_3C + 0xB00;
  a->unk_4C = 0xB00;
  Sprite_InitEnemy(M2C_FIELD(a, s32 *, 0x10), 127);
  Sprite_SetAnim(M2C_FIELD(a, s32 *, 0x10), 0, 0);
  Sprite_SetPriorityOffset(a->unk_10, 4);
  a->unk_50 = 0;
  a->unk_54 = a->unk_48 + 0xB00;
  a->unk_58 = 0xB00;
  a->unk_80 = 0;
  a->unk_84 = 0;
  a->unk_88 = 0;
  a->unk_8C = 0;
  a->unk_90 = 0;
}

void Entity7C_PreviewPartFall(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 temp_r0_3;
  s32 temp_r1;
  s32 temp_r3;
  u32 temp_r0_2;
  temp_r1 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(arg0, s32 *, 4) = temp_r1;
  M2C_FIELD(arg1, s32 *, 0) -= 4;
  temp_r3 = arg3 + arg2;
  if (temp_r1 <= temp_r3)
  {
    temp_r0_2 = temp_r3 - temp_r1;
    temp_r0_3 = ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1;
    M2C_FIELD(arg1, s32 *, 0) = temp_r0_3;
    if (temp_r0_3 <= 0x40)
    {
      M2C_FIELD(arg1, u32 *, 0) = 0x40;
      M2C_FIELD(arg0, s32 *, 4) = temp_r3;
    }
  }
}

void Entity7C_DrawPreview(struct Entity7CInfo *a, struct Entity *b)
{
  s32 v[3];
  if (++a->unk_80 > 23)
  {
    a->unk_80 = 0;
  }
  M2C_FIELD((struct Entity *) v, s32 *, 0) = a->unk_20 + M2C_FIELD(b, s32 *, 0);
  ((struct Entity *) v)->posX = a->unk_24 + b->posX + a->unk_80 / 6 * 128;
  ((struct Entity *) v)->posY = a->unk_28 + b->posY;
  Sprite_ReloadPalettes(a->unk_00, 124);
  Sprite_Draw(a->unk_00, v, 0);
  M2C_FIELD((struct Entity *) v, s32 *, 0) = a->unk_2C + M2C_FIELD(b, s32 *, 0);
  ((struct Entity *) v)->posX = a->unk_30 + b->posX + a->unk_80 / 6 * 128;
  ((struct Entity *) v)->posY = a->unk_28 + b->posY;
  Sprite_Draw(a->unk_04, v, 0);
  ((struct Entity *) v)->posX = a->unk_30 + a->unk_80 / 6 * 256;
  Entity7C_PreviewPartFall(&a->unk_38, &a->unk_88, a->unk_40, ((struct Entity *) v)->posX);
  M2C_FIELD((struct Entity *) v, s32 *, 0) = a->unk_38 + M2C_FIELD(b, s32 *, 0);
  ((struct Entity *) v)->posX = a->unk_3C + b->posX;
  ((struct Entity *) v)->posY = a->unk_28 + b->posY;
  Sprite_Draw(a->unk_08, v, 0);
  Entity7C_PreviewPartFall(&a->unk_44, &a->unk_8C, a->unk_4C, a->unk_3C);
  M2C_FIELD((struct Entity *) v, s32 *, 0) = a->unk_44 + M2C_FIELD(b, s32 *, 0);
  ((struct Entity *) v)->posX = a->unk_48 + b->posX;
  ((struct Entity *) v)->posY = a->unk_28 + b->posY;
  Sprite_Draw(a->unk_0C, v, 0);
  Entity7C_PreviewPartFall(&a->unk_50, &a->unk_90, a->unk_58, a->unk_48);
  M2C_FIELD((struct Entity *) v, s32 *, 0) = a->unk_50 + M2C_FIELD(b, s32 *, 0);
  ((struct Entity *) v)->posX = a->unk_54 + b->posX;
  ((struct Entity *) v)->posY = a->unk_28 + b->posY;
  Sprite_Draw(a->unk_10, v, 0);
}

void Entity80_InitPreview(struct Entity7CInfo *arg0)
{
  Sprite_InitEnemy(M2C_FIELD(arg0, s32 *, 0), 0x80);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 1);
  arg0->unk_20 = 0x200;
  arg0->unk_24 = 0;
  arg0->unk_28 = 0xC00;
  arg0->unk_80 = 0;
  arg0->unk_84 = 4;
  arg0->unk_88 = 0;
  arg0->unk_8C = 0;
}

void Entity80_PreviewState0(struct Entity7CInfo *arg0)
{
  s32 temp_r0;
  if (Sprite_IsAnimDone(arg0->unk_00) != 0)
  {
    temp_r0 = arg0->unk_84 - 1;
    arg0->unk_84 = temp_r0;
    if (temp_r0 == 0)
    {
      Sprite_SetAnim(arg0->unk_00, 0, 2);
      arg0->unk_80 += 1;
      arg0->unk_8C = 0x300;
    }
  }
}

void Entity80_PreviewState1(struct Entity7CInfo *arg0)
{
  arg0->unk_88 = arg0->unk_88 + arg0->unk_8C;
  arg0->unk_8C -= 0x20;
  if (Sprite_IsAnimDone(arg0->unk_00) != 0)
  {
    Sprite_SetAnim(arg0->unk_00, 0, 3);
    arg0->unk_80 += 1;
  }
}

void Entity80_PreviewState2(struct Entity7CInfo *arg0)
{
  arg0->unk_88 = arg0->unk_88 + arg0->unk_8C;
  arg0->unk_8C -= 0x20;
  if (arg0->unk_88 <= 0)
  {
    arg0->unk_88 = 0;
    arg0->unk_90 = 0x78;
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 4);
    arg0->unk_80 += 1;
  }
}

void Entity80_PreviewState3(struct Entity7CInfo *arg0)
{
  s32 temp_r0;
  if (Sprite_IsAnimDone(arg0->unk_00) != 0)
  {
    Sprite_Stop(arg0->unk_00);
  }
  temp_r0 = arg0->unk_90 - 1;
  arg0->unk_90 = temp_r0;
  if (temp_r0 == 0)
  {
    Sprite_SetAnim(arg0->unk_00, 0, 0);
    arg0->unk_80 += 1;
  }
}

void Entity80_PreviewState4(struct Entity7CInfo *arg0)
{
  u8 *temp_r1;
  if (M2C_FIELD(arg0->unk_00, u16 *, 0xC) == 5)
  {
    arg0->unk_8C = 0x100;
    temp_r1 = &arg0->unk_80;
    M2C_FIELD(temp_r1, s32 *, 0) += 1;
  }
}

void Entity80_PreviewState5(struct Entity7CInfo *arg0)
{
  arg0->unk_88 = arg0->unk_88 + arg0->unk_8C;
  arg0->unk_8C -= 0x10;
  if (Sprite_IsAnimDone(arg0->unk_00) != 0)
  {
    Sprite_Stop(arg0->unk_00);
  }
  if (arg0->unk_88 <= 0)
  {
    arg0->unk_80 = 0;
    arg0->unk_84 = 4;
    arg0->unk_88 = 0;
    Sprite_SetAnim(arg0->unk_00, 0, 1);
  }
}

typedef void (*F1_0048C8)(u8 *);
typedef struct { F1_0048C8 f[6]; } FT_0048C8;

void Entity80_DrawPreview(struct Entity7CInfo *arg0, struct Entity *arg1)
{
  FT_0048C8 t = *((const FT_0048C8 *) (&gEntity80PreviewStateFuncs));
  s32 v[3];
  t.f[arg0->unk_80](arg0);
  M2C_FIELD((struct Entity *) v, s32 *, 0) = M2C_FIELD(arg1, s32 *, 0) + arg0->unk_20;
  ((struct Entity *) v)->posX = arg1->posX + arg0->unk_24 + arg0->unk_88;
  ((struct Entity *) v)->posY = arg1->posY + arg0->unk_28;
  Sprite_Draw(arg0->unk_00, v, 0);
}

void Entity1F_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

struct Entity *Entity1F_SpawnType(struct Entity *self, s32 arg1)
{
  s16 temp_r0_2;
  struct Entity *temp_r0;
  struct Entity1FData *temp_r5;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange(temp_r0) > 8)
  {
    temp_r0->onHit = Entity1F_OnHit;
  }
  Entity_SetHitboxSize(temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 2);
  temp_r5 = ENTITY_DATA(temp_r0, Entity1FData);
  temp_r0_2 = M2C_FIELD(EnemyStats_GetEntry(0, arg1), s16 *, 0x16);
  temp_r5->unk_08 = temp_r0_2;
  if (((s32) temp_r0_2) <= 0)
  {
    temp_r5->unk_08 = 0x12C;
  }
  ENTITY_DATA(temp_r0, Entity1FData)->unk_00 = 0;
  temp_r0->direction = Random_Next() & 6;
  temp_r0->state = 1;
  return temp_r0;
}

struct Entity *Entity1F_Spawn(struct Entity *self)
{
  return Entity1F_SpawnType(self, 0x1F);
}
