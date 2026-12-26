#include "global.h"

void Klonoa_Update(u8 *arg0)
{
  u8 *v1;
  s32 temp_r1;
  void *v0;
  Player_ProcessStateRequests(arg0);
  Player_UpdateCharge(arg0, 0xB, 0xC);
  if (!(0x80 & M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C)))
  {
    v1 = gKlonoaStates;
    ((s32 (*)()) M2C_FIELD(v1 + (M2C_FIELD(arg0, u8 *, 2) << 2), s32 (**)(void *), 0))(arg0);
  }
  Player_CollectNearbyPickup(arg0);
  if (MapCollision_TestMove3Way(arg0, arg0 + 4, arg0 + 0x10) != 0)
  {
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x1000;
    if (temp_r1 != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = 0 - M2C_FIELD(arg0, s32 *, 0x10);
      M2C_FIELD(arg0, s32 *, 0x18) = 0 - M2C_FIELD(arg0, s32 *, 0x18);
      M2C_FIELD(arg0, s32 *, 0x1C) = 0 - M2C_FIELD(arg0, s32 *, 0x1C);
      M2C_FIELD(arg0, s32 *, 0x24) = 0 - M2C_FIELD(arg0, s32 *, 0x24);
      m4aSongNumStart(0x232);
    }
    else
    {
      M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
      M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
      M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1;
      M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
    }
  }
  Player_ApplyMovement(arg0);
  v0 = M2C_FIELD(arg0, void **, 0x38);
  if (!(M2C_FIELD(v0, s32 *, 0x2C) & 0x8000))
  {
    Map_RunTriggerAt(gGameState.unk_C0, arg0 + 4);
  }
  if (M2C_FIELD(arg0, u8 *, 2) != 5)
  {
    Klonoa_TryDie(arg0);
  }
}

extern s32 gKlonoaShotHoldOffsets_048190[][3] __asm__("gKlonoaShotHoldOffsets");

void KlonoaShot_GetHoldPosition(s32 arg0, u8 *arg1, s32 *arg2)
{
  if (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    arg2[0] = (M2C_FIELD(arg1, s32 *, 4) + gKlonoaShotHoldOffsets_048190[M2C_FIELD(arg1, s8 *, 0x2F) + 8][0]) & (~0xFF);
    arg2[2] = (M2C_FIELD(arg1, s32 *, 12) + gKlonoaShotHoldOffsets_048190[M2C_FIELD(arg1, s8 *, 0x2F) + 8][2]) & (~0xFF);
  }
  else
  {
    arg2[0] = (M2C_FIELD(arg1, s32 *, 4) + gKlonoaShotHoldOffsets_048190[M2C_FIELD(arg1, s8 *, 0x2F)][0]) & (~0xFF);
    arg2[2] = (M2C_FIELD(arg1, s32 *, 12) + gKlonoaShotHoldOffsets_048190[M2C_FIELD(arg1, s8 *, 0x2F)][2]) & (~0xFF);
  }
}

void KlonoaShot_Destroy(u8 *arg0)
{
  if (M2C_FIELD(arg0, u8 *, 1) == 5)
  {
    Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
    StatsPool_Free(M2C_FIELD(arg0, s32 *, 0x38));
    Entity_Clear((s32) arg0);
  }
}

void KlonoaShot_Draw(u8 *arg0)
{
  if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 8))
  {
    Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  }
}

void KlonoaShot_DrawAlt(u8 *arg0)
{
  if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 8))
  {
    Sprite_DrawBlend(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  }
}

void *KlonoaShot_Alloc(u8 *arg0, s32 arg1)
{
  struct 
  {
    s32 v[2];
    volatile s32 tmp;
  } l;
  u8 *s;
  u8 *t;
  u8 *q;
  s32 a;
  s32 k;
  u8 *p = Entity_Alloc();
  if (p == 0)
  {
    return 0;
  }
  Entity_Clear((s32) p);
  s = (u8 *) StatsPool_Alloc();
  t = Sprite_Alloc();
  if ((s == 0) || (t == 0))
  {
    Sprite_Free((u32) t);
    StatsPool_Free((s32) s);
    return 0;
  }
  M2C_FIELD(p, u8 **, 0x38) = s;
  l.tmp = 0;
  {
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) (&l.tmp);
    d[1] = (u32) s;
    d[2] = 0x85000012;
    d[2];
  }
  M2C_FIELD(p, u8 **, 0x34) = t;
  a = 1;
  p[0] = a;
  p[1] = 5;
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = KlonoaShot_Draw;
  p[0x2D] = arg1;
  M2C_FIELD(s, s16 *, 0) = a;
  M2C_FIELD(s, s16 *, 2) = a;
  q = M2C_FIELD(arg0, u8 **, 0x38);
  M2C_FIELD(s, s32 *, 4) = M2C_FIELD(q, s32 *, 4);
  M2C_FIELD(s, s32 *, 8) = M2C_FIELD(q, s32 *, 8);
  M2C_FIELD(s, u16 *, 0x14) = M2C_FIELD(q, u16 *, 0x14);
  M2C_FIELD(s, u16 *, 0x16) = M2C_FIELD(q, u16 *, 0x16);
  M2C_FIELD(s, u16 *, 0x18) = M2C_FIELD(q, u16 *, 0x18);
  M2C_FIELD(s, u16 *, 0x1A) = M2C_FIELD(q, u16 *, 0x1A);
  M2C_FIELD(s, s32 *, 0x20) = M2C_FIELD(q, s32 *, 0x20);
  q[0x26] = 1;
  M2C_FIELD(p, u8 **, 0x50) = arg0;
  Inventory_GetEquippedWeaponCode(l.v, M2C_FIELD(q, s8 *, 0x27));
  k = (s16) ((s16 (*)(void *, s32)) Item_GetParam)(l.v, 0);
  Sprite_SetPaletteVariant(M2C_FIELD(p, u8 **, 0x34), k, arg1);
  Sprite_InitGameplay(M2C_FIELD(p, s32 *, 0x34), arg0[1]);
  M2C_FIELD(p, s32 *, 0x30) |= 0x4000000;
  return p;
}

void *KlonoaShot1_Spawn(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 n = M2C_FIELD(s, s8 *, 0x26);
  s32 v;
  s32 z;
  u8 *p = KlonoaShot_Alloc(arg0, arg3);
  if (p == 0)
  {
    return 0;
  }
  z = 0;
  s[0x26] = n + 1;
  p[2] = 1;
  p[3] = z;
  Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 2);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 8);
  KlonoaShot_GetHoldPosition((s32) p, arg0, p + 4);
  M2C_FIELD(p, s32 *, 8) = (M2C_FIELD(arg1, s32 *, 4) + 0x800) & (-0x100);
  v = 7 & arg2;
  p[0x2F] = v;
  M2C_FIELD(p, s32 *, 0x44) = 15;
  M2C_FIELD(p, s32 *, 0x48) = z;
  M2C_FIELD(p, s32 *, 0x30) |= 0x2000000;
  Entity_SetHitboxSize(p, 4, 4);
  return p;
}

void KlonoaShot_SpawnNone(void)
{
}

void KlonoaShot1_Hold(u8 *arg0)
{
  s32 temp_r0;
  s32 var_r0;
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7))
  {
    Battle_AttackNearest(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (M2C_FIELD(arg0, s32 *, 0x44) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    var_r0 = M2C_FIELD(arg0, u8 *, 3) + 1;
    goto block_6;
  }
  if (0 != MapCollision_TestDirHigh(arg0 + 4, 8))
  {
    Player_StopUnlessInertia(arg0);
    var_r0 = 3;
    block_6:
    M2C_FIELD(arg0, u8 *, 3) = var_r0;

  }
}

extern s32 gKlonoaShotVelocities_04846C[][3] __asm__("gKlonoaShotVelocities");

void KlonoaShot1_Launch(u8 *arg0)
{
  s32 a;
  s32 b;
  ((struct { u8 pad[0x48]; volatile s32 f; } *) (arg0))->f;
  ((struct { u8 pad[0x10]; s32 f; } *) (arg0))->f = gKlonoaShotVelocities_04846C[((struct { u8 pad[0x2F]; s8 f; } *) (arg0))->f][0];
  ((struct { u8 pad[0x14]; s32 f; } *) (arg0))->f = gKlonoaShotVelocities_04846C[((struct { u8 pad[0x2F]; s8 f; } *) (arg0))->f][1];
  ((struct { u8 pad[0x18]; s32 f; } *) (arg0))->f = gKlonoaShotVelocities_04846C[((struct { u8 pad[0x2F]; s8 f; } *) (arg0))->f][2];
  a = ((struct { u8 pad[0x10]; volatile s32 f; } *) (arg0))->f;
  ((struct { u8 pad[0x1C]; s32 f; } *) (arg0))->f = -(a / 32);
  ((struct { u8 pad[0x20]; s32 f; } *) (arg0))->f = -(((struct { u8 pad[0x14]; volatile s32 f; } *) (arg0))->f / 32);
  b = ((struct { u8 pad[0x18]; volatile s32 f; } *) (arg0))->f;
  ((struct { u8 pad[0x24]; s32 f; } *) (arg0))->f = -(b / 32);
  if (a)
  {
    ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f = 1;
    ((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f = a;
  }
  else
  {
    ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f = 0;
    ((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f = b;
  }
  ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f = 0;
  arg0[3]++;
  if (MapCollision_TestDirHigh((s32) (arg0 + 4), 8))
  {
    Player_StopUnlessInertia(arg0);
    arg0[3] = 3;
  }
}

void KlonoaShot1_FlyOut(u8 *arg0)
{
  s32 v;
  if (((M2C_FIELD(arg0, s32 *, 0x44)++) & 7) == 0)
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  if (M2C_FIELD(arg0, s32 *, 0x48))
  {
    v = M2C_FIELD(arg0, s32 *, 0x10);
  }
  else
  {
    v = M2C_FIELD(arg0, s32 *, 0x18);
  }
  if ((M2C_FIELD(arg0, s32 *, 0x4C) * v) <= 0)
  {
    arg0[3]++;
  }
  else
  {
    if (MapCollision_TestDirHigh((s32) (arg0 + 4), 8))
    {
      Player_StopUnlessInertia(arg0);
      arg0[3] = 3;
    }
  }
}

void KlonoaShot1_ReturnInit(void *arg0)
{
  s32 v[3];
  u8 *q = M2C_FIELD(arg0, u8 **, 0x50);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = 16;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  KlonoaShot_GetHoldPosition((s32) arg0, q, v);
  M2C_FIELD(arg0, s32 *, 0x10) = ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x18) = ((v[2] - M2C_FIELD(arg0, s32 *, 12)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, u8 *, 3)++;
}

void KlonoaShot1_Return(u8 *arg0)
{
  s32 v[3];
  u8 *p = M2C_FIELD(arg0, u8 **, 0x50);
  if (((M2C_FIELD(arg0, s32 *, 0x4C)++) & 7) == 0)
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  M2C_FIELD(arg0, s32 *, 0x48)++;
  KlonoaShot_GetHoldPosition((s32) arg0, p, v);
  M2C_FIELD(arg0, s32 *, 0x10) = ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x18) = ((v[2] - M2C_FIELD(arg0, s32 *, 12)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  if (M2C_FIELD(arg0, s32 *, 0x48) >= M2C_FIELD(arg0, s32 *, 0x44))
  {
    arg0[3]++;
  }
}

void KlonoaShot1_End(s32 arg0)
{
  u32 temp_r2;
  u8 *temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(gGameState.unk_134, void **, 0x38);
  temp_r2 = M2C_FIELD(temp_r0, s8 *, 0x27);
  if (temp_r2 == 0)
  {
    temp_r1 = (temp_r0 + 0x27) - 1;
    M2C_FIELD(temp_r1, s8 *, 0) = M2C_FIELD(temp_r1, s8 *, 0) - 1;
    if (((s32) M2C_FIELD(temp_r1, s8 *, 0)) < 0)
    {
      M2C_FIELD(temp_r1, s8 *, 0) = (u8) temp_r2;
    }
  }
  KlonoaShot_Destroy((void *) arg0);
}

extern void (*const gKlonoaShot1States_048680[])(void *arg0) __asm__("gKlonoaShot1States");

void KlonoaShot1_Update(u8 *arg0)
{
  gKlonoaShot1States_048680[arg0[3]](arg0);
}

void *KlonoaShot2_Spawn(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v0;
  u8 *temp_r0;
  temp_r0 = KlonoaShot_Alloc((void *) arg0, arg3);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, s8 *, 2) = 2;
  M2C_FIELD(temp_r0, s8 *, 3) = 0;
  Sprite_SetShadow(M2C_FIELD(temp_r0, void **, 0x34), 3);
  Sprite_SetAnim(M2C_FIELD(temp_r0, void **, 0x34), M2C_FIELD(temp_r0, s8 *, 0x2F), 9);
  KlonoaShot_GetHoldPosition(temp_r0, (void *) arg0, 4 + temp_r0);
  M2C_FIELD(temp_r0, s32 *, 8) = (M2C_FIELD(arg1, s32 *, 4) + 0x800) & (-0x100);
  v0 = 7 & arg2;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) v0;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0xF;
  Entity_SetHitboxSize(temp_r0, 4, 4);
  return temp_r0;
}

void KlonoaShot2_Hold(u8 *arg0)
{
  s32 temp_r0;
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7))
  {
    Battle_AttackNearest(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 <= 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
  KlonoaShot_GetHoldPosition((s32) arg0, M2C_FIELD(arg0, void **, 0x50), arg0 + 4);
}

void KlonoaShot2_CurveInit(u8 *arg0)
{
  void *v0;
  v0 = M2C_FIELD(arg0, void **, 0x50);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = (s32) (((s8) M2C_FIELD(v0, u8 *, 0x2F)) << 5);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, s8 *, 3) + 1);
}

void KlonoaShot2_Curve(u8 *arg0)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x50);
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 0x3F))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  M2C_FIELD(arg0, s32 *, 0x10) = gSineTable[(M2C_FIELD(arg0, s32 *, 0x48) & 0xFF) + 0x40] >> 3;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = gSineTable[M2C_FIELD(arg0, s32 *, 0x48) & 0xFF] >> 3;
  M2C_FIELD(arg0, s32 *, 0x10) += M2C_FIELD(p, s32 *, 0x10) / 2;
  M2C_FIELD(arg0, s32 *, 0x18) += M2C_FIELD(p, s32 *, 0x18) / 2;
  M2C_FIELD(arg0, s32 *, 0x44)++;
  M2C_FIELD(arg0, s32 *, 0x48) += 2;
  if (M2C_FIELD(arg0, s32 *, 0x44) > 0x40)
  {
    arg0[3]++;
  }
}

void KlonoaShot2_ReturnInit(u8 *arg0)
{
  s32 v[3];
  u8 *q = M2C_FIELD(arg0, u8 **, 0x50);
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(p, s32 *, 0x20) = 0x80;
  M2C_FIELD(p, s32 *, 0x24) = 0;
  M2C_FIELD(p, s32 *, 0x28) = 0;
  KlonoaShot_GetHoldPosition((s32) arg0, q, v);
  M2C_FIELD(arg0, s32 *, 0x10) = ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(p, s32 *, 0x24)) / M2C_FIELD(p, s32 *, 0x20);
  M2C_FIELD(arg0, s32 *, 0x18) = ((v[2] - M2C_FIELD(arg0, s32 *, 0xC)) * M2C_FIELD(p, s32 *, 0x24)) / M2C_FIELD(p, s32 *, 0x20);
  arg0[3]++;
}

void KlonoaShot2_Return(u8 *arg0)
{
  s32 v[3];
  u8 *p = M2C_FIELD(arg0, u8 **, 0x50);
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  if (((M2C_FIELD(s, s32 *, 0x28)++) & 0x3F) == 0)
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  M2C_FIELD(s, s32 *, 0x24)++;
  KlonoaShot_GetHoldPosition((s32) arg0, p, v);
  M2C_FIELD(arg0, s32 *, 0x10) = gSineTable[(M2C_FIELD(arg0, s32 *, 0x48) & 0xFF) + 0x40] >> 2;
  M2C_FIELD(arg0, s32 *, 0x18) = gSineTable[M2C_FIELD(arg0, s32 *, 0x48) & 0xFF] >> 2;
  M2C_FIELD(arg0, s32 *, 0x10) += (((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(s, s32 *, 0x24)) / M2C_FIELD(s, s32 *, 0x20)) / 3;
  M2C_FIELD(arg0, s32 *, 0x18) += (((v[2] - M2C_FIELD(arg0, s32 *, 12)) * M2C_FIELD(s, s32 *, 0x24)) / M2C_FIELD(s, s32 *, 0x20)) / 3;
  M2C_FIELD(arg0, s32 *, 0x10) += M2C_FIELD(p, s32 *, 0x10);
  M2C_FIELD(arg0, s32 *, 0x18) += M2C_FIELD(p, s32 *, 0x18);
  M2C_FIELD(arg0, s32 *, 0x48)++;
  if (M2C_FIELD(s, s32 *, 0x24) > (M2C_FIELD(s, s32 *, 0x20) - 28))
  {
    arg0[3]++;
  }
}

void KlonoaShot2_End(s32 arg0)
{
  u32 temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(gGameState.unk_134, void **, 0x38);
  temp_r1 = (s8) M2C_FIELD(temp_r0, u8 *, 0x27);
  if (0 == temp_r1)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  KlonoaShot_Destroy((void *) arg0);
}

extern void (*const gKlonoaShot2States_048954[])(void *arg0) __asm__("gKlonoaShot2States");

void KlonoaShot2_Update(u8 *arg0)
{
  gKlonoaShot2States_048954[arg0[3]](arg0);
}

void *KlonoaShot3_Spawn(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v0;
  u8 *temp_r0;
  temp_r0 = KlonoaShot_Alloc((void *) arg0, arg3);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = KlonoaShot_DrawAlt;
  M2C_FIELD(temp_r0, s8 *, 2) = 3;
  M2C_FIELD(temp_r0, s8 *, 3) = 0;
  Sprite_SetShadow(M2C_FIELD(temp_r0, void **, 0x34), 3);
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 9);
  KlonoaShot_GetHoldPosition((s32) temp_r0, (void *) arg0, temp_r0 + 4);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) ((M2C_FIELD(arg1, s32 *, 4) + 0x800) & (-0x100));
  v0 = 7 & arg2;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) v0;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0xA;
  Entity_SetHitboxSize(temp_r0, 4, 4);
  return temp_r0;
}

void KlonoaShot3_Hold(u8 *arg0)
{
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7))
  {
    Battle_AttackNearest(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  KlonoaShot_GetHoldPosition((s32) arg0, M2C_FIELD(arg0, void **, 0x50), arg0 + 4);
}

void KlonoaShot3_OrbitInit(u8 *arg0)
{
  void *v1;
  s32 v0;
  v1 = M2C_FIELD(arg0, void **, 0x50);
  M2C_FIELD(arg0, s32 *, 0x44) = 0x80;
  M2C_FIELD(arg0, s32 *, 0x48) = (s32) (((s8) M2C_FIELD(v1, u8 *, 0x2F)) << 5);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  m4aSongNumStart(0x226);
  v0 = M2C_FIELD(arg0, u8 *, 3) + 1;
  M2C_FIELD(arg0, u8 *, 3) = v0;
}

struct S6_048A58 { s32 a[6]; };

void KlonoaShot3_Orbit(u8 *arg0)
{
  s32 v[3];
  struct S6_048A58 t = *((const struct S6_048A58 *) (&gKlonoaShot3RadiusDivisors));
  u8 *p = M2C_FIELD(arg0, u8 **, 0x50);
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 3))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  KlonoaShot_GetHoldPosition((s32) arg0, p, v);
  M2C_FIELD(arg0, s32 *, 0x10) = gSineTable[(M2C_FIELD(arg0, s32 *, 0x48) & 0xFF) + 0x40] / t.a[M2C_FIELD(arg0, s32 *, 0x4C)];
  M2C_FIELD(arg0, s32 *, 0x18) = gSineTable[M2C_FIELD(arg0, s32 *, 0x48) & 0xFF] / t.a[M2C_FIELD(arg0, s32 *, 0x4C)];
  M2C_FIELD(arg0, s32 *, 0x10) += (v[0] - M2C_FIELD(arg0, s32 *, 4)) >> 4;
  M2C_FIELD(arg0, s32 *, 0x18) += (v[2] - M2C_FIELD(arg0, s32 *, 12)) >> 4;
  M2C_FIELD(arg0, s32 *, 0x44)--;
  M2C_FIELD(arg0, s32 *, 0x48) -= 8;
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 31))
  {
    M2C_FIELD(arg0, s32 *, 0x4C)++;
    m4aSongNumStart(0x226);
  }
  if (M2C_FIELD(arg0, s32 *, 0x44) <= 0)
  {
    arg0[3]++;
  }
}

void KlonoaShot3_ReturnInit(u8 *arg0)
{
  s32 v[3];
  u8 *q = M2C_FIELD(arg0, u8 **, 0x50);
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(p, s32 *, 0x20) = 0x40;
  M2C_FIELD(p, s32 *, 0x24) = 0;
  M2C_FIELD(p, s32 *, 0x28) = 0;
  KlonoaShot_GetHoldPosition((s32) arg0, q, v);
  M2C_FIELD(arg0, s32 *, 0x10) = ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(p, s32 *, 0x24)) / M2C_FIELD(p, s32 *, 0x20);
  M2C_FIELD(arg0, s32 *, 0x18) = ((v[2] - M2C_FIELD(arg0, s32 *, 0xC)) * M2C_FIELD(p, s32 *, 0x24)) / M2C_FIELD(p, s32 *, 0x20);
  arg0[3]++;
}

void KlonoaShot3_Return(u8 *arg0)
{
  s32 v[3];
  s32 dx;
  s32 dz;
  u8 *p = M2C_FIELD(arg0, u8 **, 0x50);
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  if (((M2C_FIELD(s, s32 *, 0x28)++) & 7) == 0)
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  M2C_FIELD(s, s32 *, 0x24)++;
  KlonoaShot_GetHoldPosition((s32) arg0, p, v);
  M2C_FIELD(arg0, s32 *, 0x10) = gSineTable[(M2C_FIELD(arg0, s32 *, 0x48) & 0xFF) + 0x40] >> 2;
  M2C_FIELD(arg0, s32 *, 0x18) = gSineTable[M2C_FIELD(arg0, s32 *, 0x48) & 0xFF] >> 2;
  M2C_FIELD(arg0, s32 *, 0x10) += ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(s, s32 *, 0x24)) / M2C_FIELD(s, s32 *, 0x20);
  M2C_FIELD(arg0, s32 *, 0x18) += ((v[2] - M2C_FIELD(arg0, s32 *, 12)) * M2C_FIELD(s, s32 *, 0x24)) / M2C_FIELD(s, s32 *, 0x20);
  M2C_FIELD(arg0, s32 *, 0x48) += 2;
  if (M2C_FIELD(s, s32 *, 0x24) >= M2C_FIELD(s, s32 *, 0x20))
  {
    arg0[3]++;
  }
  else
  {
    dx = M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(p, s32 *, 4);
    dz = M2C_FIELD(arg0, s32 *, 12) - M2C_FIELD(p, s32 *, 12);
    if (dx < 0)
    {
      dx = -dx;
    }
    if (dz < 0)
    {
      dz = -dz;
    }
    if (((dx + dz) >> 8) < 32)
    {
      arg0[3]++;
    }
  }
}

void KlonoaShot3_End(s32 arg0)
{
  u32 temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(gGameState.unk_134, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r0, s8 *, 0x27);
  if (temp_r1 == 0)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  KlonoaShot_Destroy((void *) arg0);
}

extern void (*const gKlonoaShot3States_048CAC[])(void *arg0) __asm__("gKlonoaShot3States");

void KlonoaShot3_Update(u8 *arg0)
{
  gKlonoaShot3States_048CAC[arg0[3]](arg0);
}

void *KlonoaShot6_Spawn(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v0;
  u8 *temp_r0;
  temp_r0 = KlonoaShot_Alloc((void *) arg0, arg3);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, s8 *, 2) = 6;
  M2C_FIELD(temp_r0, s8 *, 3) = 0;
  Sprite_SetShadow(M2C_FIELD(temp_r0, void **, 0x34), 3);
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 9);
  KlonoaShot_GetHoldPosition((s32) temp_r0, (void *) arg0, temp_r0 + 4);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) ((M2C_FIELD(arg1, s32 *, 4) + 0x800) & (-0x100));
  v0 = 7 & arg2;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) v0;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0xA;
  Entity_SetHitboxSize(temp_r0, 4, 4);
  return temp_r0;
}

void KlonoaShot6_Hold(u8 *arg0)
{
  s32 temp_r0;
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 0xF))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 <= 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
  KlonoaShot_GetHoldPosition((s32) arg0, M2C_FIELD(arg0, void **, 0x50), arg0 + 4);
  if (MapCollision_TestDirHigh((s32) (arg0 + 4), 8) != 0)
  {
    Player_StopUnlessInertia(arg0);
    M2C_FIELD(arg0, u8 *, 3) = 6U;
  }
}

void KlonoaShot6_HomingInit(u8 *arg0)
{
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x50);
  M2C_FIELD(arg0, void **, 0x4C) = Entity_FindNearestByCategory(arg0, 3);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(temp_r4, s8 *, 0x2F) << 5);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  if (MapCollision_TestDirHigh((s32) (arg0 + 4), 8) != 0)
  {
    Player_StopUnlessInertia(arg0);
    M2C_FIELD(arg0, u8 *, 3) = 6U;
  }
}

void KlonoaShot6_Homing(u8 *arg0)
{
  s32 k;
  u8 *t;
  u8 *p = M2C_FIELD(arg0, u8 **, 0x50);
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 15))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  k = 0x400080;
  t = Collision_FindNearestByCategory((s32) arg0, arg0 + 4, (s32) (&k), 3);
  M2C_FIELD(arg0, u8 **, 0x4C) = t;
  if (t)
  {
    M2C_FIELD(arg0, s32 *, 0x10) = (M2C_FIELD(t, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) / 32;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = (M2C_FIELD(t, s32 *, 12) - M2C_FIELD(arg0, s32 *, 12)) / 32;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x10) = gSineTable[(M2C_FIELD(arg0, s32 *, 0x48) & 0xFF) + 0x40] >> 3;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = gSineTable[M2C_FIELD(arg0, s32 *, 0x48) & 0xFF] >> 3;
    M2C_FIELD(arg0, s32 *, 0x10) += M2C_FIELD(p, s32 *, 0x10) / 2;
    M2C_FIELD(arg0, s32 *, 0x18) += M2C_FIELD(p, s32 *, 0x18) / 2;
  }
  M2C_FIELD(arg0, s32 *, 0x44)++;
  M2C_FIELD(arg0, s32 *, 0x48) += 2;
  if (M2C_FIELD(arg0, s32 *, 0x44) > 64)
  {
    arg0[3]++;
  }
  else
  {
    if (MapCollision_TestDirHigh((s32) (arg0 + 4), 8))
    {
      Player_StopUnlessInertia(arg0);
      arg0[3] = 6;
    }
  }
}

void KlonoaShot6_ReturnInit(u8 *arg0)
{
  s32 v[3];
  u8 *q = M2C_FIELD(arg0, u8 **, 0x50);
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(p, s32 *, 0x20) = 0x80;
  M2C_FIELD(p, s32 *, 0x24) = 0;
  M2C_FIELD(p, s32 *, 0x28) = 0;
  KlonoaShot_GetHoldPosition((s32) arg0, q, v);
  M2C_FIELD(arg0, s32 *, 0x10) = ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(p, s32 *, 0x24)) / M2C_FIELD(p, s32 *, 0x20);
  M2C_FIELD(arg0, s32 *, 0x18) = ((v[2] - M2C_FIELD(arg0, s32 *, 0xC)) * M2C_FIELD(p, s32 *, 0x24)) / M2C_FIELD(p, s32 *, 0x20);
  arg0[3]++;
}

void KlonoaShot6_Return(u8 *arg0)
{
  s32 v[3];
  s32 dx;
  s32 dz;
  u8 *p = M2C_FIELD(arg0, u8 **, 0x50);
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  if (((M2C_FIELD(s, s32 *, 0x28)++) & 15) == 0)
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  M2C_FIELD(s, s32 *, 0x24)++;
  KlonoaShot_GetHoldPosition((s32) arg0, p, v);
  M2C_FIELD(arg0, s32 *, 0x10) = gSineTable[(M2C_FIELD(arg0, s32 *, 0x48) & 0xFF) + 0x40] >> 2;
  M2C_FIELD(arg0, s32 *, 0x18) = gSineTable[M2C_FIELD(arg0, s32 *, 0x48) & 0xFF] >> 2;
  M2C_FIELD(arg0, s32 *, 0x10) += (((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(s, s32 *, 0x24)) / M2C_FIELD(s, s32 *, 0x20)) / 3;
  M2C_FIELD(arg0, s32 *, 0x18) += (((v[2] - M2C_FIELD(arg0, s32 *, 12)) * M2C_FIELD(s, s32 *, 0x24)) / M2C_FIELD(s, s32 *, 0x20)) / 3;
  M2C_FIELD(arg0, s32 *, 0x48) += 1;
  if (M2C_FIELD(s, s32 *, 0x24) > (M2C_FIELD(s, s32 *, 0x20) - 28))
  {
    arg0[3]++;
  }
  else
  {
    dx = M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(p, s32 *, 4);
    dz = M2C_FIELD(arg0, s32 *, 12) - M2C_FIELD(p, s32 *, 12);
    if (dx < 0)
    {
      dx = -dx;
    }
    if (dz < 0)
    {
      dz = -dz;
    }
    if (((dx + dz) >> 8) < 32)
    {
      arg0[3]++;
    }
  }
}

void KlonoaShot6_End(s32 arg0)
{
  s32 temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(gGameState.unk_134, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r0, s8 *, 0x27);
  if (temp_r1 == 0)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  KlonoaShot_Destroy((void *) arg0);
}

void KlonoaShot6_WallReturnInit(void *arg0)
{
  s32 v[3];
  u8 *q = M2C_FIELD(arg0, u8 **, 0x50);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = 16;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  KlonoaShot_GetHoldPosition((s32) arg0, q, v);
  M2C_FIELD(arg0, s32 *, 0x10) = ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x18) = ((v[2] - M2C_FIELD(arg0, s32 *, 12)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, u8 *, 3)++;
}

void KlonoaShot6_WallReturn(u8 *arg0)
{
  s32 v[3];
  u8 *p = M2C_FIELD(arg0, u8 **, 0x50);
  if (((M2C_FIELD(arg0, s32 *, 0x4C)++) & 7) == 0)
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  M2C_FIELD(arg0, s32 *, 0x48)++;
  KlonoaShot_GetHoldPosition((s32) arg0, p, v);
  M2C_FIELD(arg0, s32 *, 0x10) = ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x18) = ((v[2] - M2C_FIELD(arg0, s32 *, 12)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  if (M2C_FIELD(arg0, s32 *, 0x48) >= M2C_FIELD(arg0, s32 *, 0x44))
  {
    arg0[3]++;
  }
}

extern void (*const gKlonoaShot6States_049110[])(void *arg0) __asm__("gKlonoaShot6States");

void KlonoaShot6_Update(u8 *arg0)
{
  gKlonoaShot6States_049110[arg0[3]](arg0);
}

extern s32 gKlonoaShotHoldOffsets_049128[][3] __asm__("gKlonoaShotHoldOffsets");

void *KlonoaShot4_Spawn(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v;
  s32 z;
  u8 *s;
  u8 *p = KlonoaShot_Alloc(arg0, arg3);
  if (p == 0)
  {
    return 0;
  }
  s = M2C_FIELD(p, u8 **, 0x38);
  z = 0;
  p[2] = 4;
  p[3] = z;
  Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 2);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 10);
  KlonoaShot_GetHoldPosition((s32) p, arg0, p + 4);
  M2C_FIELD(p, s32 *, 8) = ((M2C_FIELD(arg1, s32 *, 4) + gKlonoaShotHoldOffsets_049128[M2C_FIELD(p, s8 *, 0x2F)][1]) + 0x800) & (-0x100);
  v = 7 & arg2;
  p[0x2F] = v;
  M2C_FIELD(p, s32 *, 0x44) = 15;
  M2C_FIELD(s, s32 *, 0x20) = z;
  Entity_SetHitboxSize(p, 4, 4);
  return p;
}

void KlonoaShot4_Release(u8 *arg0)
{
  if (((u32) M2C_FIELD(arg0, u8 *, 3)) <= 2U)
  {
    M2C_FIELD(arg0, u8 *, 3) = 6U;
  }
}

void KlonoaShot4_Hold(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  if ((M2C_FIELD(temp_r4, s32 *, 0x20) == 0) && ((s32) (0 != Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0))))
  {
    M2C_FIELD(temp_r4, s32 *, 0x20) = 1;
  }
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if ((temp_r0 <= 0) || (M2C_FIELD(temp_r4, s32 *, 0x20) == 1))
  {
    M2C_FIELD(arg0, u8 *, 3) += 1;
  }
  KlonoaShot_GetHoldPosition(arg0, M2C_FIELD(arg0, void **, 0x50), arg0 + 4);
  if (MapCollision_TestDirHigh(arg0 + 4, 8) != 0)
  {
    Player_StopUnlessInertia(arg0);
    M2C_FIELD(arg0, u8 *, 3) = 3U;
  }
}

extern s32 gKlonoaShotVelocities_04924C[][3] __asm__("gKlonoaShotVelocities");

void KlonoaShot4_Launch(u8 *arg0)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x50);
  M2C_FIELD(arg0, s32 *, 0x10) = gKlonoaShotVelocities_04924C[M2C_FIELD(p, s8 *, 0x2F)][0] * 2;
  M2C_FIELD(arg0, s32 *, 0x14) = gKlonoaShotVelocities_04924C[M2C_FIELD(p, s8 *, 0x2F)][1];
  M2C_FIELD(arg0, s32 *, 0x18) = gKlonoaShotVelocities_04924C[M2C_FIELD(p, s8 *, 0x2F)][2] * 2;
  M2C_FIELD(arg0, s32 *, 0x1C) = -(M2C_FIELD(arg0, s32 *, 0x10) / 4);
  M2C_FIELD(arg0, s32 *, 0x20) = -(M2C_FIELD(arg0, s32 *, 0x14) / 4);
  M2C_FIELD(arg0, s32 *, 0x24) = -(M2C_FIELD(arg0, s32 *, 0x18) / 4);
  if (M2C_FIELD(arg0, s32 *, 0x10))
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x10);
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x18);
  }
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  arg0[3]++;
  if (MapCollision_TestDirHigh((s32) (arg0 + 4), 8))
  {
    Player_StopUnlessInertia(arg0);
    arg0[3] = 3;
  }
}

void KlonoaShot4_FlyOut(u8 *arg0)
{
  s32 var_r1;
  s32 var_r0;
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  if ((M2C_FIELD(temp_r5, s32 *, 0x20) == 0) && (Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0))
  {
    M2C_FIELD(temp_r5, s32 *, 0x20) = 1;
  }
  M2C_FIELD(arg0, s32 *, 0x44) += 1;
  if (M2C_FIELD(arg0, s32 *, 0x48) != 0)
  {
    var_r1 = M2C_FIELD(arg0, s32 *, 0x10);
  }
  else
  {
    var_r1 = M2C_FIELD(arg0, s32 *, 0x18);
  }
  if (((M2C_FIELD(arg0, s32 *, 0x4C) * var_r1) <= 0) || (M2C_FIELD(temp_r5, s32 *, 0x20) == 1))
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 3) + 1;
    goto block_11;
  }
  if (MapCollision_TestDirHigh(arg0 + 4, 8) != 0)
  {
    Player_StopUnlessInertia(arg0);
    var_r0 = 3;
    block_11:
    M2C_FIELD(arg0, u8 *, 3) = var_r0;

  }
}

void KlonoaShot4_ReturnInit(u8 *arg0)
{
  s32 v[3];
  u8 *q = M2C_FIELD(arg0, u8 **, 0x50);
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = 8;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  KlonoaShot_GetHoldPosition((s32) arg0, q, v);
  M2C_FIELD(arg0, s32 *, 0x10) = ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x18) = ((v[2] - M2C_FIELD(arg0, s32 *, 0xC)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  arg0[3]++;
}

void KlonoaShot4_Return(u8 *arg0)
{
  s32 v[3];
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  u8 *p = M2C_FIELD(arg0, u8 **, 0x50);
  if ((M2C_FIELD(s, s32 *, 0x20) == 0) && Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0))
  {
    M2C_FIELD(s, s32 *, 0x20) = 1;
  }
  M2C_FIELD(arg0, s32 *, 0x48)++;
  KlonoaShot_GetHoldPosition((s32) arg0, p, v);
  M2C_FIELD(arg0, s32 *, 0x10) = ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x18) = ((v[2] - M2C_FIELD(arg0, s32 *, 12)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  if (M2C_FIELD(arg0, s32 *, 0x48) >= M2C_FIELD(arg0, s32 *, 0x44))
  {
    arg0[3]++;
  }
}

void KlonoaShot4_End(s32 arg0)
{
  s32 temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(gGameState.unk_134, void **, 0x38);
  temp_r1 = (s8) M2C_FIELD(temp_r0, u8 *, 0x27);
  if (temp_r1 == 0)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  KlonoaShot_Destroy((void *) arg0);
}

extern s32 gKlonoaShotVelocities_049464[][3] __asm__("gKlonoaShotVelocities");

void KlonoaShot4_ReleaseInit(u8 *arg0)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x50);
  s32 z;
  u8 b;
  u8 *q;
  KlonoaShot_GetHoldPosition((s32) arg0, p, arg0 + 4);
  b = p[0x2F];
  q = arg0 + 0x2F;
  z = 0;
  *q = b;
  M2C_FIELD(arg0, s32 *, 0x10) = gKlonoaShotVelocities_049464[*((s8 *) q)][0] / 2;
  M2C_FIELD(arg0, s32 *, 0x14) = gKlonoaShotVelocities_049464[*((s8 *) q)][1];
  M2C_FIELD(arg0, s32 *, 0x18) = gKlonoaShotVelocities_049464[*((s8 *) q)][2] / 2;
  M2C_FIELD(arg0, s32 *, 0x1C) = z;
  M2C_FIELD(arg0, s32 *, 0x20) = z;
  M2C_FIELD(arg0, s32 *, 0x24) = z;
  M2C_FIELD(arg0, s32 *, 0x44) = 40;
  M2C_FIELD(arg0, s32 *, 0x4C) = z;
  arg0[3]++;
}
