#include "global.h"

void PressStartLetter_Destroy(s32 arg0)
{
  Entity_Clear(arg0);
}

void PressStartLetter_Update(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10));
  M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14));
  M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x1C));
  M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20));
  gPressStartLetterStates[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

void PressStart_CreateLetters(s32 arg0)
{
  u8 s[20];
  s32 i;
  s32 x;
  s32 y;
  memcpy(s, gPressStartString, 19);
  memset(s + 19, 0, 1);
  x = 65;
  y = 125;
  for (i = 0; i < 11; i++)
  {
    if (s[i] != 32)
    {
      PressStartLetter_Create(s[i], x, y, i, arg0);
    }
    x += 10;
  }

}

void TitleSpark_Draw(u8 *arg0)
{
  Oam_AddPriority(M2C_FIELD(arg0, s32 *, 0x50) + ((((s32) M2C_FIELD(arg0, s32 *, 0x4C)) >> 2) & 3), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2D)), ((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8, ((s32) M2C_FIELD(arg0, s32 *, 8)) >> 8, 0, 0);
}

void TitleSpark_Create(s32 arg0)
{
  s32 temp_r0_3;
  s32 temp_r2;
  u8 *new_var2;
  s32 temp_r4;
  short new_var;
  u8 *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 0xF;
    M2C_FIELD(temp_r0, s8 *, 1) = 4;
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = TitleSpark_Draw;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = (s32) (3 & Random_Next());
    M2C_FIELD(temp_r0, s32 *, 0x50) = 0x118;
    M2C_FIELD(temp_r0, s8 *, 0x2D) = Random_Next() & 0xF;
    if (M2C_FIELD(temp_r0, s8 *, 0x2D) == 0xF)
    {
      M2C_FIELD(temp_r0, s8 *, 0x2D) = 0;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = 0x7500;
    new_var = 0x1E;
    M2C_FIELD(temp_r0, s32 *, 8) = 0x5D00;
    temp_r4 = Random_Next() & 0x1FF;
    temp_r0_3 = (Random_Next() & 0x1FF) + 0x80;
    new_var2 = (u8 *) (&gSineTable);
    temp_r2 = 0xFF & temp_r4;
    M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) (((s32) (M2C_FIELD(((temp_r2 + 0x40) << 1) + new_var2, s16 *, 0) * temp_r0_3)) >> 0xB);
    M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) (((s32) (temp_r0_3 * (*((s16 *) (((s8 *) ((temp_r2 * 2) + ((u8 *) (&gSineTable)))) - (-0)))))) >> 0xB);
    if (arg0 == 0)
    {
      M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) ((0x1F & Random_Next()) + 0x32);
      M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (0 - (M2C_FIELD(temp_r0, s32 *, 0x10) / 0x20));
      M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (0 - (M2C_FIELD(temp_r0, s32 *, 0x14) / 0x20));
    }
    else
    {
      M2C_FIELD(temp_r0, s32 *, 0x44) = new_var;
    }
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
  }
}

void TitleSpark_StateInit(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void TitleSpark_StateLive(u8 *arg0)
{
  s32 temp_r0;
  M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void TitleSpark_Destroy(s32 arg0)
{
  Entity_Clear(arg0);
}

void TitleSpark_Update(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 4) += M2C_FIELD(arg0, s32 *, 0x10);
  M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x1C);
  M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20);
  gTitleSparkStates[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

void Tilemap_CopyRect(u32 a, s32 b, s32 bl, u32 c, s32 d, u16 bm, u32 w, s32 h)
{
  s32 src;
  s32 dst;
  s32 i;
  s32 w2;
  s32 a2;
  s32 b2;
  s32 c2;
  s32 d2;
  s32 bl2;
  s32 bm2;
  s32 qa2;
  s32 qb2;
  s32 qc2;
  s32 qd2;
  s32 qbl2;
  s32 qbm2;
  a2 = a & 31;
  b = 63 & b;
  c = 31 & c;
  d &= 63;
  bl &= 31;
  bm = 31 & bm;
  bl = bl * 2048;
  dst = ((0x6000000 + bl) + (a2 * 2)) + (b * 64);
  src = ((bm * 2048) + (c * 2)) + (d * 64);
  w2 = w * 2;
  for (i = 0; i < h; i++)
  {
    VramQueue_AddVram(dst, w2, src);
    dst += 64;
    src += 64;
  }

}

struct S800_043800 { s32 f0, f4; u8 p8[0x10]; s16 f18; s8 f1A; u8 p1B[5]; s32 f20, f24, f28, f2C; };

void SoundTest_Draw(u8 *arg0)
{
  struct S800_043800 *p = ((struct { u8 pad[0x38]; struct S800_043800 * f; } *) (arg0))->f;
  struct S800_043800 *q = p;
  s32 x;
  s32 y;
  s32 v;
  s32 t;
  if (p->f20 == 1)
  {
    x = 0x16;
    switch (p->f24)
    {
      case 0:

      default:
        y = 0x18;
        break;

      case 1:
        y = 0x28;
        break;

      case 2:
        y = 0x38;
        break;

      case 3:
        y = 0x48;
        break;

      case 4:
        y = 0x60;
        break;

      case 5:
        y = 0x70;
        break;

    }

    Oam_AddPriority(0x81, 0x81, x, y, 0, 0);
  }
  else
  {
    if (p->f20 == 2)
    {
      x = 0x6E;
      switch (p->f24)
      {
        case 0:

        default:
          y = 0x28;
          break;

        case 1:
          y = 0x38;
          break;

        case 2:
          y = 0x48;
          break;

      }

      Oam_AddPriority(0x81, 0x81, x, y, 0, 0);
    }
    else
    {
      if (p->f20 == 4)
      {
        x = 0x6E;
        switch (p->f24)
        {
          case 0:

          default:
            y = 0x28;
            break;

          case 1:
            y = 0x38;
            break;

        }

        Oam_AddPriority(0x81, 0x81, x, y, 0, 0);
      }
    }
  }
  x = -0x28;
  y = 5;
  if (p->f20 != 3)
  {
    if ((q->f4 == 1) && ((q->f18 == 0) || (q->f18 > 0x3C)))
    {
      v = ((struct { u8 pad[0x48]; volatile u16 f; } *) (((u8 *) &gInput)))->f;
      if (q->f1A == 1)
      {
        v = (v * 2) / 3;
      }
      if (v > 0x90)
      {
        v = 0;
      }
      else
      {
        if (v > 0x40)
        {
          v = 0x40;
        }
      }
      t = v * 4;
      v = t + 0x100;
      if (p->f2C & 0x8000)
      {
        v = t + 0x140;
      }
      if (v > 0x200)
      {
        v = 0x200;
      }
    }
    else
    {
      v = 0x100;
    }
    Oam_AddAffinePriority(0x100, 2, x, y, 0xC0000000, 2, Oam_AllocAffineScaleRotate(v, -v, 0x80), 3);
    Oam_AddAffinePriority(0x100, 2, 0x94, y, 0xC0000000, 2, Oam_AllocAffineScaleRotate(-v, -v, 0x80), 3);
  }
}

void SoundTest_Create(void)
{
  volatile s32 tmp;
  s32 z;
  u8 *p = Entity_Alloc();
  u8 *s;
  if (p)
  {
    Entity_Clear((s32) p);
    s = (u8 *) ((s32 *(*)(void)) StatsPool_Alloc)();
    M2C_FIELD(p, u8 **, 0x38) = s;
    if (s)
    {
      z = 0;
      p[0] = 15;
      p[1] = 5;
      M2C_FIELD(p, void (**)(void *), 0x3C) = SoundTest_Draw;
      p[2] = z;
      tmp = z;
      {
        volatile u32 *d = (volatile u32 *) 0x040000D4;
        d[0] = (u32) (&tmp);
        d[1] = (u32) s;
        d[2] = 0x85000007;
        d[2];
      }
      M2C_FIELD(s, s32 *, 0) = z;
      M2C_FIELD(s, s32 *, 4) = z;
      M2C_FIELD(s, s32 *, 8) = z;
      M2C_FIELD(s, s32 *, 12) = z;
      M2C_FIELD(s, s16 *, 0x10) = z;
      M2C_FIELD(s, s16 *, 0x12) = z;
      M2C_FIELD(s, s16 *, 0x14) = z;
      M2C_FIELD(p, s32 *, 0x44) = z;
      M2C_FIELD(p, s32 *, 0x48) = z;
      M2C_FIELD(p, s32 *, 0x4C) = z;
      M2C_FIELD(p, u8 **, 0x50) = (u8 *) (&gSharedWork);
      M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s32 *, 0x20) = z;
      M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s32 *, 0x24) = z;
      M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s32 *, 0x28) = z;
      M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s32 *, 0x2C) = z;
      M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
      s[0x1A] = 0;
    }
  }
}

void SoundTest_ResetPlayOrder(u8 *arg0)
{
  void *v2;
  void *v1;
  s32 v0;
  u8 *var_r0;
  s32 var_r1;
  v1 = M2C_FIELD(arg0, void **, 0x38);
  v0 = M2C_FIELD(arg0 + 0x50, s32 *, 0x0);
  var_r1 = 0x25U;
  var_r0 = v0 + 0x96;
  do
  {
    M2C_FIELD(var_r0, s16 *, 0) = var_r1;
    var_r0 -= 2;
    var_r1 -= 1;
  }
  while (((s32) var_r1) >= 0);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0x26;
  v2 = v1 + 0x2c;
  M2C_FIELD(v2, s32 *, 0x0) = 1 | (M2C_FIELD(v1, u32 *, 0x2C) & 0xFFF0);
}

void SoundTest_ShufflePlayOrder(s32 arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  u16 *d;
  s32 n;
  s32 m;
  SoundTest_ResetPlayOrder((u8 *) arg0);
  d = M2C_FIELD(arg0, u16 **, 0x50);
  m = ((short) (Random_Next() & 0xFF)) + 17;
  if (m)
  {
    n = m;
    do
    {
      s16 i = Random_Next() % 38;
      s16 j = i + 1;
      u16 t;
      if (j > 37)
      {
        j = 0;
      }
      t = d[i + 38];
      d[i + 38] = d[j + 38];
      d[j + 38] = t;
    }
    while ((--n) != 0);
  }
  M2C_FIELD(arg0, u32 *, 0x4C) = 38;
  M2C_FIELD(s, s32 *, 0x2C) = (M2C_FIELD(s, s32 *, 0x2C) & 0xFFF0) | 2;
}

void SoundTest_ApplyPlayOrder(u8 *arg0)
{
  u16 *p = M2C_FIELD(arg0, u16 **, 0x50);
  s32 i;
  for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x4C); i++)
  {
    p[i] = p[i + 38];
  }

}

void SoundTest_Stop(u8 *arg0)
{
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  Sound_StopPlayers(0x800007FF);
  M2C_FIELD(temp_r4, s32 *, 4) = 0;
  M2C_FIELD(temp_r4, s32 *, 0) = 0;
  M2C_FIELD(temp_r4, s8 *, 0x1B) = 0;
  M2C_FIELD(temp_r4, s16 *, 0x18) = 0;
  Sound_RequestMode2();
  M2C_FIELD(temp_r4, s8 *, 0x1A) = 0;
}

struct U5_043AFC { s32 a, b, c, d; };
extern const struct U5_043AFC gSoundTestTracks_043AFC[] __asm__("gSoundTestTracks");
extern void m4aSongNumStart_043AFC(u16 arg0) __asm__("m4aSongNumStart");

void SoundTest_Play(u8 *arg0)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(p, s16 *, 0x18) == 0)
  {
    SoundTest_Stop(arg0);
    if (gSoundTestTracks_043AFC[M2C_FIELD(p, s32 *, 0xC)].a == 17)
    {
      Sound_RequestMode1();
      p[0x1A] = 1;
    }
    m4aSongNumStart_043AFC(gSoundTestTracks_043AFC[M2C_FIELD(p, s32 *, 0xC)].a);
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, s32 *, 4) = 1;
    p[0x1B] = 0;
    M2C_FIELD(p, s16 *, 0x18) = 0;
  }
}

void SoundTest_StartTrackFade(u8 *arg0, s32 arg1)
{
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  if ((M2C_FIELD(temp_r4, s16 *, 0x18) == 0) && (M2C_FIELD(temp_r4, s32 *, 4) == 1))
  {
    if (arg1 == 0)
    {
      M2C_FIELD(temp_r4, s16 *, 0x18) = 0x7C;
    }
    else
    {
      M2C_FIELD(temp_r4, s16 *, 0x18) = -0x7C;
    }
    Sound_FadeOutPlayers(0x800007FFU, 4);
  }
  else
  {
    if (arg1 == 0)
    {
      if (M2C_FIELD(temp_r4, s16 *, 0x18) <= 0x1D)
      {
        M2C_FIELD(temp_r4, s16 *, 0x18) = 0x1E;
      }
    }
    else
    {
      if (M2C_FIELD(temp_r4, s16 *, 0x18) > (-0x1E))
      {
        M2C_FIELD(temp_r4, s16 *, 0x18) = -0x1E;
      }
    }
  }
  M2C_FIELD(temp_r4, s8 *, 0x1B) = 0;
}

void SoundTest_ChangeTrack(u8 *arg0, s32 arg1)
{
  s16 *q = M2C_FIELD(arg0, s16 **, 0x50);
  s32 *p = M2C_FIELD(arg0, s32 **, 0x38);
  p[2] += arg1;
  if ((p[2] < M2C_FIELD(arg0, s32 *, 0x4C)) && (p[2] >= 0))
  {
    p[3] = q[p[2]];
  }
  else
  {
    if (p[2] < 0)
    {
      p[2] += M2C_FIELD(arg0, s32 *, 0x4C);
      p[3] = q[p[2]];
    }
    else
    {
      if (p[2] >= M2C_FIELD(arg0, s32 *, 0x4C))
      {
        p[2] -= M2C_FIELD(arg0, s32 *, 0x4C);
        p[3] = q[p[2]];
      }
    }
  }
  if (p[1] == 1)
  {
    SoundTest_StartTrackFade(arg0, 0);
  }
}

struct K6_043BEC { u8 p[8]; volatile u16 k, n, r; };
extern struct K6_043BEC gInput_043BEC __asm__("gInput");
extern s32 gSoundTestTracks_043BEC[][4] __asm__("gSoundTestTracks");

void SoundTest_UpdatePlayback(u8 *arg0)
{
  s16 *d = M2C_FIELD(arg0, s16 **, 0x50);
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 t;
  if (M2C_FIELD(s, s16 *, 0x18) == 1)
  {
    M2C_FIELD(s, s16 *, 0x18) = 0;
    SoundTest_Play(arg0);
  }
  else
  {
    if (M2C_FIELD(s, s16 *, 0x18) > 0)
    {
      M2C_FIELD(s, s16 *, 0x18)--;
    }
    else
    {
      if (M2C_FIELD(s, s16 *, 0x18) == (-1))
      {
        M2C_FIELD(s, s16 *, 0x18) = 0;
        SoundTest_Stop(arg0);
      }
      else
      {
        if (M2C_FIELD(s, s16 *, 0x18) < 0)
        {
          M2C_FIELD(s, s16 *, 0x18)++;
        }
        else
        {
          if ((M2C_FIELD(s, s32 *, 4) == 1) && (M2C_FIELD(s, s32 *, 0) == gSoundTestTracks_043BEC[M2C_FIELD(s, s32 *, 12)][1]))
          {
            if ((M2C_FIELD(s, s32 *, 8) + 1) < M2C_FIELD(arg0, s32 *, 0x4C))
            {
              if (M2C_FIELD(s, s16 *, 0x14) != 1)
              {
                SoundTest_ChangeTrack(arg0, 1);
              }
            }
            else
            {
              t = M2C_FIELD(s, s16 *, 0x14);
              if (t == 0)
              {
                SoundTest_StartTrackFade(arg0, 1);
                M2C_FIELD(s, s32 *, 8) = t;
                M2C_FIELD(s, s32 *, 12) = d[0];
              }
              else
              {
                if (t == 2)
                {
                  M2C_FIELD(s, s32 *, 8) = 0;
                  M2C_FIELD(s, s32 *, 12) = d[0];
                  SoundTest_StartTrackFade(arg0, 0);
                }
              }
            }
          }
        }
      }
    }
  }
  if (!(M2C_FIELD(s, s32 *, 0x2C) & 0x8000))
  {
    if (gInput_043BEC.n & 0x200)
    {
      SoundTest_ChangeTrack(arg0, -1);
    }
    else
    {
      if (gInput_043BEC.n & 0x100)
      {
        SoundTest_ChangeTrack(arg0, 1);
      }
    }
  }
}

void Tilemap_ClearScreenBlock(s32 arg0)
{
  s32 var_r4;
  s32 var_r5;
  var_r4 = arg0 << 0xB;
  var_r5 = 0x13;
  do
  {
    VramQueue_AddVram((s32) gZeroTilemapRow, 0x40, var_r4);
    var_r4 += 0x40;
    var_r5 -= 1;
  }
  while (var_r5 >= 0);
}

struct S24_043D08 { s32 f0, f4, f8, fC; s16 f10, f12, f14, f16, f18; u8 f1A; s8 f1B; u8 p1C[4]; s32 f20; s32 f24, f28, f2C; };

void SoundTest_DrawButtons(u8 *arg0)
{
  struct S24_043D08 *p = M2C_FIELD(arg0, struct S24_043D08 **, 0x38);
  s32 m;
  s32 v;
  m = 7;
  v = p->f2C & m;
  switch (v)
  {
    case 1:
      Tilemap_CopyRect(0, 10, 0x1E, 0, 0xF, 0x1D, 0x1E, 2);
      break;

    case 4:
      Tilemap_CopyRect(0, 12, 0x1E, 0, 0xF, 0x1D, 0x1E, 2);
      break;

    case 2:
      Tilemap_CopyRect(0, 14, 0x1E, 0, 0xF, 0x1D, 0x1E, 2);
      break;

  }

  m = 0x8800;
  v = p->f2C & m;
  switch (v)
  {
    case 0:
      Tilemap_CopyRect(0, 16, 0x1E, 0, 0x11, 0x1D, 0x1E, 2);
      break;

    case 0x800:
      Tilemap_CopyRect(0, 18, 0x1E, 0, 0x11, 0x1D, 0x1E, 2);
      break;

    case 0x8000:
      Tilemap_CopyRect(0, 20, 0x1E, 0, 0x11, 0x1D, 0x1E, 2);
      break;

    case 0x8800:
      Tilemap_CopyRect(0, 22, 0x1E, 0, 0x11, 0x1D, 0x1E, 2);
      break;

  }

  if (p->f20 == 0)
  {
    switch (p->f24)
    {
      case 0:
        Tilemap_CopyRect(0, 2, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
        break;

      case 1:
        Tilemap_CopyRect(0, 4, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
        break;

      case 2:
        Tilemap_CopyRect(0, 6, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
        break;

      case 3:
        Tilemap_CopyRect(0, 8, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
        break;

    }

  }
  else
  {
    Tilemap_CopyRect(0, 0, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
  }
}

void SoundTest_StateInit(u8 *arg0)
{
  s32 temp_r5;
  u8 *temp_r4;
  temp_r5 = M2C_FIELD(arg0, s32 *, 0x50);
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  SoundTest_ResetPlayOrder(arg0);
  SoundTest_ApplyPlayOrder(arg0);
  M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) M2C_FIELD((M2C_FIELD(temp_r4, s32 *, 8) * 2) + temp_r5, s16 *, 0);
  Tilemap_CopyRect(0, 0x29, 0x1E, 6, 1, 0x1D, 0x12, 0xB);
  Tilemap_CopyRect(0, 0, 0x18, 0, 0, 0x1C, 0x1E, 0x14);
  Tilemap_CopyRect(0, 0, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
  Tilemap_CopyRect(0, 0xA, 0x1E, 0, 0xF, 0x1D, 0x1E, 2);
  Tilemap_CopyRect(0, 0x10, 0x1E, 0, 0x11, 0x1D, 0x1E, 2);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void SoundTest_StateMain(struct E24_043F5C *arg0)
{
  struct S24_043F5C *p = arg0->f38;
  s16 *b = arg0->f50;
  struct S24_043F5C *q = p;
  s32 t;
  SoundTest_DrawButtons(arg0);
  if ((*((struct K24_043F5C *) (&gInput))).f8 & 4)
  {
    if ((*((struct K24_043F5C *) (&gInput))).fA & 4)
    {
      p->f10 = 0;
    }
    p->f10++;
    if (p->f10 == 90)
    {
      if (p->f12 == 0)
      {
        p->f10 = 0;
        p->f12 = 1;
        p->f2C |= 0x8000;
      }
      else
      {
        p->f10 = 0;
        p->f12 = 0;
        p->f2C &= ~0x8000;
      }
    }
  }
  Text_DrawNumber2(q->fC + 1, 9, 4, 0, 0x40, 0x1B, 0xF, 1);
  if (Text_DrawScrollingString(q->fC + 90, 8, 9, 0, 0x50, 0x1B, 1, q->f1B, 0xE) == 0)
  {
    q->f1B = -13;
  }
  if ((((q->f4 == 1) && (q->f18 == 0)) && (q->f0 >= 150)) && ((q->f0 % 20) == 0))
  {
    q->f1B++;
  }
  Text_DrawNumber2ZeroPadded(q->f0 / 3600, 0x10, 4, 0, 0x41, 0x1B, 0xF, 1);
  Text_DrawNumber2ZeroPadded((q->f0 % 3600) / 60, 0x13, 4, 0, 0x42, 0x1B, 0xF, 1);
  ((void (*)(struct E24_043F5C *)) SoundTest_UpdatePlayback)(arg0);
  if (q->f12 == 1)
  {
    return;
  }
  switch (p->f20)
  {
    case 0:
      if ((*((struct K24_043F5C *) (&gInput))).fA & 1)
    {
      switch (p->f24)
      {
        case 0:
          ((void (*)(struct E24_043F5C *)) SoundTest_ApplyPlayOrder)(arg0);
          q->fC = b[q->f8];
          ((void (*)(struct E24_043F5C *)) SoundTest_Play)(arg0);
          break;

        case 1:
          ((void (*)(struct E24_043F5C *)) SoundTest_Stop)(arg0);
          break;

        case 2:
          ((void (*)(struct E24_043F5C *, s32)) SoundTest_ChangeTrack)(arg0, -1);
          m4aSongNumStart(0x320);
          break;

        case 3:
          ((void (*)(struct E24_043F5C *, s32)) SoundTest_ChangeTrack)(arg0, 1);
          m4aSongNumStart(0x320);
          break;

      }

    }
    else
    {
      if ((*((struct K24_043F5C *) (&gInput))).fC & 0x10)
      {
        p->f24++;
        if (p->f24 > 3)
        {
          p->f24 = 3;
        }
        else
        {
          m4aSongNumStart(0x320);
        }
      }
      else
      {
        if ((*((struct K24_043F5C *) (&gInput))).fC & 0x20)
        {
          p->f24--;
          if (p->f24 < 0)
          {
            p->f24 = 0;
          }
          else
          {
            m4aSongNumStart(0x320);
          }
        }
        else
        {
          if ((*((struct K24_043F5C *) (&gInput))).fA & 10)
          {
            p->f20 = 1;
            p->f24 = 0;
            Tilemap_CopyRect(0, 0x1B, 0x1E, 2, 2, 0x1A, 10, 0xE);
            m4aSongNumStart(0x81);
          }
        }
      }
    }
      break;

    case 1:
      if ((*((struct K24_043F5C *) (&gInput))).fA & 1)
    {
      switch (p->f24)
      {
        case 0:
          p->f20 = 2;
          p->f24 = 0;
          Tilemap_CopyRect(10, 0x1B, 0x1E, 12, 2, 0x1A, 10, 12);
          m4aSongNumStart(0x79);
          break;

        case 1:
          p->f20 = 3;
          p->f24 = 0;
          arg0->f2++;
          m4aSongNumStart(0x79);
          break;

        case 2:
          p->f20 = 4;
          p->f24 = 0;
          Tilemap_CopyRect(20, 0x1B, 0x1E, 12, 2, 0x1A, 10, 12);
          m4aSongNumStart(0x79);
          break;

        case 3:
          ((void (*)(struct E24_043F5C *)) SoundTest_ResetPlayOrder)(arg0);
          ((void (*)(struct E24_043F5C *)) SoundTest_Stop)(arg0);
          q->f8 = 0;
          q->fC = b[0];
          m4aSongNumStart(0x79);
          break;

        case 4:
          p->f20 = 0;
          p->f24 = 0;
          Tilemap_ClearScreenBlock(0x1A);
          m4aSongNumStart(0x26F);
          break;

        case 5:
          m4aSongNumStart(0x79);
          ScreenTransition_Start(5, 1, 2);
          break;

      }

    }
    else
    {
      if ((*((struct K24_043F5C *) (&gInput))).fC & 0x80)
      {
        p->f24++;
        if (p->f24 > 5)
        {
          p->f24 = 5;
        }
        else
        {
          m4aSongNumStart(0x78);
        }
      }
    }
      if ((*((struct K24_043F5C *) (&gInput))).fC & 0x40)
    {
      p->f24--;
      if (p->f24 < 0)
      {
        p->f24 = 0;
      }
      else
      {
        m4aSongNumStart(0x78);
      }
    }
    else
    {
      if ((*((struct K24_043F5C *) (&gInput))).fA & 10)
      {
        p->f20 = 0;
        p->f24 = 0;
        Tilemap_ClearScreenBlock(0x1A);
        m4aSongNumStart(0x26F);
      }
    }
      break;

    case 2:
      if ((*((struct K24_043F5C *) (&gInput))).fA & 1)
    {
      q->f14 = p->f24;
      m4aSongNumStart(0x79);
      switch (q->f14)
      {
        case 0:
          p->f2C &= ~0x800;
          break;

        case 1:
          p->f2C |= 0x800;
          break;

        case 2:
          p->f2C |= 0x800;
          break;

      }

    }
    else
    {
      if ((*((struct K24_043F5C *) (&gInput))).fC & 0x40)
      {
        p->f24--;
        if (p->f24 < 0)
        {
          p->f24 = 0;
        }
        else
        {
          m4aSongNumStart(0x78);
        }
      }
      else
      {
        if ((*((struct K24_043F5C *) (&gInput))).fC & 0x80)
        {
          p->f24++;
          if (p->f24 > 2)
          {
            p->f24 = 2;
          }
          else
          {
            m4aSongNumStart(0x78);
          }
        }
        else
        {
          if ((*((struct K24_043F5C *) (&gInput))).fA & 2)
          {
            p->f20 = 1;
            p->f24 = 0;
            Tilemap_ClearScreenBlock(0x1A);
            Tilemap_CopyRect(0, 0x1B, 0x1E, 2, 2, 0x1A, 10, 0xE);
            m4aSongNumStart(0x26F);
          }
        }
      }
    }
      break;

    case 3:
      break;

    case 4:
      if ((*((struct K24_043F5C *) (&gInput))).fA & 1)
    {
      switch (p->f24)
      {
        case 0:
          ((void (*)(struct E24_043F5C *)) SoundTest_ShufflePlayOrder)(arg0);
          ((void (*)(struct E24_043F5C *)) SoundTest_Stop)(arg0);
          ((void (*)(struct E24_043F5C *)) SoundTest_ApplyPlayOrder)(arg0);
          q->f8 = 0;
          q->fC = b[0];
          break;

        case 1:
          ((void (*)(struct E24_043F5C *)) SoundTest_ResetPlayOrder)(arg0);
          ((void (*)(struct E24_043F5C *)) SoundTest_Stop)(arg0);
          ((void (*)(struct E24_043F5C *)) SoundTest_ApplyPlayOrder)(arg0);
          q->f8 = 0;
          q->fC = b[0];
          break;

      }

      m4aSongNumStart(0x79);
    }
    else
    {
      if ((*((struct K24_043F5C *) (&gInput))).fC & 0x40)
      {
        if (p->f24 != 0)
        {
          m4aSongNumStart(0x78);
        }
        p->f24 = 0;
      }
      else
      {
        if ((*((struct K24_043F5C *) (&gInput))).fC & 0x80)
        {
          if (p->f24 != 1)
          {
            m4aSongNumStart(0x78);
          }
          p->f24 = 1;
        }
        else
        {
          if ((*((struct K24_043F5C *) (&gInput))).fA & 2)
          {
            p->f20 = 1;
            p->f24 = 0;
            Tilemap_ClearScreenBlock(0x1A);
            Tilemap_CopyRect(0, 0x1B, 0x1E, 2, 2, 0x1A, 10, 0xE);
            m4aSongNumStart(0x26F);
          }
        }
      }
    }
      break;

  }

}

void SoundTest_StateProgramInit(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  struct T
  {
    u8 p[0x98];
    u16 a[38];
    u16 b[38];
  } *p = M2C_FIELD(arg0, void **, 0x50);
  s32 i;
  for (i = 0; i < 38; i++)
  {
    p->a[i] = 0;
    p->b[i] = 0;
  }

  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(s, s32 *, 0x28) = 0;
  Tilemap_ClearScreenBlock(26);
  Tilemap_ClearScreenBlock(29);
  Tilemap_ClearScreenBlock(27);
  Tilemap_CopyRect(0, 52, 30, 0, 2, 29, 30, 12);
  Tilemap_CopyRect(0, 47, 30, 10, 14, 29, 18, 5);
  Tilemap_CopyRect(0, 20, 24, 0, 0, 28, 30, 20);
  arg0[2]++;
}

void SoundTest_StateProgram(struct E24_04452C *arg0)
{
  struct S24_04452C *p = arg0->f38;
  s16 *b = arg0->f50;
  struct S24_04452C *q = p;
  s32 i;
  s32 n;
  s32 m = 38;
  if ((*((struct K24_04452C *) (&gInput))).fC & 0x40)
  {
    for (i = 0; i < m; i++)
    {
      p->f28 = 0;
      arg0->f44--;
      m4aSongNumStart(0x320);
      q->f1B = 0;
      p->f28 = 0;
      if (arg0->f44 < 0)
      {
        arg0->f44 = m - 1;
      }
      if (b[arg0->f44 + 114] == 0)
      {
        break;
      }
    }

  }
  else
  {
    if ((*((struct K24_04452C *) (&gInput))).fC & 0x80)
    {
      for (i = 0; i < m; i++)
      {
        p->f28 = 0;
        arg0->f44++;
        m4aSongNumStart(0x320);
        q->f1B = 0;
        p->f28 = 0;
        if (arg0->f44 >= m)
        {
          arg0->f44 = 0;
        }
        if (b[arg0->f44 + 114] == 0)
        {
          break;
        }
      }

    }
    else
    {
      if ((*((struct K24_04452C *) (&gInput))).fA & 2)
      {
        p->f20 = 0;
        p->f24 = 0;
        arg0->f44 = 0;
        p->f28 = 0;
        Tilemap_ClearScreenBlock(0x1B);
        Tilemap_ClearScreenBlock(0x1D);
        Tilemap_CopyRect(0, 0x29, 0x1E, 6, 1, 0x1D, 0x12, 0xB);
        Tilemap_CopyRect(0, 0, 0x18, 0, 0, 0x1C, 0x1E, 0x14);
        p->f1B = 0;
        m4aSongNumStart(0x26F);
        arg0->f2 -= 2;
      }
      else
      {
        if ((*((struct K24_04452C *) (&gInput))).fA & 0x100)
        {
          p->f20 = 0;
          p->f24 = 0;
          arg0->f44 = 0;
          if (arg0->f48 != 0)
          {
            n = (arg0->f4C = arg0->f48);
            for (i = 0; i < n; i++)
            {
              b[i + 38] = b[i + 76];
              b[i] = b[i + 76];
            }

            p->f2C = (p->f2C & 0xFFF0) | 4;
            SoundTest_Stop((u8 *) arg0);
            q->f8 = 0;
            q->fC = b[0];
          }
          p->f28 = 0;
          Tilemap_ClearScreenBlock(0x1B);
          Tilemap_ClearScreenBlock(0x1D);
          Tilemap_CopyRect(0, 0x29, 0x1E, 6, 1, 0x1D, 0x12, 0xB);
          Tilemap_CopyRect(0, 0, 0x18, 0, 0, 0x1C, 0x1E, 0x14);
          m4aSongNumStart(0x79);
          q->f1B = 0;
          arg0->f2 -= 2;
        }
        else
        {
          if (((arg0->f44 < 38) && (arg0->f48 < 38)) && ((*((struct K24_04452C *) (&gInput))).fA & 1))
          {
            b[arg0->f48 + 76] = arg0->f44;
            b[arg0->f44 + 114] = 1;
            Text_DrawNumber2(b[arg0->f48 + 76] + 1, ((arg0->f48 % 9) * 3) + 2, (arg0->f48 / 9) + 7, 0, arg0->f48, 0x1B, 0xF, 0);
            arg0->f48++;
            m4aSongNumStart(0x320);
            p->f28 = 0;
            for (i = 0; i < m; i++)
            {
              arg0->f44++;
              if (arg0->f44 >= m)
              {
                arg0->f44 = 0;
              }
              if (b[arg0->f44 + 114] == 0)
              {
                break;
              }
            }

          }
        }
      }
    }
  }
  if (p->f20 == 3)
  {
    Text_DrawNumber2(arg0->f44 + 1, 0xC, 3, 0, 0x40, 0x1B, 0xF, 0);
    if (Text_DrawScrollingString(arg0->f44 + 90, 0xC, 0x10, 0, 0x50, 0x1B, 1, q->f1B, 0xE) == 0)
    {
      q->f1B = -13;
    }
    if ((p->f28 >= 150) && ((p->f28 % 20) == 0))
    {
      q->f1B++;
    }
    p->f28++;
  }
}

void SoundTest_StateDestroy(u8 *arg0)
{
  StatsPool_Free(M2C_FIELD(arg0, s32 *, 0x38));
  Entity_Clear((s32) arg0);
}

void SoundTest_Update(u8 *arg0)
{
  u8 *temp_r1;
  temp_r1 = M2C_FIELD(arg0, void **, 0x38);
  if (M2C_FIELD(temp_r1, s32 *, 4) == 1)
  {
    M2C_FIELD(temp_r1, s32 *, 0) = (s32) (M2C_FIELD(temp_r1, s32 *, 0) + 1);
  }
  gSoundTestStates[M2C_FIELD(arg0, u8 *, 2)](arg0);
  Random_Next();
}

void ScreenTransition_Start(s32 arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r0;
  if (((s8) gGameState.unk_FB) != 1)
  {
    temp_r0 = Entity_Alloc();
    if (temp_r0 != 0)
    {
      Entity_Clear((s32) temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 0xF;
      M2C_FIELD(temp_r0, s8 *, 1) = 6;
      M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
      M2C_FIELD(temp_r0, s8 *, 2) = 0;
      M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) (arg2 * 0x10);
      M2C_FIELD(temp_r0, s32 *, 0x48) = arg2;
      M2C_FIELD(temp_r0, s32 *, 0x4C) = arg1;
      M2C_FIELD(temp_r0, s32 *, 0x50) = arg0;
      if (arg1 == 1)
      {
        Sound_FadeOutPlayers(0x800007FFU, arg2);
      }
      gGameState.unk_FB = 1U;
      M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    }
  }
}

void ScreenTransition_StateInit(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x20;
  IoRegs_Set(0x04000054, 0U);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  IoRegs_Set(0x04000040, 0xF0U);
  IoRegs_Set(0x04000044, 0xA0U);
  IoRegs_Set(0x04000042, 0U);
  IoRegs_Set(0x04000046, 0U);
  IoRegs_Set(0x04000048, 0x3FU);
  IoRegs_Set(0x04000050, 0xFFU);
}

void ScreenTransition_StateFade(u8 *arg0)
{
  s32 v0;
  v0 = 0x10 - (((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f >> 1);
  IoRegs_Set(0x04000054, (u16) v0);
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) != 0)
  {
    return;
  }
  ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f = 5;
  ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
}

void ScreenTransition_StateDisplayOff(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    IoRegs_Set(0x4000050, 0x3F7F);
    IoRegs_Set(0x4000052, 16);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    IoRegs_Set(0x4000000, 0);
    arg0[2]++;
  }
}

extern u8 gGameState_0449E0[] __asm__("gGameState");

void ScreenTransition_StateChangeMode(u8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) Sound_StopPlayers(0x800007FF);
    else Sound_StopPlayers(0x2A4);
    switch (M2C_FIELD(arg0, s32 *, 0x50)) {
        case 0:
            gGameState_0449E0[0] = gGameState_0449E0[0x102];
            gGameState_0449E0[1] = 0;
            break;
        case 1:
            gGameState_0449E0[0]++;
            gGameState_0449E0[1] = 0;
            break;
        case 2:
            gGameState_0449E0[1]++;
            break;
        case 3:
            Game_GotoMode19();
            break;
        case 4:
            Game_ReturnToWorldMap();
            break;
        case 5:
            Game_SoftReset();
            break;
        case 6:
            gGameState_0449E0[0] = gGameState_0449E0[0xD6];
            gGameState_0449E0[1] = 0;
            break;
    }
    IoRegs_Set(0x04000000, 0);
}

void ScreenTransition_Update(u8 *arg0)
{
  gScreenTransitionStates[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

void Logo_LoadGraphics(void)
{
  u8 *temp_r0;
  gGameState.unk_121 = 1;
  temp_r0 = GameplayPack_GetFile(0x18);
  BytePair_Decompress(((void *(*)(void *, s32)) TpArchive_GetFile)(temp_r0, 0x1F), (s32) gDecompressionBuffer);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(gDecompressionBuffer, 0xE, 0, 1);
  ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(gDecompressionBuffer, 0x2000, 1);
  ((s32 (*)(void *, s32, s32, s32, s32, s32)) Ct_DrawMapToScreenblock)(gDecompressionBuffer, 0x100, 0xE, 0x1E, 0, 0);
  IoRegs_Set(0x04000008, 0x1E01U);
  BytePair_Decompress(((void *(*)(void *, s32)) TpArchive_GetFile)(temp_r0, 0x20), (s32) gDecompressionBuffer);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(gDecompressionBuffer, 0xF, 0, 1);
  ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(gDecompressionBuffer, 0x4000, 1);
  ((s32 (*)(void *, s32, s32, s32, s32, s32)) Ct_DrawMapToScreenblock)(gDecompressionBuffer, 0x200, 0xF, 0x1F, 0, 0);
  IoRegs_Set(0x0400000A, 0x1F01U);
  IoRegs_Set(0x04000010, 0U);
  IoRegs_Set(0x04000012, 0U);
  IoRegs_Set(0x04000014, 0U);
  IoRegs_Set(0x04000016, 0U);
  IoRegs_Set(0x04000048, 0x3E3FU);
  IoRegs_Set(0x04000052, 0x1000U);
  IoRegs_Set(0x04000050, 0x3F7FU);
  IoRegs_Set(0x04000000, 0x6140U);
}

void Logo_Create(void)
{
  s32 var_r4;
  u8 *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 0xF;
    M2C_FIELD(temp_r0, s8 *, 1) = 8;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0x40;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    var_r4 = 0;
    do
    {
      Palette_SetColor(var_r4, 0x7FFF);
      var_r4 += 1;
    }
    while (var_r4 <= 0x7F);
    Logo_LoadGraphics();
  }
}

void Logo_StateFadeInStart(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
  IoRegs_Set(0x04000054, 0x10U);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  IoRegs_Set(0x04000040, 0xF0U);
  IoRegs_Set(0x04000044, 0xA0U);
  IoRegs_Set(0x04000042, 0U);
  IoRegs_Set(0x04000046, 0U);
  IoRegs_Set(0x04000048, 0x3FU);
  IoRegs_Set(0x04000050, 0xBFU);
}

struct K6_044C84 { u8 p[8]; volatile u16 k; };

void Logo_StateFadeIn(u8 *arg0)
{
  s32 t;
  s32 v = M2C_FIELD(arg0, s32 *, 0x44);
  IoRegs_Set(0x04000054, v >> 2);
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 120;
    if ((++arg0[2]) > 5)
    {
      if (((*((struct K6_044C84 *) (&gInput))).k & (~0x300)) && ((*((struct K6_044C84 *) (&gInput))).k & 0x200))
      {
        Character_PlayVoice(1, 17);
      }
      else
      {
        if (((*((struct K6_044C84 *) (&gInput))).k & (~0x300)) && ((*((struct K6_044C84 *) (&gInput))).k & 0x100))
        {
          Character_PlayVoice(2, 17);
        }
        else
        {
          Character_PlayVoice(0, 17);
        }
      }
    }
  }
}

void Logo_StateHold(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f--) != 0)
  {
    return;
  }
  ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f = 0x40;
  ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = ((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1;
}

void Logo_StateFadeOut(u8 *arg0)
{
  s32 t = 16 - (M2C_FIELD(arg0, s32 *, 0x44) >> 2);
  IoRegs_Set(0x4000054, t);
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 30;
    arg0[2]++;
  }
}

void Logo_StateFadeOutLast(u8 *arg0)
{
  s32 t;
  IoRegs_Set(0x4000050, 0xFF);
  t = 16 - (M2C_FIELD(arg0, s32 *, 0x44) >> 2);
  IoRegs_Set(0x4000054, t);
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 30;
    arg0[2]++;
  }
}

void Logo_StateWait(u8 *arg0)
{
  if ((((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (1 + ((struct { u8 pad[2]; u8 f; } *) (arg0))->f);
  }
}

void Logo_StateSwitchLayer(u8 *arg0)
{
  u16 v = IoRegs_Get(0x4000000);
  v &= 0xFEFF;
  v |= 0x200;
  IoRegs_Set(0x4000054, 16);
  IoRegs_Set(0x4000000, v);
  arg0[2]++;
}

void Logo_StateGoToTitle(void)
{
  Game_GotoMode19();
}

void Logo_Update(u8 *arg0)
{
  if (M2C_FIELD((u8 *) (&gInput), u16 *, 0xA) & 3)
  {
    if (M2C_FIELD(arg0, u8 *, 2) <= 5U)
    {
      M2C_FIELD(arg0, u8 *, 2) = 5;
    }
    else
    {
      M2C_FIELD(arg0, u8 *, 2) = 0xB;
    }
  }
  gLogoStates[M2C_FIELD(arg0, u8 *, 2)](arg0);
}
