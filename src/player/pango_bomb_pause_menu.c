#include "global.h"

void PangoBomb5_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void PangoBomb5_Fall(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    Sprite_Stop(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x44) = 0xC8;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
  PangoBomb_SetSubstateOnEnemyHit(arg0, 3);
}

void PangoBomb5_WaitFuse(u8 *arg0)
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

void PangoBomb5_Explode(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  Sprite_ClearShadow(M2C_FIELD(arg0, void **, 0x34));
  if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 1)
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0x34), 0, 0xD);
  }
  else
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0x34), 0, 1);
  }
  M2C_FIELD(temp_r5, s32 **, 4) = gPangoBomb5ExplosionAttack;
  m4aSongNumStart(0x4A);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void PangoBomb5_Exploding(u8 *arg0)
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

void PangoBomb5_Finish(s32 arg0)
{
  PangoBomb_TriggerObjects((void *) arg0);
  PangoBomb_Destroy((void *) arg0);
}

extern void (*const gPangoBomb5Funcs_04A6F8[])(void *) __asm__("gPangoBomb5Funcs");

void PangoBomb5_Update(u8 *a)
{
  if (PangoBomb_DestroyIfPlayerDown(a) >= 0)
  {
    gPangoBomb5Funcs_04A6F8[a[3]](a);
  }
}

void *PangoBomb12_Spawn(void *a, void *b, s32 c, s32 d)
{
  u8 *p = PangoBomb_Create(a, d);
  s32 r;
  s32 g;
  s32 z;
  u8 *s;
  if (p == 0)
  {
    return 0;
  }
  z = 0;
  p[2] = 12;
  p[3] = z;
  s = M2C_FIELD(a, u8 **, 0x38);
  s[0x26]++;
  if (M2C_FIELD(s, s8 *, 0x26) == 10)
  {
    s[0x26] = -s[0x26];
  }
  M2C_FIELD(p, s32 *, 4) = M2C_FIELD(b, s32 *, 0) & (~0xFF);
  M2C_FIELD(p, s32 *, 8) = M2C_FIELD(b, s32 *, 4) & (~0xFF);
  M2C_FIELD(p, s32 *, 12) = M2C_FIELD(b, s32 *, 8) & (~0xFF);
  g = (Random_Next() & 15) * 16;
  r = ((Random_Next() & 15) + 16) << 4;
  M2C_FIELD(p, s32 *, 16) = (gSineTable[(g & 0xFF) + 0x40] * r) >> 11;
  M2C_FIELD(p, s32 *, 20) = z;
  M2C_FIELD(p, s32 *, 24) = (gSineTable[g & 0xFF] * r) >> 11;
  M2C_FIELD(p, s32 *, 32) = -16;
  M2C_FIELD(p, s32 *, 0x48) = z;
  M2C_FIELD(p, s32 *, 0x4C) = z;
  Entity_SetHitboxSize(p, 12, 12);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), 0, 4);
  return p;
}

void PangoBomb12_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void PangoBomb12_Fall(u8 *arg0)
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
}

void PangoBomb12_WaitFuse(u8 *arg0)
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

void PangoBomb12_Explode(u8 *arg0)
{
  u8 *temp_r6;
  temp_r6 = M2C_FIELD(arg0, void **, 0x38);
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  Sprite_ClearShadow(M2C_FIELD(arg0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0x34), 0, 5);
  M2C_FIELD(temp_r6, s32 **, 4) = gUnk_08251550;
  m4aSongNumStart(0x4B);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void PangoBomb12_Exploding(u8 *arg0)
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

void PangoBomb12_Finish(s32 arg0)
{
  PangoBomb_TriggerObjects((void *) arg0);
  PangoBomb_Destroy((void *) arg0);
}

extern void (*const gPangoBomb12Funcs_04A920[])(void *) __asm__("gPangoBomb12Funcs");

void PangoBomb12_Update(u8 *arg0)
{
  gPangoBomb12Funcs_04A920[arg0[3]](arg0);
}

E_04A938 *PangoBomb13_Spawn(E_04A938 *a, s32 b, s32 c, s32 d)
{
  E_04A938 *r = PangoBomb_Create(a, d);
  s32 an, sp, z;
  if (r == 0) return 0;
  z = 0;
  r->st = 13;
  r->sub = z;
  { s8 *q = (s8 *)a->s + 38; if (++*q == 10) *q = -*q; }
  r->dir = z;
  an = Random_Next() & 255;
  sp = ((Random_Next() & 15) + 8) << 8;
  r->x = a->x + (sp * gSineTable[(an & 255) + 64] >> 11);
  r->y = a->y;
  r->z = a->z + (sp * gSineTable[an & 255] >> 11);
  r->d[1] = z;
  r->d[2] = z;
  Entity_SetHitboxSize((u8 *)r, 12, 12);
  Sprite_SetAnim((s32)r->spr, 0, 5);
  Sprite_ClearShadow(r->spr);
  m4aSongNumStart(75);
  return r;
}

void PangoBomb13_WaitAnimEnd(u8 *arg0)
{
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void PangoBomb13_Destroy(s32 arg0)
{
  PangoBomb_Destroy((void *) arg0);
}

extern void (*const gPangoBomb13Funcs_04AA24[])(void *) __asm__("gPangoBomb13Funcs");

void PangoBomb13_Update(u8 *arg0)
{
  gPangoBomb13Funcs_04AA24[arg0[3]](arg0);
}

void PangoBomb_SpawnNone(void)
{
}

extern s32 (*const gPangoBombSpawnFuncs_04AA40[])(void *, s32, s32, s32) __asm__("gPangoBombSpawnFuncs");

s32 PangoBomb_Spawn(void *a, s32 b, s32 c, s32 d)
{
  u8 *p = M2C_FIELD(M2C_FIELD(a, void **, 0x38), u8 **, 4);
  return gPangoBombSpawnFuncs_04AA40[*p](a, b, c, d);
}

extern void (*const gPangoBombUpdateFuncs_04AA60[])(void *arg0) __asm__("gPangoBombUpdateFuncs");
void PangoBomb_Update(E_04AA60 *a)
{
  gPangoBombUpdateFuncs_04AA60[a->st](a);
  if (a->active) {
    Attack_PlayFlaggedHitVoice(a);
    if (MapCollision_TestMove(a, &a->x, &a->vx)) { a->vx = 0; a->vz = 0; a->ax = 0; a->az = 0; }
    a->x += a->vx; a->y += a->vy; a->z += a->vz;
    a->vx += a->ax; a->vy += a->ay; a->vz += a->az;
    if (a->y < 0) { a->y = 0; a->vy = 0; a->ay = 0; }
  }
}

void sub_0804AADC(void)
{
}

void Sound_SetMasterVolume(s32 arg0)
{
  s32 var_r1;
  var_r1 = arg0;
  if (var_r1 == 0)
  {
    var_r1 = 1;
  }
  m4aSoundMode((0xF & var_r1) << 0xC);
}

s32 PauseMenu_TryOpen(u8 *arg0)
{
  if (((u8) gInput.unk_00) != 0)
  {
    M2C_FIELD(arg0, s8 *, 1) = 1;
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    gInput.unk_01 = 1;
    m4aSongNumStart(0x7A);
    Sound_FadeOutPlayers(0x800006FFU, 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    return 1;
  }
  return 0;
}

s32 StageTitle_Init(u8 *arg0, s32 arg1)
{
  s32 n;
  s32 flag;
  s32 i;
  s32 a;
  s32 w;
  u8 *f;
  u8 *buf;
  u8 *pal;
  void *q;
  if (((arg1 & 0xFFFF) && (M2C_FIELD((s8 *) (&gGameState), s8 *, 0xCC) != 10)) && (Progress_CheckStageCleared(M2C_FIELD((s8 *) (&gGameState), s8 *, 0xCC), M2C_FIELD((s8 *) (&gGameState), s8 *, 0xCD)) == 0))
  {
    arg1 = 0;
  }
  flag = 1;
  switch (arg1)
  {
    case 0x01010000:
      n = 1;
      break;

    case 0x01020000:
      n = 2;
      break;

    case 0x01030000:
      n = 3;
      break;

    case 0x01040000:
      n = 4;
      break;

    case 0x01050000:
      n = 5;
      break;

    case 0x01060000:
      n = 6;
      break;

    case 0x02010000:
      n = 7;
      break;

    case 0x02020000:
      n = 8;
      break;

    case 0x02030000:
      n = 9;
      flag = 0;
      break;

    case 0x02040000:
      n = 10;
      flag = 0;
      break;

    case 0x03010000:
      n = 11;
      break;

    case 0x03020000:
      n = 12;
      break;

    case 0x03030000:
      n = 13;
      break;

    case 0x03040000:
      n = 14;
      break;

    case 0x03050000:
      n = 15;
      break;

    case 0x04010000:
      n = 16;
      break;

    case 0x04020000:
      n = 17;
      flag = 0;
      break;

    case 0x04030000:
      n = 18;
      break;

    case 0x04040000:
      n = 19;
      break;

    case 0x05010000:
      n = 20;
      break;

    case 0x05020000:
      n = 21;
      break;

    case 0x05030000:
      n = 22;
      break;

    case 0x05040000:
      n = 23;
      break;

    case 0x06010000:
      n = 24;
      break;

    case 0x06020000:
      n = 25;
      break;

    case 0x06030000:
      n = 26;
      break;

    case 0x07010000:
      n = 27;
      break;

    case 0x07020000:
      n = 28;
      break;

    case 0x07030000:
      n = 29;
      break;

    case 0x08010000:
      n = 30;
      break;

    case 0x01030001:
      n = 31;
      break;

    case 0x01040001:

    case 0x0A010001:
      n = 32;
      break;

    case 0x01060001:
      n = 49;
      break;

    case 0x02040001:

    case 0x0A020001:
      n = 33;
      flag = 0;
      break;

    case 0x03050001:

    case 0x0A030001:
      n = 34;
      break;

    case 0x04040001:

    case 0x0A040001:
      n = 35;
      break;

    case 0x05040001:

    case 0x0A050001:
      n = 36;
      break;

    case 0x06030001:

    case 0x0A060001:
      n = 37;
      break;

    case 0x07030001:

    case 0x0A070001:
      n = 38;
      break;

    case 0x08010001:

    case 0x0A080001:
      n = 39;
      break;

    case 0x08010002:

    case 0x0A080002:
      n = 40;
      break;

    case 0x08010003:

    case 0x0A080003:
      n = 41;
      break;

    case 0x0B010000:
      n = 42;
      break;

    case 0x0C010000:
      n = 43;
      flag = 0;
      break;

    case 0x0D010000:
      n = 44;
      break;

    case 0x0E010000:
      n = 45;
      break;

    case 0x0F010000:
      n = 46;
      break;

    case 0x10010000:
      n = 47;
      break;

    case 0x11010000:
      n = 48;
      break;

    default:
      M2C_FIELD((s8 *) (&gGameState), u8 *, 0x11F) = 0;
      return 0;

  }

  M2C_FIELD(arg0, u8 *, 2) = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = 0x180;
  f = GameplayPack_GetFile(35);
  M2C_FIELD(arg0, u8 **, 0x50) = f;
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  pal = gUnk_0202B000;
  buf = pal - 0x3000;
  BytePair_Decompress(TpArchive_GetFile(f, n), (s32) buf);
  w = Ct_GetTileSize(buf);
  q = Ct_GetTiles(buf);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(buf, 14, 0, 1);
  VramQueue_AddVram((s32) q, w, 0x7000);
  Ct_DrawMapToBuffer(buf, 0x180, 14, (s32) pal);
  a = 0x39C0;
  for (i = 0; i < 6; i++)
  {
    VramQueue_AddVram((s32) pal, 0x2C, a);
    a += 0x40;
    pal += 0x40;
  }

  if (flag == 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = 6;
    M2C_FIELD(arg0, u8 *, 0x2D) = flag;
  }
  else
  {
    s32 z = 0;
    M2C_FIELD(arg0, u8 *, 0x2D) = 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = IoRegs_Get(0x04000048);
    M2C_FIELD(arg0, s32 *, 0x4C) |= IoRegs_Get(0x04000000) << 16;
    IoRegs_Set(0x04000040, 0xB0);
    IoRegs_Set(0x04000044, 0x3868);
    IoRegs_Set(0x04000042, 0xB0);
    IoRegs_Set(0x04000046, 0xA0);
    IoRegs_Set(0x04000048, 0x1F3F);
    IoRegs_Set(0x04000050, 0x3F41);
    IoRegs_Set(0x04000052, 0x1000);
    IoRegs_Set(0x04000000, 0x7F60);
    M2C_FIELD(arg0, u8 *, 2) = z;
  }
  M2C_FIELD((s8 *) (&gGameState), u8 *, 0x11E) = 0;
  M2C_FIELD(arg0, u8 *, 1) = 2;
}

void StageTitle_StartFadeIn(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x30;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void StageTitle_FadeIn(struct E_04B11C *a)
{
  u16 v = a->n >> 2;
  IoRegs_Set(0x4000052, (v << 8) | (16 - v));
  if (!(a->n--))
  {
    a->n = 120;
    a->st++;
  }
}

void StageTitle_Hold(struct E_04B158 *a)
{
  if (!(a->n--))
  {
    a->n = 48;
    a->st++;
  }
}

void PauseMenu_ClearTilemapRows(void)
{
  s32 var_r4;
  s32 var_r5;
  var_r5 = 0x3800;
  var_r4 = 0xF;
  do
  {
    VramQueue_AddVram((s32) gBlankTilemapRow, 0x2C, var_r5);
    var_r5 += 0x40;
    var_r4 -= 1;
  }
  while (var_r4 >= 0);
}

void Bg_ClearTilemapRows(s32 arg0)
{
  s32 var_r4;
  s32 var_r5;
  var_r4 = arg0 << 0xB;
  var_r5 = 0x13;
  do
  {
    VramQueue_AddVram((s32) gBlankTilemapRow, 0x2C, var_r4);
    var_r4 += 0x40;
    var_r5 -= 1;
  }
  while (var_r5 >= 0);
}

void StageTitle_FadeOut(u8 *arg0)
{
  s32 temp_r1;
  temp_r1 = ((struct { u8 pad[68]; u32 : 2; u32 f : 16; } *) (arg0))->f;
  IoRegs_Set(0x04000052, (u16) (temp_r1 | ((0x10 - temp_r1) << 8)));
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    IoRegs_Set(0x04000048, (u16) ((struct { u8 pad[0x4C]; u32 f; } *) (arg0))->f);
    IoRegs_Set(0x04000000, (u16) (((u32) ((struct { u8 pad[0x4C]; u32 f; } *) (arg0))->f) >> 0x10));
    gGameState.unk_11E = 1;
    IoRegs_Set(0x04000052, 0x10U);
    PauseMenu_ClearTilemapRows();
    ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f = 0x30;
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
  }
}

void StageTitle_RestoreBlend(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  u16 var_r1;
  u16 var_r2;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f >> 2;
  var_r2 = (u16) temp_r0;
  var_r1 = 0x10 - temp_r0;
  if (((u32) var_r1) > 8U)
  {
    var_r1 = 8;
  }
  if (((u32) var_r2) <= 0xBU)
  {
    var_r2 = 0xC;
  }
  IoRegs_Set(0x04000052, (u16) (var_r2 | (var_r1 << 8)));
  temp_r0_2 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f += 1;
  }
}

void StageTitle_Finish(u8 *arg0)
{
  IoRegs_Set(0x04000052, 0x80CU);
  gGameState.unk_11F = 0;
  M2C_FIELD(arg0, s8 *, 1) = 1;
  M2C_FIELD(arg0, s8 *, 2) = 1;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void StageTitle_StartPlain(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0xF0;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void StageTitle_HoldPlain(struct E_04B2C4 *a)
{
  if (!(a->n--))
  {
    a->st++;
    PauseMenu_ClearTilemapRows();
  }
}

void StageTitle_Abort(void)
{
  IoRegs_Set(0x04000052, 0x80CU);
  gGameState.unk_11F = 0;
}

void StageTitle_Idle(void)
{
}

extern void (*const gStageTitleFuncs_04B310[])(void *a) __asm__("gStageTitleFuncs");
void StageTitle_Update(E_04B310 *a)
{
  s32 p;
  gStageTitleFuncs_04B310[a->st](a);
  if (PauseMenu_TryOpen((u8 *)a) == 1 || M2C_FIELD(((u8 *) &gGameState), u8 *, 212) == 1 || (s8)M2C_FIELD(((u8 *) &gGameState), u8 *, 0x123) == 1) {
    p = a->f2D;
    if (p == 1) {
      IoRegs_Set(0x4000048, a->d[2]);
      IoRegs_Set(0x4000000, (u32)a->d[2] >> 16);
      M2C_FIELD(((u8 *) &gGameState), u8 *, 0x11E) = p;
      IoRegs_Set(0x4000052, 0x80C);
    }
    M2C_FIELD(((u8 *) &gGameState), u8 *, 0x11F) = 0;
    if (M2C_FIELD(((u8 *) &gGameState), u8 *, 212) == 1 || (s8)M2C_FIELD(((u8 *) &gGameState), u8 *, 0x123) == 1) a->st = 10;
    else PauseMenu_ClearTilemapRows();
  }
}

void PauseMenu_Create(void)
{
  u8 *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear(temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 9;
    M2C_FIELD(temp_r0, s8 *, 1) = 1;
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    M2C_FIELD(temp_r0, s8 *, 3) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) |= 0x1000;
    if (gGameState.unk_11F != 0)
    {
      StageTitle_Init(temp_r0, ((((s8) gGameState.unk_CC) << 0x18) | (((s8) gGameState.unk_CD) << 0x10)) | (gGameState.unk_11F - 1));
    }
  }
}

void PauseMenu_WaitForPause(s32 arg0)
{
  PauseMenu_TryOpen((void *) arg0);
}

void PauseMenu_Hide(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 var_r4;
  s32 var_r5;
  var_r5 = 0x3800;
  var_r4 = 0xF;
  do
  {
    VramQueue_AddVram((s32) gBlankTilemapRow, 0x2C, var_r5);
    var_r5 += 0x40;
    var_r4 -= 1;
  }
  while (var_r4 >= 0);
}

void PauseMenu_DrawMainTilemap(void)
{
  u8 *p;
  u8 *q;
  s32 n;
  p = GameplayPack_GetFile(12);
  q = TpArchive_GetFile(p, 4);
  Ct_DrawMapToScreenblock(q, 308, 11, 7, 0, 21);
  n = ((s32 (*)(u8 *a)) Ct_GetTileSetWidth)(q);
  q = TpArchive_GetFile(p, 5);
  Ct_DrawMapToScreenblock(q, n + 308, 11, 7, 0, 23);
  n += ((s32 (*)(u8 *a)) Ct_GetTileSetWidth)(q);
  q = TpArchive_GetFile(p, 7);
  Ct_DrawMapToScreenblock(q, n + 308, 11, 7, 0, 25);
  n += ((s32 (*)(u8 *a)) Ct_GetTileSetWidth)(q);
  q = TpArchive_GetFile(p, 9);
  Ct_DrawMapToScreenblock(q, n + 308, 11, 7, 0, 27);
  n += ((s32 (*)(u8 *a)) Ct_GetTileSetWidth)(q);
  q = TpArchive_GetFile(p, 1);
  Ct_DrawMapToScreenblock(q, n + 308, 11, 7, 0, 20);
  n += ((s32 (*)(u8 *a)) Ct_GetTileSetWidth)(q);
  q = TpArchive_GetFile(p, 2);
  Ct_DrawMapToScreenblock(q, n + 308, 11, 7, 0, 29);
}

void PauseMenu_DrawMainPage(void)
{
  PauseMenu_DrawMainTilemap();
}

void Bg_QueueCopyTilemapRect(s32 a, u8 b, s32 c, s32 d, s32 w, s32 h, u8 bl)
{
  u32 dst;
  u32 src;
  s32 i;
  s32 w2;
  s32 a2;
  s32 b2;
  s32 c2;
  s32 d2;
  s32 bl2;
  s32 qa2;
  s32 qb2;
  s32 qc2;
  s32 qd2;
  s32 qbl2;
  a &= 31;
  b2 = b & 31;
  c = 31 & c;
  d2 = d & 31;
  bl &= 31;
  qbl2 = bl << 11;
  dst = (u32) (((((u8 *) 0x6000000) + qbl2) + (a << 1)) + (b2 << 6));
  src = (qbl2 + (c << 1)) + (d2 << 6);
  w2 = w << 1;
  for (i = 0; i < h; i++)
  {
    VramQueue_AddVram(dst, w2, src);
    dst += 64;
    src += 64;
  }

}

s32 PauseMenu_DrawMainItems(E_04B5B4 *a)
{
  s32 n, m;
  u8 *q, *p;
  p = GameplayPack_GetFile(12);
  if (a->d[0] == 0) q = TpArchive_GetFile(p, 4); else q = TpArchive_GetFile(p, 3);
  m = Ct_GetTileSize(q);
  ((s32 (*)(s32, s32, s32)) VramQueue_AddVram)((s32)Ct_GetTiles(q), m, 0x6680);
  n = ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(q);
  if (a->d[0] == 1) q = TpArchive_GetFile(p, 6); else q = TpArchive_GetFile(p, 5);
  m = Ct_GetTileSize(q);
  ((s32 (*)(s32, s32, s32)) VramQueue_AddVram)((s32)Ct_GetTiles(q), m, n * 32 + 0x6680);
  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(q);
  if (a->d[0] == 2) q = TpArchive_GetFile(p, 8); else q = TpArchive_GetFile(p, 7);
  m = Ct_GetTileSize(q);
  ((s32 (*)(s32, s32, s32)) VramQueue_AddVram)((s32)Ct_GetTiles(q), m, n * 32 + 0x6680);
  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(q);
  if (a->d[0] == 3) q = TpArchive_GetFile(p, 10); else q = TpArchive_GetFile(p, 9);
  m = Ct_GetTileSize(q);
  ((s32 (*)(s32, s32, s32)) VramQueue_AddVram)((s32)Ct_GetTiles(q), m, n * 32 + 0x6680);
  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(q);
  return n;
}

void PauseMenu_LoadMainTiles(s32 arg0)
{
  s32 n;
  s32 m;
  u8 *q;
  u8 *p;
  p = GameplayPack_GetFile(12);
  n = PauseMenu_DrawMainItems((void *) arg0);
  q = TpArchive_GetFile(p, 1);
  m = Ct_GetTileSize(q);
  ((s32 (*)(s32, s32, s32)) VramQueue_AddVram)((s32) Ct_GetTiles(q), m, (n * 32) + 0x6680);
  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(q);
  q = TpArchive_GetFile(p, 2);
  m = Ct_GetTileSize(q);
  ((s32 (*)(s32, s32, s32)) VramQueue_AddVram)((s32) Ct_GetTiles(q), m, (n * 32) + 0x6680);
  Ct_LoadBgTiles(q, (n * 32) + 0x6680, 1);
  Bg_QueueCopyTilemapRect(0, 20, 4, 5, 14, 10, 7);
}

void PauseMenu_MainInit(u8 *arg0)
{
  PauseMenu_ClearTilemapRows();
  PauseMenu_DrawMainPage();
  PauseMenu_LoadMainTiles((s32) arg0);
  gGameState.unk_11D = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Sound_ResumeAfterPause(void)
{
  u8 *g = (u8 *) (&gGameState);
  if (g[0x16B] == 0)
  {
    if (M2C_FIELD(g, s8 *, 0x106) == 0)
    {
      Sound_FadeInPlayers(0x800006FF, 3);
    }
    else
    {
      Sound_FadeInPlayers(4, 3);
    }
  }
  else
  {
    if (g[0x16B] == 7)
    {
      Sound_FadeInPlayers(0x8000045D, 1);
    }
    else
    {
      if (g[0x16B] == 3)
      {
        Sound_FadeInPlayers(0x8000045F, 1);
      }
      else
      {
        if (g[0x16B] == 5)
        {
          Sound_FadeInPlayers(0x8000047D, 1);
        }
      }
    }
  }
}

struct S_04B7F8 { u8 f[8]; volatile u16 a[4]; };

void PauseMenu_MainConfirm(u8 *a)
{
  if ((*((struct S_04B7F8 *) (&gInput))).a[1] & 1)
  {
    switch (M2C_FIELD(a, s32 *, 0x44))
    {
      case 0:

      default:
      {
        u8 z = 0;
        a[2] = 3;
        a[3] = z;
      }
        m4aSongNumStart(0x26F);
        break;

      case 1:
        a[3] = 2;
        m4aSongNumStart(0x79);
        break;

      case 2:
        a[3] = 6;
        m4aSongNumStart(0x79);
        break;

      case 3:
        a[3] = 4;
        m4aSongNumStart(0x79);
        break;

    }

  }
}

struct S_04B854 { u8 f[8]; volatile u16 a[4]; };

void PauseMenu_MainInput(void *a)
{
  s32 v2;
  u16 v1;
  s32 v0;
  s32 r = 0;
  if ((*((struct S_04B854 *) (&gInput))).a[2] & 0x40)
  {
    if (v0 = (--M2C_FIELD(a + 0x44, s32 *, 0x0)) >= 0)
    {
      goto s;
    }
    M2C_FIELD(a, s32 *, 0x44) = 0;
    goto z;
  }
  else
  {
    if (0x80 & (*((struct S_04B854 *) (&gInput))).a[2])
    {
      v2 = 4;
      if ((++M2C_FIELD(a + 0x44, s32 *, 0x0)) < v2)
      {
        goto s;
      }
      M2C_FIELD(a + 0x44, s32 *, 0x0) = 3;
      goto z;
      s:
      m4aSongNumStart(0x78);

      z:
      M2C_FIELD(a, s32 *, 0x48) = 0;

      M2C_FIELD(a, s32 *, 0x4C) = 0;
      M2C_FIELD(a + 0x50, s32 *, 0x0) = 0;
      r = 1;
    }
  }
  PauseMenu_MainConfirm(a);
  if (r == (v1 = 1))
  {
    PauseMenu_DrawMainItems(a);
  }
}

void PauseMenu_MainRun(s32 arg0)
{
  PauseMenu_MainInput((void *) arg0);
}

void PauseMenu_ButtonConfigInit(u8 *arg0)
{
  s32 temp_r4_2;
  s8 temp_r4;
  u8 *temp_r1;
  u8 *var_r5;
  PauseMenu_ClearTilemapRows();
  Ct_DrawMapToScreenblock(TpArchive_GetFile(GameplayPack_GetFile(0xC), 0xE), 0x134, 0xB, 7, 0, 0x14);
  temp_r1 = GameplayPack_GetFile(0xC);
  temp_r4 = gGameState.unk_F9;
  if (temp_r4 == 0)
  {
    var_r5 = TpArchive_GetFile(temp_r1, 0xE);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) temp_r4;
  }
  else
  {
    var_r5 = TpArchive_GetFile(temp_r1, 0xF);
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
  }
  temp_r4_2 = Ct_GetTileSize(var_r5);
  VramQueue_AddVram((s32) Ct_GetTiles(var_r5), temp_r4_2, 0x6680);
  Bg_QueueCopyTilemapRect(0, 0x14, 0, 6, 0x16, 7, 7);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void PauseMenu_ButtonConfigRun(E_04B960 *a)
{
  u8 *p, *q;
  s32 m, f = 0;
  if ((*(KS_04B960 *) &gInput).new & 32) {
    if (a->d[1] != 0) { a->d[1] = 0; m4aSongNumStart(120); f = 1; }
  } else if ((*(KS_04B960 *) &gInput).new & 16) {
    if (a->d[1] != 1) { a->d[1] = 1; m4aSongNumStart(120); f = 1; }
  } else if ((*(KS_04B960 *) &gInput).new & 2) {
    m4aSongNumStart(0x26F);
    a->sub = 0;
    return;
  } else if ((*(KS_04B960 *) &gInput).new & 1) {
    if (a->d[1] == 0) {
      M2C_FIELD(((u8 *) &gGameState), u16 *, 252) = 0x200;
      M2C_FIELD(((u8 *) &gGameState), u16 *, 254) = 0x100;
      M2C_FIELD(((u8 *) &gGameState), u8 *, 249) = 0;
    } else {
      M2C_FIELD(((u8 *) &gGameState), u16 *, 252) = 0x100;
      M2C_FIELD(((u8 *) &gGameState), u16 *, 254) = 0x200;
      M2C_FIELD(((u8 *) &gGameState), u8 *, 249) = 1;
    }
    m4aSongNumStart(121);
    a->sub = 0;
    return;
  }
  if (f == 1) {
    p = GameplayPack_GetFile(12);
    if (a->d[1] == 0) q = TpArchive_GetFile(p, 14); else q = TpArchive_GetFile(p, 15);
    m = Ct_GetTileSize(q);
    ((s32 (*)(s32 a, s32 b, s32 c)) VramQueue_AddVram)((s32)Ct_GetTiles(q), m, 0x6680);
  }
}

void PauseMenu_MessageConfigInit(u8 *arg0)
{
  u8 *a;
  u8 *b;
  u8 *c;
  u8 *q;
  s32 w;
  s32 n;
  s32 m;
  s32 d;
  s32 v;
  s32 k;
  PauseMenu_ClearTilemapRows();
  a = GameplayPack_GetFile(0xC);
  q = TpArchive_GetFile(a, 0xC);
  Ct_DrawMapToScreenblock(q, 0x134, 0xB, 7, 0, 0x17);
  n = ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(q);
  q = TpArchive_GetFile(a, 0xB);
  Ct_DrawMapToScreenblock(q, n + 0x134, 0xB, 7, 0, 0x15);
  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(q);
  q = TpArchive_GetFile(a, 1);
  Ct_DrawMapToScreenblock(q, n + 0x134, 0xB, 7, 0, 0x14);
  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(q);
  q = TpArchive_GetFile(a, 2);
  n += 0x134;
  Ct_DrawMapToScreenblock(q, n, 0xB, 7, 0, 0x19);
  b = GameplayPack_GetFile(0xC);
  if (((s8) gGameState.unk_FA) == 1)
  {
    c = TpArchive_GetFile(b, 0xC);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
  }
  else
  {
    c = TpArchive_GetFile(b, 0xD);
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
  }
  d = Ct_GetTileSize(c);
  VramQueue_AddVram((s32) Ct_GetTiles(c), d, 0x6680);
  m = ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(c);
  c = TpArchive_GetFile(b, 0xB);
  d = Ct_GetTileSize(c);
  VramQueue_AddVram((s32) Ct_GetTiles(c), d, (m << 5) + 0x6680);
  m += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(c);
  c = TpArchive_GetFile(b, 1);
  d = Ct_GetTileSize(c);
  VramQueue_AddVram((s32) Ct_GetTiles(c), d, (m << 5) + 0x6680);
  m += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(c);
  c = TpArchive_GetFile(b, 2);
  d = Ct_GetTileSize(c);
  VramQueue_AddVram((s32) Ct_GetTiles(c), d, (m <<= 5, m += 0x6680));
  Ct_LoadBgTiles(c, m, 1);
  Bg_QueueCopyTilemapRect(0, 0x14, 4, 7, 0xE, 6, 7);
  M2C_FIELD(arg0, u8 *, 3)++;
}

void PauseMenu_MessageConfigRun(u8 *arg0)
{
  s32 temp_r4;
  s32 var_r5;
  u8 *temp_r0;
  u8 *temp_r1;
  var_r5 = 0;
  if (0x20 & gInput.unk_0A)
  {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x48) = 0;
      goto block_6;
    }
    goto block_14;
  }
  if (0x10 & gInput.unk_0A)
  {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 1)
    {
      M2C_FIELD(arg0, s32 *, 0x48) = 1;
      block_6:
      m4aSongNumStart(0x78);

      var_r5 = 1;
    }
    goto block_14;
  }
  if (2 & gInput.unk_0A)
  {
    m4aSongNumStart(0x26F);
    M2C_FIELD(arg0, s8 *, 3) = 0;
    return;
  }
  if (1 & gInput.unk_0A)
  {
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0)
    {
      gGameState.unk_FA = 1;
    }
    else
    {
      gGameState.unk_FA = 0;
    }
    m4aSongNumStart(0x79);
    M2C_FIELD(arg0, s8 *, 3) = 0;
    return;
  }
  block_14:
  if (var_r5 == 1)
  {
    temp_r1 = GameplayPack_GetFile(0xC);
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0)
    {
      temp_r0 = TpArchive_GetFile(temp_r1, 0xC);
    }
    else
    {
      temp_r0 = TpArchive_GetFile(temp_r1, 0xD);
    }
    temp_r4 = Ct_GetTileSize(temp_r0);
    VramQueue_AddVram(Ct_GetTiles(temp_r0), temp_r4, 0x6680);
  }

}

void PauseMenu_DrawFrameNumber(s32 arg0)
{
  Bg_QueueCopyTilemapRect(arg0 * 2, 0x1A, 0xA, 0xA, 2, 2, 7);
}

void PauseMenu_FrameConfigInit(u8 *arg0)
{
  s32 temp_r5;
  s8 temp_r0_3;
  u8 *temp_r0;
  u8 *temp_r0_2;
  PauseMenu_ClearTilemapRows();
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  temp_r0 = TpArchive_GetFile(GameplayPack_GetFile(0xC), 0x10);
  Ct_DrawMapToScreenblock(temp_r0, 0x134, 0xB, 7, 0, 0x14);
  Ct_GetTileSetWidth(temp_r0);
  temp_r0_2 = TpArchive_GetFile(GameplayPack_GetFile(0xC), 0x10);
  temp_r5 = Ct_GetTileSize(temp_r0_2);
  VramQueue_AddVram((s32) Ct_GetTiles(temp_r0_2), temp_r5, 0x6680);
  Ct_GetTileSetWidth(temp_r0_2);
  Bg_QueueCopyTilemapRect(0, 0x14, 6, 7, 0xC, 6, 7);
  Bg_QueueCopyTilemapRect(0xC, 0x14, 8, 0xA, 2, 2, 7);
  Bg_QueueCopyTilemapRect(0xE, 0x14, 0xE, 0xA, 2, 2, 7);
  temp_r0_3 = (s8) gGameState.unk_105;
  M2C_FIELD(arg0, s32 *, 0x48) = (s32) temp_r0_3;
  PauseMenu_DrawFrameNumber((s32) temp_r0_3);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

extern u8 gInput_04BDD4[] __asm__("gInput");
extern u8 gGameState_04BDD4[] __asm__("gGameState");

void PauseMenu_FrameConfigRun(N_04BDD4 *a)
{
  if ((a->x4C & 7) == 1)
  {
    Palette_LoadSlot(12, 0, (u16 *) gBlankTilemapRow);
    Palette_LoadSlot(13, 0, (u16 *) gBlankTilemapRow);
    a->x4C++;
  }
  else
  {
    if ((a->x4C & 7) == 2)
    {
      a->x50 = Hud_LoadFrame(a->x48);
      Hud_DrawStatus();
      a->x4C++;
    }
    else
    {
      if ((a->x4C & 7) == 3)
      {
        ((s32 (*)(s32 a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(a->x50, 12, 0, 1);
        Bg_QueueCopyTilemapRect(12, 20, 8, 10, 2, 2, 7);
        Bg_QueueCopyTilemapRect(14, 20, 14, 10, 2, 2, 7);
        if (a->x4C == 3)
        {
          a->x4C = 0;
        }
        else
        {
          a->p[3] = 0;
        }
      }
      else
      {
        if (a->x4C == 0)
        {
          if (((struct { u8 pad[12]; volatile u16 f; } *) (gInput_04BDD4))->f & 32)
          {
            if ((--a->x48) < 0)
            {
              a->x48 = 10;
            }
            PauseMenu_DrawFrameNumber(a->x48);
            m4aSongNumStart(120);
            Bg_QueueCopyTilemapRect(16, 20, 8, 10, 2, 2, 7);
            a->x4C = 1;
          }
          else
          {
            if (((struct { u8 pad[12]; volatile u16 f; } *) (gInput_04BDD4))->f & 16)
            {
              if ((++a->x48) > 10)
              {
                a->x48 = 0;
              }
              PauseMenu_DrawFrameNumber(a->x48);
              m4aSongNumStart(120);
              Bg_QueueCopyTilemapRect(18, 20, 14, 10, 2, 2, 7);
              a->x4C = 1;
            }
            else
            {
              if (((struct { u8 pad[10]; volatile u16 f; } *) (gInput_04BDD4))->f & 2)
              {
                m4aSongNumStart(0x26F);
                a->x48 = ((struct { u8 pad[0x105]; s8 f; } *) (gGameState_04BDD4))->f;
                a->x4C = 0x8001;
              }
              else
              {
                if (((struct { u8 pad[10]; volatile u16 f; } *) (gInput_04BDD4))->f & 1)
                {
                  gGameState_04BDD4[0x105] = a->x48;
                  m4aSongNumStart(121);
                  a->p[3] = 0;
                }
              }
            }
          }
        }
      }
    }
  }
}
