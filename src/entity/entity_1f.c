#include "global.h"

void Entity7C_InitPreview(u8 *a)
{
  Sprite_InitEnemyMinPalettes(M2C_FIELD(a, u8 **, 0), 124, 3);
  Sprite_SetAnim(M2C_FIELD(a, s32 *, 0), 0, gEntity7CAnimations[4]);
  M2C_FIELD(a, s32 *, 32) = 0;
  M2C_FIELD(a, s32 *, 36) = 0;
  M2C_FIELD(a, s32 *, 40) = 0x1C00;
  Sprite_InitEnemy(M2C_FIELD(a, s32 *, 4), 127);
  Sprite_SetAnim(M2C_FIELD(a, s32 *, 4), 0, 1);
  Sprite_SetPriorityOffset(M2C_FIELD(a, u8 **, 4), 1);
  M2C_FIELD(a, s32 *, 44) = 0;
  M2C_FIELD(a, s32 *, 48) = M2C_FIELD(a, s32 *, 36) + 0xC00;
  M2C_FIELD(a, s32 *, 52) = 0xC00;
  Sprite_InitEnemy(M2C_FIELD(a, s32 *, 8), 125);
  Sprite_SetAnim(M2C_FIELD(a, s32 *, 8), 0, 2);
  Sprite_SetPriorityOffset(M2C_FIELD(a, u8 **, 8), 2);
  M2C_FIELD(a, s32 *, 56) = 0;
  M2C_FIELD(a, s32 *, 60) = M2C_FIELD(a, s32 *, 48) + 0xE00;
  M2C_FIELD(a, s32 *, 64) = 0xE00;
  Sprite_InitEnemy(M2C_FIELD(a, s32 *, 12), 126);
  Sprite_SetAnim(M2C_FIELD(a, s32 *, 12), 0, 2);
  Sprite_SetPriorityOffset(M2C_FIELD(a, u8 **, 12), 3);
  M2C_FIELD(a, s32 *, 68) = 0;
  M2C_FIELD(a, s32 *, 72) = M2C_FIELD(a, s32 *, 60) + 0xB00;
  M2C_FIELD(a, s32 *, 76) = 0xB00;
  Sprite_InitEnemy(M2C_FIELD(a, s32 *, 16), 127);
  Sprite_SetAnim(M2C_FIELD(a, s32 *, 16), 0, 0);
  Sprite_SetPriorityOffset(M2C_FIELD(a, u8 **, 16), 4);
  M2C_FIELD(a, s32 *, 80) = 0;
  M2C_FIELD(a, s32 *, 84) = M2C_FIELD(a, s32 *, 72) + 0xB00;
  M2C_FIELD(a, s32 *, 88) = 0xB00;
  M2C_FIELD(a, s32 *, 128) = 0;
  M2C_FIELD(a, s32 *, 132) = 0;
  M2C_FIELD(a, s32 *, 136) = 0;
  M2C_FIELD(a, s32 *, 140) = 0;
  M2C_FIELD(a, s32 *, 144) = 0;
}

void Entity7C_PreviewPartFall(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 temp_r0_3;
  s32 temp_r1;
  s32 temp_r3;
  u32 temp_r0_2;
  temp_r1 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(arg0, s32 *, 4) = temp_r1;
  M2C_FIELD(arg1, s32 *, 0) = M2C_FIELD(arg1, s32 *, 0) - 4;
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

void Entity7C_DrawPreview(u8 *a, u8 *b)
{
  s32 v[3];
  if ((++M2C_FIELD(a, s32 *, 128)) > 23)
  {
    M2C_FIELD(a, s32 *, 128) = 0;
  }
  v[0] = M2C_FIELD(a, s32 *, 32) + M2C_FIELD(b, s32 *, 0);
  v[1] = (M2C_FIELD(a, s32 *, 36) + M2C_FIELD(b, s32 *, 4)) + ((M2C_FIELD(a, s32 *, 128) / 6) * 128);
  v[2] = M2C_FIELD(a, s32 *, 40) + M2C_FIELD(b, s32 *, 8);
  Sprite_ReloadPalettes(M2C_FIELD(a, u8 **, 0), 124);
  Sprite_Draw(M2C_FIELD(a, u8 **, 0), v, 0);
  v[0] = M2C_FIELD(a, s32 *, 44) + M2C_FIELD(b, s32 *, 0);
  v[1] = (M2C_FIELD(a, s32 *, 48) + M2C_FIELD(b, s32 *, 4)) + ((M2C_FIELD(a, s32 *, 128) / 6) * 128);
  v[2] = M2C_FIELD(a, s32 *, 40) + M2C_FIELD(b, s32 *, 8);
  Sprite_Draw(M2C_FIELD(a, u8 **, 4), v, 0);
  v[1] = M2C_FIELD(a, s32 *, 48) + ((M2C_FIELD(a, s32 *, 128) / 6) * 256);
  Entity7C_PreviewPartFall(a + 56, a + 136, M2C_FIELD(a, s32 *, 64), v[1]);
  v[0] = M2C_FIELD(a, s32 *, 56) + M2C_FIELD(b, s32 *, 0);
  v[1] = M2C_FIELD(a, s32 *, 60) + M2C_FIELD(b, s32 *, 4);
  v[2] = M2C_FIELD(a, s32 *, 40) + M2C_FIELD(b, s32 *, 8);
  Sprite_Draw(M2C_FIELD(a, u8 **, 8), v, 0);
  Entity7C_PreviewPartFall(a + 68, a + 140, M2C_FIELD(a, s32 *, 76), M2C_FIELD(a, s32 *, 60));
  v[0] = M2C_FIELD(a, s32 *, 68) + M2C_FIELD(b, s32 *, 0);
  v[1] = M2C_FIELD(a, s32 *, 72) + M2C_FIELD(b, s32 *, 4);
  v[2] = M2C_FIELD(a, s32 *, 40) + M2C_FIELD(b, s32 *, 8);
  Sprite_Draw(M2C_FIELD(a, u8 **, 12), v, 0);
  Entity7C_PreviewPartFall(a + 80, a + 144, M2C_FIELD(a, s32 *, 88), M2C_FIELD(a, s32 *, 72));
  v[0] = M2C_FIELD(a, s32 *, 80) + M2C_FIELD(b, s32 *, 0);
  v[1] = M2C_FIELD(a, s32 *, 84) + M2C_FIELD(b, s32 *, 4);
  v[2] = M2C_FIELD(a, s32 *, 40) + M2C_FIELD(b, s32 *, 8);
  Sprite_Draw(M2C_FIELD(a, u8 **, 16), v, 0);
}

void Entity80_InitPreview(u8 *arg0)
{
  Sprite_InitEnemy(M2C_FIELD(arg0, s32 *, 0), 0x80);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 1);
  M2C_FIELD(arg0, s32 *, 0x20) = 0x200;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x28) = 0xC00;
  M2C_FIELD(arg0, s32 *, 0x80) = 0;
  M2C_FIELD(arg0, s32 *, 0x84) = 4;
  M2C_FIELD(arg0, s32 *, 0x88) = 0;
  M2C_FIELD(arg0, s32 *, 0x8c) = 0;
}

void Entity80_PreviewState0(u8 *arg0)
{
  s32 temp_r0;
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0)) != 0)
  {
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x84) - 1;
    M2C_FIELD(arg0, s32 *, 0x84) = temp_r0;
    if (temp_r0 == 0)
    {
      Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0), 0, 2);
      M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) + 1);
      M2C_FIELD(arg0 + 0x80, s32 *, 0xC) = 0x300;
    }
  }
}

void Entity80_PreviewState1(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x88) = (s32) (M2C_FIELD(arg0, s32 *, 0x88) + M2C_FIELD(arg0, s32 *, 0x8C));
  M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (M2C_FIELD(arg0, s32 *, 0x8C) - 0x20);
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0)) != 0)
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0), 0, 3);
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) + 1);
  }
}

void Entity80_PreviewState2(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x88) = (s32) (M2C_FIELD(arg0, s32 *, 0x88) + M2C_FIELD(arg0, s32 *, 0x8C));
  M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (M2C_FIELD(arg0, s32 *, 0x8C) - 0x20);
  if (((s32) M2C_FIELD(arg0, s32 *, 0x88)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0x78;
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 4);
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) + 1);
  }
}

void Entity80_PreviewState3(u8 *arg0)
{
  s32 temp_r0;
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0)) != 0)
  {
    Sprite_Stop(M2C_FIELD(arg0, void **, 0));
  }
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x90) - 1;
  M2C_FIELD(arg0, s32 *, 0x90) = temp_r0;
  if (temp_r0 == 0)
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0), 0, 0);
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x80) + 1);
  }
}

void Entity80_PreviewState4(u8 *arg0)
{
  u8 *temp_r1;
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0xC) == 5)
  {
    M2C_FIELD(arg0, s32 *, 0x8C) = 0x100;
    temp_r1 = (arg0 + 0x8C) - 0xC;
    M2C_FIELD(temp_r1, s32 *, 0) += 1;
  }
}

void Entity80_PreviewState5(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x88) = (s32) (M2C_FIELD(arg0, s32 *, 0x88) + M2C_FIELD(arg0, s32 *, 0x8C));
  M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (M2C_FIELD(arg0, s32 *, 0x8C) - 0x10);
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0)) != 0)
  {
    Sprite_Stop(M2C_FIELD(arg0, void **, 0));
  }
  if (((s32) M2C_FIELD(arg0, s32 *, 0x88)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 4;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0), 0, 1);
  }
}

typedef void (*F1_0048C8)(u8 *);
typedef struct { F1_0048C8 f[6]; } FT_0048C8;

void Entity80_DrawPreview(u8 *arg0, s32 *arg1)
{
  FT_0048C8 t = (*(const FT_0048C8 *) &gEntity80PreviewStateFuncs);
  s32 v[3];
  t.f[M2C_FIELD(arg0, s32 *, 0x80)](arg0);
  v[0] = arg1[0] + M2C_FIELD(arg0, s32 *, 0x20);
  v[1] = arg1[1] + M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x88);
  v[2] = arg1[2] + M2C_FIELD(arg0, s32 *, 0x28);
  Sprite_Draw(M2C_FIELD(arg0, void **, 0), v, 0);
}

void Entity1F_OnHit(s32 arg0, s32 arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

void *Entity1F_SpawnType(struct Entity *self, s32 arg1)
{
  s16 temp_r0_2;
  s32 temp_r0;
  u8 *temp_r5;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange((void *) temp_r0) > 8)
  {
    M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = Entity1F_OnHit;
  }
  Entity_SetHitboxSize((void *) temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 2);
  temp_r5 = temp_r0 + 0x44;
  temp_r0_2 = M2C_FIELD(EnemyStats_GetEntry(0, arg1), s16 *, 0x16);
  M2C_FIELD(temp_r5, s32 *, 8) = (s32) temp_r0_2;
  if (((s32) temp_r0_2) <= 0)
  {
    M2C_FIELD(temp_r5, s32 *, 8) = 0x12C;
  }
  M2C_FIELD(temp_r0, s16 *, 0x44) = 0;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (Random_Next() & 6);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  return (void *) temp_r0;
}

s32 Entity1F_Spawn(struct Entity *self)
{
  return (s32) Entity1F_SpawnType(self, 0x1F);
}
