#include "global.h"

void KlonoaAttack4_State7(u8 *arg0)
{
  void *r = 0;
  s32 t;
  if (((M2C_FIELD(arg0, s32 *, 0x4C)++) & 7) == 0)
  {
    r = Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (((t == 0) || r) || MapCollision_TestDirHigh((s32) (arg0 + 4), 8))
  {
    arg0[3]++;
  }
}

extern void (*const gUnk_082520FC_049530[])(void *arg0) __asm__("gUnk_082520FC");

void KlonoaAttack4_Update(u8 *arg0)
{
  gUnk_082520FC_049530[arg0[3]](arg0);
}

void KlonoaAttack5_Draw(u8 *arg0)
{
  s32 temp_r1;
  s32 var_r4;
  if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 8))
  {
    var_r4 = M2C_FIELD(arg0, s32 *, 0x44) * 4;
    if (var_r4 > 0x200)
    {
      var_r4 = 0x200;
    }
    temp_r1 = Oam_AllocAffineScaleRotate(var_r4, var_r4, 0);
    if (var_r4 > 0x100)
    {
      Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), temp_r1, 1);
    }
    else
    {
      Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), temp_r1, 0);
    }
    Sprite_DrawAffineBlend((void *) M2C_FIELD(arg0, s32 *, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  }
}

void *KlonoaAttack5_Spawn(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *t;
  s32 one;
  u8 *p = Entity_Alloc();
  if (p == 0)
  {
    return 0;
  }
  Entity_Clear((s32) p);
  t = Sprite_Alloc();
  if (t == 0)
  {
    Sprite_Free(0);
    return 0;
  }
  {
    M2C_FIELD(p, void **, 0x34) = t;
    M2C_FIELD(p, s32 *, 0x38) = 0;
    one = 1;
    M2C_FIELD(p, u8 *, 0) = one;
    M2C_FIELD(p, s8 *, 1) = 5;
    M2C_FIELD(p, void (**)(void *), 0x3C) = KlonoaAttack5_Draw;
    M2C_FIELD(p, s8 *, 2) = 5;
    M2C_FIELD(p, s8 *, 3) = 0;
    Sprite_InitGameplay((s32) t, (s32) M2C_FIELD(arg0, u8 *, 1));
    Sprite_SetAnim((s32) M2C_FIELD(p, void **, 0x34), (s32) ((s8) M2C_FIELD(p, u8 *, 0x2F)), 0x10);
    M2C_FIELD(p, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & (-0x100));
    M2C_FIELD(p, s32 *, 8) = 0;
    M2C_FIELD(p, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & (-0x100));
    M2C_FIELD(p, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & (-0x100));
    M2C_FIELD(p, u8 *, 0x2F) = 0U;
    M2C_FIELD(p, s8 *, 0x2D) = (s8) arg2;
    M2C_FIELD(p, s32 *, 0x44) = one;
    Entity_SetHitboxSize(p, 4, 4);
    M2C_FIELD(p, s32 *, 0x30) = (s32) (M2C_FIELD(p, s32 *, 0x30) | 0x04000000);
    return p;
  }
}

void KlonoaAttack5_Init(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 1;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((0x7F & Random_Next()) + 0x78);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void KlonoaAttack5_SpiralOut(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x10) = (gSineTable[(M2C_FIELD(arg0, s32 *, 0x48) & 0xFF) + 0x40] * M2C_FIELD(arg0, s32 *, 0x44)) / M2C_FIELD(arg0, s32 *, 0x50);
  M2C_FIELD(arg0, s32 *, 0x18) = (gSineTable[M2C_FIELD(arg0, s32 *, 0x48) & 0xFF] * M2C_FIELD(arg0, s32 *, 0x44)) / M2C_FIELD(arg0, s32 *, 0x50);
  M2C_FIELD(arg0, s32 *, 0x44)++;
  M2C_FIELD(arg0, s32 *, 0x48) -= 7;
  if (M2C_FIELD(arg0, s32 *, 0x44) >= M2C_FIELD(arg0, s32 *, 0x50))
  {
    arg0[3]++;
  }
}

void KlonoaAttack5_Destroy(s32 arg0)
{
  KlonoaShot_Destroy((void *) arg0);
}

extern void (*const gKlonoaAttack5Funcs_0496F4[])(void *arg0) __asm__("gKlonoaAttack5Funcs");

void KlonoaAttack5_Update(u8 *arg0)
{
  gKlonoaAttack5Funcs_0496F4[arg0[3]](arg0);
}

void KlonoaAttack7_Draw(u8 *arg0)
{
  s32 temp_r0;
  if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 8))
  {
    temp_r0 = Oam_AllocAffineScaleRotate(0x140, 0x140, 0);
    if (temp_r0 != 0)
    {
      Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), temp_r0, 1);
      if (((s32) M2C_FIELD(arg0, s32 *, 0xC)) > ((s32) M2C_FIELD(gGameState.unk_134, s32 *, 0xC)))
      {
        Sprite_DrawAffineBlend((void *) M2C_FIELD(arg0, s32 *, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
        return;
      }
      Sprite_DrawAffine((void *) M2C_FIELD(arg0, s32 *, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
    }
  }
}

void *KlonoaAttack7_Spawn(u8 *arg0, s32 arg1, s32 arg2)
{
  s32 z;
  s32 a;
  s32 r;
  u8 *t;
  u8 *p = Entity_Alloc();
  if (p == 0)
  {
    return 0;
  }
  Entity_Clear((s32) p);
  t = Sprite_Alloc();
  if (t == 0)
  {
    Sprite_Free(0);
    return 0;
  }
  {
    M2C_FIELD(p, u8 **, 0x34) = t;
    z = 0;
    M2C_FIELD(p, s32 *, 0x38) = z;
    p[0] = 1;
    p[1] = 5;
    M2C_FIELD(p, void (**)(u8 *), 0x3C) = KlonoaAttack7_Draw;
    p[2] = 7;
    p[3] = z;
    Sprite_InitGameplay((s32) t, arg0[1]);
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 18);
    a = Random_Next() & 0xFF;
    r = ((Random_Next() & 15) + 16) << 8;
    M2C_FIELD(p, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) + ((r * gSineTable[(a & 0xFF) + 0x40]) >> 11);
    M2C_FIELD(p, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(p, s32 *, 12) = M2C_FIELD(arg0, s32 *, 12) + ((r * gSineTable[a & 0xFF]) >> 11);
    p[0x2F] = z;
    p[0x2D] = arg2;
    M2C_FIELD(p, s32 *, 0x44) = 320;
    Entity_SetHitboxSize(p, 4, 4);
    return p;
  }
}

void KlonoaAttack7_Init(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x140;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((0x7F & Random_Next()) + 0x64);
  m4aSongNumStart(0x231);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void KlonoaAttack7_WaitAnimEnd(u8 *arg0)
{
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void KlonoaAttack7_Destroy(s32 arg0)
{
  KlonoaShot_Destroy((void *) arg0);
}

extern void (*const gKlonoaAttack7Funcs_0498C0[])(void *arg0) __asm__("gKlonoaAttack7Funcs");

void KlonoaAttack7_Update(u8 *arg0)
{
  gKlonoaAttack7Funcs_0498C0[arg0[3]](arg0);
}

void *KlonoaAttack_Spawn(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  u8 *temp_r0;
  temp_r0 = gKlonoaAttackSpawnFuncs[arg4]((void *) arg0, (void *) arg1, arg2, arg3);
  if (temp_r0 != 0)
  {
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x04000000);
  }
  return temp_r0;
}

extern void (*const gKlonoaAttackUpdateFuncs_049904[])(void *arg0) __asm__("gKlonoaAttackUpdateFuncs");

void KlonoaAttack_Update(u8 *arg0)
{
  gKlonoaAttackUpdateFuncs_049904[arg0[2]](arg0);
  Attack_PlayFlaggedHitVoice(arg0);
  M2C_FIELD(arg0, s32 *, 4) += M2C_FIELD(arg0, s32 *, 0x10);
  M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 0xC) += M2C_FIELD(arg0, s32 *, 0x18);
  M2C_FIELD(arg0, s32 *, 0x10) += M2C_FIELD(arg0, s32 *, 0x1C);
  M2C_FIELD(arg0, s32 *, 0x14) += M2C_FIELD(arg0, s32 *, 0x20);
  M2C_FIELD(arg0, s32 *, 0x18) += M2C_FIELD(arg0, s32 *, 0x24);
}

struct T5_049954 { s32 a, b, c; };
extern const struct T5_049954 gBombThrowVelocities_049954[] __asm__("gBombThrowVelocities");

void PangoBomb_Kick(u8 *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s32 *, 0x4C) = 50;
  arg0[0x2F] = arg1;
  M2C_FIELD(arg0, s32 *, 0x10) = gBombThrowVelocities_049954[arg1].a * 2;
  M2C_FIELD(arg0, s32 *, 0x18) = gBombThrowVelocities_049954[arg1].c * 2;
  Sprite_Resume(M2C_FIELD(arg0, void **, 0x34));
}

void PangoBomb_KickTouched(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = Collision_FindNearestByType((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 1, 7);
  if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, s32 *, 0x48) == 1))
  {
    PangoBomb_Kick(temp_r0, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void PangoBomb_Draw(u8 *arg0)
{
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void PangoBomb_DrawExplosion(u8 *arg0)
{
  s32 v0;
  v0 = Oam_AllocAffineScaleRotate(0x140U, 0x140, 0);
  Sprite_SetAffine(M2C_FIELD(arg0, u32 *, 0x34), v0, 1);
  Sprite_DrawAffine(M2C_FIELD(arg0, u32 *, 0x34), 4U + arg0, M2C_FIELD(0x2f + arg0, s8 *, 0x0));
}

void PangoBomb_Destroy(u8 *arg0)
{
  if (arg0[1] == 7)
  {
    u8 *p = M2C_FIELD(gGameState.unk_134, u8 **, 0x38);
    if (M2C_FIELD(p, s8 *, 0x27) == 2)
    {
      if (M2C_FIELD(p, s8 *, 0x26) < 0)
      {
        M2C_FIELD(p, s8 *, 0x26) = ~M2C_FIELD(p, s8 *, 0x26);
      }
      else
      {
        if ((--M2C_FIELD(p, s8 *, 0x26)) < 0)
        {
          M2C_FIELD(p, s8 *, 0x26) = 0;
        }
      }
    }
    Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
    StatsPool_Free(M2C_FIELD(arg0, s32 *, 0x38));
    Entity_Clear((s32) arg0);
  }
}

void PangoBomb_TriggerObjects(u8 *arg0)
{
  struct 
  {
    u32 a : 16;
    u32 b : 16;
  } v;
  s32 it = 0;
  u8 *e;
  u8 *p = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u8 **, 4);
  v.a = M2C_FIELD(p, u16 *, 0xC);
  v.b = M2C_FIELD(p, u16 *, 0xE);
  while ((e = Collision_NextByType((s32) arg0, (s32 *) (arg0 + 4), (s32) (&v), 14, 4, (s32) (&it))) != 0)
  {
    ItemBox_Hit(e);
  }

}

s32 PangoBomb_DestroyIfPlayerDown(s32 arg0)
{
  if (M2C_FIELD(M2C_FIELD(gGameState.unk_134, void **, 0x38), s32 *, 0x2C) & 0x100)
  {
    PangoBomb_Destroy((void *) arg0);
    return -1;
  }
  return 0;
}

void *PangoBomb_Create(u8 *arg0, s32 arg1)
{
  struct 
  {
    s32 v[2];
    volatile s32 tmp;
  } l;
  u8 *s;
  u8 *t;
  s32 a;
  u8 *q;
  u8 *p;
  u8 *q0 = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(q0, s8 *, 0x26) < 0)
  {
    return 0;
  }
  p = Entity_Alloc();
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
    StatsPool_Free((void *) s);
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
  p[1] = 7;
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = PangoBomb_Draw;
  p[0x2D] = arg1;
  M2C_FIELD(p, u8 **, 0x50) = arg0;
  s = M2C_FIELD(p, u8 **, 0x38);
  q = M2C_FIELD(arg0, u8 **, 0x38);
  M2C_FIELD(s, s16 *, 0) = a;
  M2C_FIELD(s, s16 *, 2) = a;
  M2C_FIELD(s, s16 **, 4) = M2C_FIELD(q, s16 **, 4);
  M2C_FIELD(s, s32 *, 8) = M2C_FIELD(q, s32 *, 8);
  M2C_FIELD(s, u16 *, 0x14) = M2C_FIELD(q, u16 *, 0x14);
  M2C_FIELD(s, u16 *, 0x16) = M2C_FIELD(q, u16 *, 0x16);
  M2C_FIELD(s, u16 *, 0x18) = M2C_FIELD(q, u16 *, 0x18);
  M2C_FIELD(s, u16 *, 0x1A) = M2C_FIELD(q, u16 *, 0x1A);
  Entity_SetHitboxSize(p, M2C_FIELD(s, s16 **, 4)[6], M2C_FIELD(s, s16 **, 4)[7]);
  M2C_FIELD(s, s32 *, 0x20) = M2C_FIELD(q, s32 *, 0x20);
  M2C_FIELD(p, s32 *, 0x30) |= 0x7000000;
  {
    u8 *f = GameplayPack_GetFile(36);
    Sprite_InitFile(M2C_FIELD(p, u8 **, 0x34), (s32) f);
  }
  Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 2);
  Inventory_GetEquippedWeaponCode((u8 *) l.v, M2C_FIELD(q0, s8 *, 0x27));
  {
    s32 k = (s16) ((s32 (*)(void *, s32)) Item_GetParam)(l.v, 0);
    Sprite_SetPaletteOffset(M2C_FIELD(p, u8 **, 0x34), k);
  }
  return p;
}

void PangoBomb_ChainExplode(void *arg0, u32 arg1)
{
  struct 
  {
    u32 a : 16;
    u32 b : 16;
  } s;
  s32 n = 0;
  u8 *q = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u8 **, 4);
  u8 *r;
  s.a = M2C_FIELD(q, u16 *, 12);
  s.b = M2C_FIELD(q, u16 *, 14);
  while ((r = Collision_NextByType(arg0, ((u8 *) arg0) + 4, (u8 *) (&s), M2C_FIELD(arg0, u8 *, 0), M2C_FIELD(arg0, u8 *, 1), &n)) != 0)
  {
    if ((M2C_FIELD(r, s32 *, 8) <= 0) && (r[3] < arg1))
    {
      r[3] = arg1;
    }
  }

}

void PangoBomb_SetSubstateOnEnemyHit(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = Collision_FindNearestByCategory((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
  if ((temp_r0 != 0) && (!(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = (s8) arg1;
  }
}

extern s32 gBombThrowVelocities_049C90[][3] __asm__("gBombThrowVelocities");

void *PangoBomb2_Spawn(u8 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
  u8 *s;
  s32 z;
  s32 n;
  u8 *p = PangoBomb_Create(arg0, arg3);
  if (p == 0)
  {
    return 0;
  }
  z = 0;
  p[2] = 2;
  p[3] = z;
  s = M2C_FIELD(arg0, u8 **, 0x38);
  s[0x26]++;
  if (M2C_FIELD(s, s8 *, 0x26) == 3)
  {
    s[0x26] = -s[0x26];
  }
  M2C_FIELD(p, s32 *, 4) = arg1[0] & (~0xFF);
  M2C_FIELD(p, s32 *, 8) = arg1[1] & (~0xFF);
  M2C_FIELD(p, s32 *, 12) = arg1[2] & (~0xFF);
  p[0x2F] = arg2;
  M2C_FIELD(p, s32 *, 0x10) = gBombThrowVelocities_049C90[arg2][0];
  M2C_FIELD(p, s32 *, 0x14) = gBombThrowVelocities_049C90[arg2][1];
  M2C_FIELD(p, s32 *, 0x18) = gBombThrowVelocities_049C90[arg2][2];
  M2C_FIELD(p, s32 *, 0x20) = -16;
  M2C_FIELD(p, s32 *, 0x48) = z;
  M2C_FIELD(p, s32 *, 0x4C) = z;
  if (M2C_FIELD(p, s8 *, 0x2D) == 1)
  {
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), 0, 9);
    n = Sprite_GetLastFrame(M2C_FIELD(p, void **, 0x34));
    Sprite_SetAnimAtFrame(M2C_FIELD(p, void **, 0x34), M2C_FIELD(p, s8 *, 0x2F), 9, gGameState.unk_16C % n);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), 0, 8);
    n = Sprite_GetLastFrame(M2C_FIELD(p, void **, 0x34));
    Sprite_SetAnimAtFrame(M2C_FIELD(p, void **, 0x34), M2C_FIELD(p, s8 *, 0x2F), 8, gGameState.unk_16C % n);
  }
  return p;
}

void PangoBomb2_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void PangoBomb2_Fall(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 8);
  if (temp_r0 < 0)
  {
    PangoBomb_Destroy(arg0);
  }
  else
  {
    if (temp_r0 == 0)
    {
      M2C_FIELD(arg0, s32 *, 8) = temp_r0;
      M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
      M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
      M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
      M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
      Sprite_Stop(M2C_FIELD(arg0, void **, 0x34));
      M2C_FIELD(arg0, s32 *, 0x44) = 0x64;
      M2C_FIELD(arg0, s32 *, 0x48) = 1;
      M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
  }
  PangoBomb_SetSubstateOnEnemyHit(arg0, 3);
}

void PangoBomb2_WaitFuse(u8 *arg0)
{
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r0_5;
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0 = Collision_FindNearestByCategory((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
  if ((temp_r0 != 0) && (!(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_2 = Collision_FindNearestByType((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), (s32) M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1));
  if ((temp_r0_2 != 0) && (!(M2C_FIELD(temp_r0_2, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
  if (temp_r0_3 == 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x4C);
  if (temp_r0_4 != 0)
  {
    temp_r0_5 = temp_r0_4 - 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_5;
    if (temp_r0_5 == 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_5;
      Sprite_Stop(M2C_FIELD(arg0, void **, 0x34));
    }
  }
}

void PangoBomb2_Explode(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  Sprite_ClearShadow(M2C_FIELD(arg0, void **, 0x34));
  if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 1)
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0x34), 0, 0xE);
  }
  else
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0x34), 0, 2);
  }
  M2C_FIELD(arg0, void (**)(void *), 0x3C) = PangoBomb_DrawExplosion;
  M2C_FIELD(temp_r5, s32 **, 4) = gPangoBomb2ExplosionAttack;
  m4aSongNumStart(0x49);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void PangoBomb2_Exploding(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 0x44)) <= 0x47)
  {
    Battle_AttackNext(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
  }
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    PangoBomb_ChainExplode(arg0, 3U);
    PangoBomb_TriggerObjects(arg0);
    PangoBomb_Destroy(arg0);
  }
}

void PangoBomb2_Finish(s32 arg0)
{
  PangoBomb_TriggerObjects((void *) arg0);
  PangoBomb_Destroy((void *) arg0);
}

extern void (*const gPangoBomb2Funcs_049F18[])(void *arg0) __asm__("gPangoBomb2Funcs");

void PangoBomb2_Update(u8 *arg0)
{
  if (PangoBomb_DestroyIfPlayerDown((s32) arg0) >= 0)
  {
    gPangoBomb2Funcs_049F18[arg0[3]](arg0);
  }
}

extern s32 gBombThrowVelocities_049F40[][3] __asm__("gBombThrowVelocities");

void *PangoBomb3_Spawn(u8 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
  u8 *s;
  s32 z;
  s32 n;
  u8 *p = PangoBomb_Create(arg0, arg3);
  if (p == 0)
  {
    return 0;
  }
  z = 0;
  p[2] = 3;
  p[3] = z;
  s = M2C_FIELD(arg0, u8 **, 0x38);
  s[0x26]++;
  if (M2C_FIELD(s, s8 *, 0x26) == 5)
  {
    s[0x26] = -s[0x26];
  }
  M2C_FIELD(p, s32 *, 4) = arg1[0] & (~0xFF);
  M2C_FIELD(p, s32 *, 8) = arg1[1] & (~0xFF);
  M2C_FIELD(p, s32 *, 12) = arg1[2] & (~0xFF);
  p[0x2F] = arg2;
  M2C_FIELD(p, s32 *, 0x10) = gBombThrowVelocities_049F40[arg2][0];
  M2C_FIELD(p, s32 *, 0x14) = gBombThrowVelocities_049F40[arg2][1];
  M2C_FIELD(p, s32 *, 0x18) = gBombThrowVelocities_049F40[arg2][2];
  M2C_FIELD(p, s32 *, 0x20) = -16;
  M2C_FIELD(p, s32 *, 0x48) = z;
  M2C_FIELD(p, s32 *, 0x4C) = z;
  if (M2C_FIELD(p, s8 *, 0x2D) == 1)
  {
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), 0, 7);
    n = Sprite_GetLastFrame(M2C_FIELD(p, void **, 0x34));
    Sprite_SetAnimAtFrame(M2C_FIELD(p, void **, 0x34), M2C_FIELD(p, s8 *, 0x2F), 7, gGameState.unk_16C % n);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), 0, 0);
    n = Sprite_GetLastFrame(M2C_FIELD(p, void **, 0x34));
    Sprite_SetAnimAtFrame(M2C_FIELD(p, void **, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0, gGameState.unk_16C % n);
  }
  return p;
}

void PangoBomb3_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void PangoBomb3_Fall(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    Sprite_Stop(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x44) = 0x96;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
  PangoBomb_SetSubstateOnEnemyHit(arg0, 3);
}

void PangoBomb3_WaitFuse(u8 *arg0)
{
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r0_5;
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0 = Collision_FindNearestByCategory((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
  if ((temp_r0 != 0) && (!(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_2 = Collision_FindNearestByType((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), (s32) M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1));
  if ((temp_r0_2 != 0) && (!(M2C_FIELD(temp_r0_2, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
  if (temp_r0_3 == 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x4C);
  if (temp_r0_4 != 0)
  {
    temp_r0_5 = temp_r0_4 - 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_5;
    if (temp_r0_5 == 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_5;
      Sprite_Stop(M2C_FIELD(arg0, void **, 0x34));
    }
  }
}

void PangoBomb3_Explode(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  Sprite_ClearShadow(M2C_FIELD(arg0, void **, 0x34));
  if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 1)
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0x34), 0, 0xE);
  }
  else
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0x34), 0, 2);
  }
  M2C_FIELD(temp_r5, s32 **, 4) = gPangoBomb3ExplosionAttack;
  m4aSongNumStart(0x49);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void PangoBomb3_Exploding(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 0x44)) <= 0x47)
  {
    Battle_AttackNext(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
  }
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    PangoBomb_ChainExplode(arg0, 3U);
    M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
    PangoBomb_TriggerObjects(arg0);
    PangoBomb_Destroy(arg0);
  }
}

void PangoBomb3_Finish(s32 arg0)
{
  PangoBomb_TriggerObjects((void *) arg0);
  PangoBomb_Destroy((void *) arg0);
}

extern void (*const gPangoBomb3Funcs_04A1B8[])(void *) __asm__("gPangoBomb3Funcs");

void PangoBomb3_Update(u8 *a)
{
  if (PangoBomb_DestroyIfPlayerDown(a) >= 0)
  {
    gPangoBomb3Funcs_04A1B8[a[3]](a);
  }
}

extern V3_04A1E0 gBombThrowVelocities_04A1E0[] __asm__("gBombThrowVelocities");
E_04A1E0 *PangoBomb4_Spawn(E_04A1E0 *a, V3_04A1E0 *b, s32 c, s32 d)
{
  E_04A1E0 *r = PangoBomb_Create(a, d);
  s32 z;
  if (r == 0) return 0;
  z = 0;
  r->st = 4;
  r->sub = z;
  { s8 *q = (s8 *)a->s + 38; if (++*q == 3) *q = -*q; }
  r->x = b->x & ~0xFF;
  r->y = b->y & ~0xFF;
  r->z = b->z & ~0xFF;
  r->dir = c;
  r->vx = gBombThrowVelocities_04A1E0[c].x;
  r->vy = gBombThrowVelocities_04A1E0[c].y;
  r->vz = gBombThrowVelocities_04A1E0[c].z;
  r->ay = -16;
  r->d[1] = z;
  r->d[2] = z;
  if ((s8)M2C_FIELD(r, u8 *, 45) == 1) {
    Sprite_SetAnim((s32)r->spr, 0, 11);
    { u32 v = Sprite_GetLastFrame(r->spr); Sprite_SetAnimAtFrame(r->spr, r->dir, 11, M2C_FIELD(((u8 *) &gGameState), u32 *, 0x16C) % v); }
  } else {
    Sprite_SetAnim((s32)r->spr, 0, 10);
    { u32 v = Sprite_GetLastFrame(r->spr); Sprite_SetAnimAtFrame(r->spr, r->dir, 10, M2C_FIELD(((u8 *) &gGameState), u32 *, 0x16C) % v); }
  }
  return r;
}

void PangoBomb4_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void PangoBomb4_Fall(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    Sprite_Stop(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
  PangoBomb_SetSubstateOnEnemyHit(arg0, 3);
}

void PangoBomb4_WaitFuse(u8 *arg0)
{
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r0_5;
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0 = Collision_FindNearestByCategory((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
  if ((temp_r0 != 0) && (!(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_2 = Collision_FindNearestByType((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), (s32) M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1));
  if ((temp_r0_2 != 0) && (!(M2C_FIELD(temp_r0_2, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
  if (temp_r0_3 == 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x4C);
  if (temp_r0_4 != 0)
  {
    temp_r0_5 = temp_r0_4 - 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_5;
    if (temp_r0_5 == 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_5;
      Sprite_Stop(M2C_FIELD(arg0, void **, 0x34));
    }
  }
}

void PangoBomb4_Explode(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  Sprite_ClearShadow(M2C_FIELD(arg0, void **, 0x34));
  if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 1)
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0x34), 0, 0xE);
  }
  else
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0x34), 0, 2);
  }
  M2C_FIELD(temp_r5, s32 **, 4) = gPangoBomb4ExplosionAttack;
  m4aSongNumStart(0x49);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void PangoBomb4_Exploding(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 0x44)) <= 0x47)
  {
    Battle_AttackNext(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
  }
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    PangoBomb_ChainExplode(arg0, 3U);
    M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
    PangoBomb_TriggerObjects(arg0);
    PangoBomb_Destroy(arg0);
  }
}

void PangoBomb4_Finish(s32 arg0)
{
  PangoBomb_TriggerObjects((void *) arg0);
  PangoBomb_Destroy((void *) arg0);
}

extern void (*const gPangoBomb4Funcs_04A458[])(void *) __asm__("gPangoBomb4Funcs");

void PangoBomb4_Update(u8 *a)
{
  if (PangoBomb_DestroyIfPlayerDown(a) >= 0)
  {
    gPangoBomb4Funcs_04A458[a[3]](a);
  }
}

extern V3_04A480 gBombThrowVelocities_04A480[] __asm__("gBombThrowVelocities");
E_04A480 *PangoBomb5_Spawn(E_04A480 *a, V3_04A480 *b, s32 c, s32 d)
{
  E_04A480 *r = PangoBomb_Create(a, d);
  s32 z;
  if (r == 0) return 0;
  z = 0;
  r->st = 5;
  r->sub = z;
  { s8 *q = (s8 *)a->s + 38; if (++*q == 2) *q = -*q; }
  r->x = b->x & ~0xFF;
  r->y = b->y & ~0xFF;
  r->z = b->z & ~0xFF;
  r->dir = c;
  r->vx = gBombThrowVelocities_04A480[c].x;
  r->vy = gBombThrowVelocities_04A480[c].y;
  r->vz = gBombThrowVelocities_04A480[c].z;
  r->ay = -16;
  r->d[1] = z;
  r->d[2] = z;
  if ((s8)M2C_FIELD(r, u8 *, 45) == 1) {
    Sprite_SetAnim((s32)r->spr, 0, 3);
    { u32 v = Sprite_GetLastFrame(r->spr); Sprite_SetAnimAtFrame(r->spr, r->dir, 3, M2C_FIELD(((u8 *) &gGameState), u32 *, 0x16C) % v); }
  } else {
    Sprite_SetAnim((s32)r->spr, 0, 6);
    { u32 v = Sprite_GetLastFrame(r->spr); Sprite_SetAnimAtFrame(r->spr, r->dir, 6, M2C_FIELD(((u8 *) &gGameState), u32 *, 0x16C) % v); }
  }
  return r;
}
