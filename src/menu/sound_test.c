#include "global.h"

void PressStartLetter_Destroy(struct Entity *arg0)
{
  Entity_Clear(arg0);
}

void PressStartLetter_Update(struct Entity *arg0)
{
  arg0->posX = arg0->posX + arg0->velX;
  arg0->posY = arg0->posY + arg0->velY;
  arg0->velX = arg0->velX + arg0->accelX;
  arg0->velY = arg0->velY + arg0->accelY;
  gPressStartLetterStates[arg0->state](arg0);
}

void PressStart_CreateLetters(struct Entity *arg0)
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

void TitleSpark_Draw(struct Entity *arg0)
{
  Oam_AddPriority(ENTITY_DATA(arg0, TitleSparkData)->unk_0C + (ENTITY_DATA(arg0, TitleSparkData)->unk_08 >> 2 & 3), (s8) M2C_FIELD(arg0, u8 *, 0x2D), arg0->posX >> 8, arg0->posY >> 8, 0, 0);
}

void TitleSpark_Create(s32 arg0)
{
  s32 temp_r0_3;
  s32 temp_r2;
  u8 *new_var2;
  s32 temp_r4;
  short new_var;
  struct Entity *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear(temp_r0);
    temp_r0->active = 0xF;
    temp_r0->type = 4;
    temp_r0->callback = TitleSpark_Draw;
    temp_r0->state = 0;
    ENTITY_DATA(temp_r0, TitleSparkData)->unk_08 = 3 & Random_Next();
    ENTITY_DATA(temp_r0, TitleSparkData)->unk_0C = 0x118;
    M2C_FIELD(temp_r0, s8 *, 0x2D) = Random_Next() & 0xF;
    if (M2C_FIELD(temp_r0, s8 *, 0x2D) == 0xF)
    {
      M2C_FIELD(temp_r0, s8 *, 0x2D) = 0;
    }
    temp_r0->posX = 0x7500;
    new_var = 0x1E;
    temp_r0->posY = 0x5D00;
    temp_r4 = Random_Next() & 0x1FF;
    temp_r0_3 = (Random_Next() & 0x1FF) + 0x80;
    new_var2 = &gSineTable;
    temp_r2 = 0xFF & temp_r4;
    temp_r0->velX = M2C_FIELD((temp_r2 + 0x40 << 1) + new_var2, s16 *, 0) * temp_r0_3 >> 0xB;
    temp_r0->velY = temp_r0_3 * *((s16 *) (((s8 *) (temp_r2 * 2 + ((u8 *) (&gSineTable)))) - -0)) >> 0xB;
    if (arg0 == 0)
    {
      ENTITY_DATA(temp_r0, TitleSparkData)->unk_00 = (0x1F & Random_Next()) + 0x32;
      temp_r0->accelX = 0 - temp_r0->velX / 0x20;
      temp_r0->accelY = 0 - temp_r0->velY / 0x20;
    }
    else
    {
      ENTITY_DATA(temp_r0, TitleSparkData)->unk_00 = new_var;
    }
    temp_r0->flags |= 0x100000;
  }
}

void TitleSpark_StateInit(struct Entity *arg0)
{
  arg0->state += 1;
}

void TitleSpark_StateLive(struct Entity *arg0)
{
  s32 temp_r0;
  ENTITY_DATA(arg0, TitleSparkData)->unk_08 += 1;
  temp_r0 = ENTITY_DATA(arg0, TitleSparkData)->unk_00 - 1;
  ENTITY_DATA(arg0, TitleSparkData)->unk_00 = temp_r0;
  if (temp_r0 == 0)
  {
    arg0->state += 1;
  }
}

void TitleSpark_Destroy(struct Entity *arg0)
{
  Entity_Clear(arg0);
}

void TitleSpark_Update(struct Entity *arg0)
{
  arg0->posX += arg0->velX;
  arg0->posY += arg0->velY;
  arg0->velX = arg0->velX + arg0->accelX;
  arg0->velY = arg0->velY + arg0->accelY;
  gTitleSparkStates[arg0->state](arg0);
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
  dst = 0x6000000 + bl + a2 * 2 + b * 64;
  src = bm * 2048 + c * 2 + d * 64;
  w2 = w * 2;
  for (i = 0; i < h; i++)
  {
    VramQueue_AddVram(dst, w2, src);
    dst += 64;
    src += 64;
  }

}

void SoundTest_Draw(struct Entity *arg0)
{
  struct Stats *p = arg0->stats;
  struct Stats *q = p;
  s32 x;
  s32 y;
  s32 v;
  s32 t;
  if (p->unk_20 == 1)
  {
    x = 0x16;
    switch ((s32) p->unk_24)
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
    if (p->unk_20 == 2)
    {
      x = 0x6E;
      switch ((s32) p->unk_24)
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
      if (p->unk_20 == 4)
      {
        x = 0x6E;
        switch ((s32) p->unk_24)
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
  if (p->unk_20 != 3)
  {
    if (q->unk_04 == 1 && (q->unk_18 == 0 || q->unk_18 > 0x3C))
    {
      v = ((struct Input *) (&gInput))->unk_48;
      if (q->unk_1A == 1)
      {
        v = v * 2 / 3;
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
      if (((s32) p->unk_2C) & 0x8000)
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
  struct Entity *p = Entity_Alloc();
  struct Stats *s;
  if (p)
  {
    Entity_Clear(p);
    s = ((s32 *(*)(void)) StatsPool_Alloc)();
    p->stats = s;
    if (s)
    {
      z = 0;
      p->active = 15;
      p->type = 5;
      p->callback = SoundTest_Draw;
      p->state = z;
      tmp = z;
      {
        volatile u32 *d = 0x040000D4;
        d[0] = &tmp;
        d[1] = s;
        d[2] = 0x85000007;
        d[2];
      }
      M2C_FIELD(s, s32 *, 0) = z;
      s->unk_04 = z;
      s->unk_08 = z;
      s->unk_0C = z;
      s->unk_10 = z;
      s->unk_12 = z;
      s->unk_14 = z;
      ENTITY_DATA(p, SoundTestData)->unk_00 = z;
      ENTITY_DATA(p, SoundTestData)->unk_04 = z;
      ENTITY_DATA(p, SoundTestData)->unk_08 = z;
      ENTITY_DATA(p, SoundTestData)->unk_0C = gSharedWork;
      p->stats->unk_20 = z;
      p->stats->unk_24 = z;
      M2C_FIELD(p->stats, s32 *, 0x28) = z;
      p->stats->unk_2C = z;
      p->flags |= 0x100000;
      s->unk_1A = 0;
    }
  }
}

void SoundTest_ResetPlayOrder(struct Entity *arg0)
{
  void *v2;
  struct Stats *v1;
  s32 v0;
  u8 *var_r0;
  s32 var_r1;
  v1 = arg0->stats;
  v0 = M2C_FIELD(ENTITY_DATA(arg0, SoundTestData), s32 *, 0xC);
  var_r1 = 0x25U;
  var_r0 = v0 + 0x96;
  do
  {
    M2C_FIELD(var_r0, s16 *, 0) = var_r1;
    var_r0 -= 2;
    var_r1 -= 1;
  }
  while (var_r1 >= 0);
  ENTITY_DATA(arg0, SoundTestData)->unk_08 = 0x26;
  v2 = &v1->unk_2C;
  M2C_FIELD(v2, s32 *, 0x0) = 1 | ((u32) v1->unk_2C) & 0xFFF0;
}

void SoundTest_ShufflePlayOrder(struct Entity *arg0)
{
  struct Stats *s = arg0->stats;
  u16 *d;
  s32 n;
  s32 m;
  SoundTest_ResetPlayOrder(arg0);
  d = ENTITY_DATA(arg0, SoundTestData)->unk_0C;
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
    while (--n != 0);
  }
  ENTITY_DATA(arg0, SoundTestData)->unk_08 = 38;
  s->unk_2C = ((s32) s->unk_2C) & 0xFFF0 | 2;
}

void SoundTest_ApplyPlayOrder(struct Entity *arg0)
{
  u16 *p = ENTITY_DATA(arg0, SoundTestData)->unk_0C;
  s32 i;
  for (i = 0; i < ENTITY_DATA(arg0, SoundTestData)->unk_08; i++)
  {
    p[i] = p[i + 38];
  }

}

void SoundTest_Stop(struct Entity *arg0)
{
  struct Stats *temp_r4;
  temp_r4 = arg0->stats;
  Sound_StopPlayers(0x800007FF);
  temp_r4->unk_04 = 0;
  M2C_FIELD(temp_r4, s32 *, 0) = 0;
  temp_r4->unk_1B = 0;
  temp_r4->unk_18 = 0;
  Sound_RequestMode2();
  temp_r4->unk_1A = 0;
}

struct U5_043AFC { s32 a, b, c, d; };
extern const struct U5_043AFC gSoundTestTracks_043AFC[] __asm__("gSoundTestTracks");
extern void m4aSongNumStart_043AFC(u16 arg0) __asm__("m4aSongNumStart");

void SoundTest_Play(struct Entity *arg0)
{
  struct Stats *p = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(p, s16 *, 0x18) == 0)
  {
    SoundTest_Stop(arg0);
    if (gSoundTestTracks_043AFC[M2C_FIELD(p, s32 *, 0xC)].a == 17)
    {
      Sound_RequestMode1();
      ((u8 *) p)[0x1A] = 1;
    }
    m4aSongNumStart_043AFC(gSoundTestTracks_043AFC[M2C_FIELD(p, s32 *, 0xC)].a);
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, s32 *, 4) = 1;
    ((u8 *) p)[0x1B] = 0;
    M2C_FIELD(p, s16 *, 0x18) = 0;
  }
}

void SoundTest_StartTrackFade(struct Entity *arg0, s32 arg1)
{
  struct Stats *temp_r4;
  temp_r4 = arg0->stats;
  if (temp_r4->unk_18 == 0 && temp_r4->unk_04 == 1)
  {
    if (arg1 == 0)
    {
      temp_r4->unk_18 = 0x7C;
    }
    else
    {
      temp_r4->unk_18 = -0x7C;
    }
    Sound_FadeOutPlayers(0x800007FFU, 4);
  }
  else
  {
    if (arg1 == 0)
    {
      if (temp_r4->unk_18 <= 0x1D)
      {
        temp_r4->unk_18 = 0x1E;
      }
    }
    else
    {
      if (temp_r4->unk_18 > -0x1E)
      {
        temp_r4->unk_18 = -0x1E;
      }
    }
  }
  temp_r4->unk_1B = 0;
}

void SoundTest_ChangeTrack(struct Entity *arg0, s32 arg1)
{
  s16 *q = ENTITY_DATA(arg0, SoundTestData)->unk_0C;
  struct Stats *p = arg0->stats;
  p->unk_08 += arg1;
  if (p->unk_08 < ENTITY_DATA(arg0, SoundTestData)->unk_08 && p->unk_08 >= 0)
  {
    p->unk_0C = q[p->unk_08];
  }
  else
  {
    if (p->unk_08 < 0)
    {
      p->unk_08 += ENTITY_DATA(arg0, SoundTestData)->unk_08;
      p->unk_0C = q[p->unk_08];
    }
    else
    {
      if (p->unk_08 >= ENTITY_DATA(arg0, SoundTestData)->unk_08)
      {
        p->unk_08 -= ENTITY_DATA(arg0, SoundTestData)->unk_08;
        p->unk_0C = q[p->unk_08];
      }
    }
  }
  if (p->unk_04 == 1)
  {
    SoundTest_StartTrackFade(arg0, 0);
  }
}

struct K6_043BEC { u8 p[8]; volatile u16 k, n, r; };
extern struct K6_043BEC gInput_043BEC __asm__("gInput");
extern s32 gSoundTestTracks_043BEC[][4] __asm__("gSoundTestTracks");

void SoundTest_UpdatePlayback(struct Entity *arg0)
{
  s16 *d = ENTITY_DATA(arg0, SoundTestData)->unk_0C;
  struct Stats *s = arg0->stats;
  s32 t;
  if (s->unk_18 == 1)
  {
    s->unk_18 = 0;
    SoundTest_Play(arg0);
  }
  else
  {
    if (s->unk_18 > 0)
    {
      s->unk_18--;
    }
    else
    {
      if (s->unk_18 == -1)
      {
        s->unk_18 = 0;
        SoundTest_Stop(arg0);
      }
      else
      {
        if (s->unk_18 < 0)
        {
          s->unk_18++;
        }
        else
        {
          if (s->unk_04 == 1 && M2C_FIELD(s, s32 *, 0) == gSoundTestTracks_043BEC[s->unk_0C][1])
          {
            if (s->unk_08 + 1 < ENTITY_DATA(arg0, SoundTestData)->unk_08)
            {
              if (((s16) s->unk_14) != 1)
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
                s->unk_08 = t;
                s->unk_0C = d[0];
              }
              else
              {
                if (t == 2)
                {
                  s->unk_08 = 0;
                  s->unk_0C = d[0];
                  SoundTest_StartTrackFade(arg0, 0);
                }
              }
            }
          }
        }
      }
    }
  }
  if (!(((s32) s->unk_2C) & 0x8000))
  {
    if (((struct Input *) (&gInput_043BEC))->unk_0A & 0x200)
    {
      SoundTest_ChangeTrack(arg0, -1);
    }
    else
    {
      if (((struct Input *) (&gInput_043BEC))->unk_0A & 0x100)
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

void SoundTest_DrawButtons(struct Entity *arg0)
{
  struct Stats *p = arg0->stats;
  s32 m;
  s32 v;
  m = 7;
  v = ((s32) p->unk_2C) & m;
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
  v = ((s32) p->unk_2C) & m;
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

  if (p->unk_20 == 0)
  {
    switch ((s32) p->unk_24)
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

void SoundTest_StateInit(struct Entity *arg0)
{
  s32 temp_r5;
  struct Stats *temp_r4;
  temp_r5 = M2C_FIELD(ENTITY_DATA(arg0, SoundTestData), s32 *, 0xC);
  temp_r4 = arg0->stats;
  SoundTest_ResetPlayOrder(arg0);
  SoundTest_ApplyPlayOrder(arg0);
  temp_r4->unk_0C = M2C_FIELD(temp_r4->unk_08 * 2 + temp_r5, s16 *, 0);
  Tilemap_CopyRect(0, 0x29, 0x1E, 6, 1, 0x1D, 0x12, 0xB);
  Tilemap_CopyRect(0, 0, 0x18, 0, 0, 0x1C, 0x1E, 0x14);
  Tilemap_CopyRect(0, 0, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
  Tilemap_CopyRect(0, 0xA, 0x1E, 0, 0xF, 0x1D, 0x1E, 2);
  Tilemap_CopyRect(0, 0x10, 0x1E, 0, 0x11, 0x1D, 0x1E, 2);
  arg0->state += 1;
}

void SoundTest_StateMain(struct Entity *arg0)
{
  struct Stats *p = arg0->stats;
  s16 *b = ENTITY_DATA(arg0, SoundTestData)->unk_0C;
  struct Stats *q = p;
  s32 t;
  SoundTest_DrawButtons(arg0);
  if (((struct Input *) (&gInput))->unk_08 & 4)
  {
    if (((struct Input *) (&gInput))->unk_0A & 4)
    {
      p->unk_10 = 0;
    }
    p->unk_10++;
    if (p->unk_10 == 90)
    {
      if (p->unk_12 == 0)
      {
        p->unk_10 = 0;
        p->unk_12 = 1;
        M2C_FIELD(p, s32 *, 0x2C) |= 0x8000;
      }
      else
      {
        p->unk_10 = 0;
        p->unk_12 = 0;
        M2C_FIELD(p, s32 *, 0x2C) &= ~0x8000;
      }
    }
  }
  Text_DrawNumber2(q->unk_0C + 1, 9, 4, 0, 0x40, 0x1B, 0xF, 1);
  if (Text_DrawScrollingString(q->unk_0C + 90, 8, 9, 0, 0x50, 0x1B, 1, q->unk_1B, 0xE) == 0)
  {
    q->unk_1B = -13;
  }
  if (q->unk_04 == 1 && q->unk_18 == 0 && M2C_FIELD(q, s32 *, 0) >= 150 && M2C_FIELD(q, s32 *, 0) % 20 == 0)
  {
    q->unk_1B++;
  }
  Text_DrawNumber2ZeroPadded(M2C_FIELD(q, s32 *, 0) / 3600, 0x10, 4, 0, 0x41, 0x1B, 0xF, 1);
  Text_DrawNumber2ZeroPadded(M2C_FIELD(q, s32 *, 0) % 3600 / 60, 0x13, 4, 0, 0x42, 0x1B, 0xF, 1);
  ((void (*)(struct E24_043F5C *)) SoundTest_UpdatePlayback)(arg0);
  if (q->unk_12 == 1)
  {
    return;
  }
  switch ((u32) p->unk_20)
  {
    case 0:
      if (((struct Input *) (&gInput))->unk_0A & 1)
    {
      switch ((s32) p->unk_24)
      {
        case 0:
          ((void (*)(struct E24_043F5C *)) SoundTest_ApplyPlayOrder)(arg0);
          q->unk_0C = b[q->unk_08];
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
      if (((struct Input *) (&gInput))->unk_0C & 0x10)
      {
        M2C_FIELD(p, s32 *, 0x24)++;
        if (((s32) p->unk_24) > 3)
        {
          p->unk_24 = 3;
        }
        else
        {
          m4aSongNumStart(0x320);
        }
      }
      else
      {
        if (((struct Input *) (&gInput))->unk_0C & 0x20)
        {
          M2C_FIELD(p, s32 *, 0x24)--;
          if (((s32) p->unk_24) < 0)
          {
            p->unk_24 = 0;
          }
          else
          {
            m4aSongNumStart(0x320);
          }
        }
        else
        {
          if (((struct Input *) (&gInput))->unk_0A & 10)
          {
            p->unk_20 = 1;
            p->unk_24 = 0;
            Tilemap_CopyRect(0, 0x1B, 0x1E, 2, 2, 0x1A, 10, 0xE);
            m4aSongNumStart(0x81);
          }
        }
      }
    }
      break;

    case 1:
      if (((struct Input *) (&gInput))->unk_0A & 1)
    {
      switch ((s32) p->unk_24)
      {
        case 0:
          p->unk_20 = 2;
          p->unk_24 = 0;
          Tilemap_CopyRect(10, 0x1B, 0x1E, 12, 2, 0x1A, 10, 12);
          m4aSongNumStart(0x79);
          break;

        case 1:
          p->unk_20 = 3;
          p->unk_24 = 0;
          arg0->state++;
          m4aSongNumStart(0x79);
          break;

        case 2:
          p->unk_20 = 4;
          p->unk_24 = 0;
          Tilemap_CopyRect(20, 0x1B, 0x1E, 12, 2, 0x1A, 10, 12);
          m4aSongNumStart(0x79);
          break;

        case 3:
          ((void (*)(struct E24_043F5C *)) SoundTest_ResetPlayOrder)(arg0);
          ((void (*)(struct E24_043F5C *)) SoundTest_Stop)(arg0);
          q->unk_08 = 0;
          q->unk_0C = b[0];
          m4aSongNumStart(0x79);
          break;

        case 4:
          p->unk_20 = 0;
          p->unk_24 = 0;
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
      if (((struct Input *) (&gInput))->unk_0C & 0x80)
      {
        M2C_FIELD(p, s32 *, 0x24)++;
        if (((s32) p->unk_24) > 5)
        {
          p->unk_24 = 5;
        }
        else
        {
          m4aSongNumStart(0x78);
        }
      }
    }
      if (((struct Input *) (&gInput))->unk_0C & 0x40)
    {
      M2C_FIELD(p, s32 *, 0x24)--;
      if (((s32) p->unk_24) < 0)
      {
        p->unk_24 = 0;
      }
      else
      {
        m4aSongNumStart(0x78);
      }
    }
    else
    {
      if (((struct Input *) (&gInput))->unk_0A & 10)
      {
        p->unk_20 = 0;
        p->unk_24 = 0;
        Tilemap_ClearScreenBlock(0x1A);
        m4aSongNumStart(0x26F);
      }
    }
      break;

    case 2:
      if (((struct Input *) (&gInput))->unk_0A & 1)
    {
      q->unk_14 = M2C_FIELD(p, s32 *, 0x24);
      m4aSongNumStart(0x79);
      switch ((s16) q->unk_14)
      {
        case 0:
          M2C_FIELD(p, s32 *, 0x2C) &= ~0x800;
          break;

        case 1:
          M2C_FIELD(p, s32 *, 0x2C) |= 0x800;
          break;

        case 2:
          M2C_FIELD(p, s32 *, 0x2C) |= 0x800;
          break;

      }

    }
    else
    {
      if (((struct Input *) (&gInput))->unk_0C & 0x40)
      {
        M2C_FIELD(p, s32 *, 0x24)--;
        if (((s32) p->unk_24) < 0)
        {
          p->unk_24 = 0;
        }
        else
        {
          m4aSongNumStart(0x78);
        }
      }
      else
      {
        if (((struct Input *) (&gInput))->unk_0C & 0x80)
        {
          M2C_FIELD(p, s32 *, 0x24)++;
          if (((s32) p->unk_24) > 2)
          {
            p->unk_24 = 2;
          }
          else
          {
            m4aSongNumStart(0x78);
          }
        }
        else
        {
          if (((struct Input *) (&gInput))->unk_0A & 2)
          {
            p->unk_20 = 1;
            p->unk_24 = 0;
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
      if (((struct Input *) (&gInput))->unk_0A & 1)
    {
      switch ((s32) p->unk_24)
      {
        case 0:
          ((void (*)(struct E24_043F5C *)) SoundTest_ShufflePlayOrder)(arg0);
          ((void (*)(struct E24_043F5C *)) SoundTest_Stop)(arg0);
          ((void (*)(struct E24_043F5C *)) SoundTest_ApplyPlayOrder)(arg0);
          q->unk_08 = 0;
          q->unk_0C = b[0];
          break;

        case 1:
          ((void (*)(struct E24_043F5C *)) SoundTest_ResetPlayOrder)(arg0);
          ((void (*)(struct E24_043F5C *)) SoundTest_Stop)(arg0);
          ((void (*)(struct E24_043F5C *)) SoundTest_ApplyPlayOrder)(arg0);
          q->unk_08 = 0;
          q->unk_0C = b[0];
          break;

      }

      m4aSongNumStart(0x79);
    }
    else
    {
      if (((struct Input *) (&gInput))->unk_0C & 0x40)
      {
        if (p->unk_24 != 0)
        {
          m4aSongNumStart(0x78);
        }
        p->unk_24 = 0;
      }
      else
      {
        if (((struct Input *) (&gInput))->unk_0C & 0x80)
        {
          if (p->unk_24 != 1)
          {
            m4aSongNumStart(0x78);
          }
          p->unk_24 = 1;
        }
        else
        {
          if (((struct Input *) (&gInput))->unk_0A & 2)
          {
            p->unk_20 = 1;
            p->unk_24 = 0;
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

void SoundTest_StateProgramInit(struct Entity *arg0)
{
  struct Stats *s = arg0->stats;
  struct T
  {
    u8 p[0x98];
    u16 a[38];
    u16 b[38];
  } *p = ENTITY_DATA(arg0, SoundTestData)->unk_0C;
  s32 i;
  for (i = 0; i < 38; i++)
  {
    p->a[i] = 0;
    p->b[i] = 0;
  }

  ENTITY_DATA(arg0, SoundTestData)->unk_00 = 0;
  ENTITY_DATA(arg0, SoundTestData)->unk_04 = 0;
  M2C_FIELD(s, s32 *, 0x28) = 0;
  Tilemap_ClearScreenBlock(26);
  Tilemap_ClearScreenBlock(29);
  Tilemap_ClearScreenBlock(27);
  Tilemap_CopyRect(0, 52, 30, 0, 2, 29, 30, 12);
  Tilemap_CopyRect(0, 47, 30, 10, 14, 29, 18, 5);
  Tilemap_CopyRect(0, 20, 24, 0, 0, 28, 30, 20);
  arg0->state++;
}

void SoundTest_StateProgram(struct Entity *arg0)
{
  struct Stats *p = ((struct E24_04452C *) arg0)->f38;
  s16 *b = ((struct E24_04452C *) arg0)->f50;
  struct Stats *q = p;
  s32 i;
  s32 n;
  s32 m = 38;
  if ((*((struct K24_04452C *) ((struct Input *) (&gInput)))).fC & 0x40)
  {
    for (i = 0; i < m; i++)
    {
      ((struct S24_04452C *) p)->f28 = 0;
      ((struct E24_04452C *) arg0)->f44--;
      m4aSongNumStart(0x320);
      ((struct S24_04452C *) q)->f1B = 0;
      ((struct S24_04452C *) p)->f28 = 0;
      if (((struct E24_04452C *) arg0)->f44 < 0)
      {
        ((struct E24_04452C *) arg0)->f44 = m - 1;
      }
      if (b[((struct E24_04452C *) arg0)->f44 + 114] == 0)
      {
        break;
      }
    }

  }
  else
  {
    if ((*((struct K24_04452C *) ((struct Input *) (&gInput)))).fC & 0x80)
    {
      for (i = 0; i < m; i++)
      {
        ((struct S24_04452C *) p)->f28 = 0;
        ((struct E24_04452C *) arg0)->f44++;
        m4aSongNumStart(0x320);
        ((struct S24_04452C *) q)->f1B = 0;
        ((struct S24_04452C *) p)->f28 = 0;
        if (((struct E24_04452C *) arg0)->f44 >= m)
        {
          ((struct E24_04452C *) arg0)->f44 = 0;
        }
        if (b[((struct E24_04452C *) arg0)->f44 + 114] == 0)
        {
          break;
        }
      }

    }
    else
    {
      if ((*((struct K24_04452C *) ((struct Input *) (&gInput)))).fA & 2)
      {
        ((struct S24_04452C *) p)->f20 = 0;
        ((struct S24_04452C *) p)->f24 = 0;
        ((struct E24_04452C *) arg0)->f44 = 0;
        ((struct S24_04452C *) p)->f28 = 0;
        Tilemap_ClearScreenBlock(0x1B);
        Tilemap_ClearScreenBlock(0x1D);
        Tilemap_CopyRect(0, 0x29, 0x1E, 6, 1, 0x1D, 0x12, 0xB);
        Tilemap_CopyRect(0, 0, 0x18, 0, 0, 0x1C, 0x1E, 0x14);
        ((struct S24_04452C *) p)->f1B = 0;
        m4aSongNumStart(0x26F);
        ((struct E24_04452C *) arg0)->f2 -= 2;
      }
      else
      {
        if ((*((struct K24_04452C *) ((struct Input *) (&gInput)))).fA & 0x100)
        {
          ((struct S24_04452C *) p)->f20 = 0;
          ((struct S24_04452C *) p)->f24 = 0;
          ((struct E24_04452C *) arg0)->f44 = 0;
          if (((struct E24_04452C *) arg0)->f48 != 0)
          {
            n = (((struct E24_04452C *) arg0)->f4C = ((struct E24_04452C *) arg0)->f48);
            for (i = 0; i < n; i++)
            {
              b[i + 38] = b[i + 76];
              b[i] = b[i + 76];
            }

            ((struct S24_04452C *) p)->f2C = ((struct S24_04452C *) p)->f2C & 0xFFF0 | 4;
            SoundTest_Stop(arg0);
            ((struct S24_04452C *) q)->f8 = 0;
            ((struct S24_04452C *) q)->fC = b[0];
          }
          ((struct S24_04452C *) p)->f28 = 0;
          Tilemap_ClearScreenBlock(0x1B);
          Tilemap_ClearScreenBlock(0x1D);
          Tilemap_CopyRect(0, 0x29, 0x1E, 6, 1, 0x1D, 0x12, 0xB);
          Tilemap_CopyRect(0, 0, 0x18, 0, 0, 0x1C, 0x1E, 0x14);
          m4aSongNumStart(0x79);
          ((struct S24_04452C *) q)->f1B = 0;
          ((struct E24_04452C *) arg0)->f2 -= 2;
        }
        else
        {
          if (((struct E24_04452C *) arg0)->f44 < 38 && ((struct E24_04452C *) arg0)->f48 < 38 && (*((struct K24_04452C *) ((struct Input *) (&gInput)))).fA & 1)
          {
            b[((struct E24_04452C *) arg0)->f48 + 76] = ((struct E24_04452C *) arg0)->f44;
            b[((struct E24_04452C *) arg0)->f44 + 114] = 1;
            Text_DrawNumber2(b[((struct E24_04452C *) arg0)->f48 + 76] + 1, ((struct E24_04452C *) arg0)->f48 % 9 * 3 + 2, ((struct E24_04452C *) arg0)->f48 / 9 + 7, 0, ((struct E24_04452C *) arg0)->f48, 0x1B, 0xF, 0);
            ((struct E24_04452C *) arg0)->f48++;
            m4aSongNumStart(0x320);
            ((struct S24_04452C *) p)->f28 = 0;
            for (i = 0; i < m; i++)
            {
              ((struct E24_04452C *) arg0)->f44++;
              if (((struct E24_04452C *) arg0)->f44 >= m)
              {
                ((struct E24_04452C *) arg0)->f44 = 0;
              }
              if (b[((struct E24_04452C *) arg0)->f44 + 114] == 0)
              {
                break;
              }
            }

          }
        }
      }
    }
  }
  if (((struct S24_04452C *) p)->f20 == 3)
  {
    Text_DrawNumber2(((struct E24_04452C *) arg0)->f44 + 1, 0xC, 3, 0, 0x40, 0x1B, 0xF, 0);
    if (Text_DrawScrollingString(((struct E24_04452C *) arg0)->f44 + 90, 0xC, 0x10, 0, 0x50, 0x1B, 1, ((struct S24_04452C *) q)->f1B, 0xE) == 0)
    {
      ((struct S24_04452C *) q)->f1B = -13;
    }
    if (((struct S24_04452C *) p)->f28 >= 150 && ((struct S24_04452C *) p)->f28 % 20 == 0)
    {
      ((struct S24_04452C *) q)->f1B++;
    }
    ((struct S24_04452C *) p)->f28++;
  }
}

void SoundTest_StateDestroy(struct Entity *arg0)
{
  StatsPool_Free(M2C_FIELD(arg0, s32 *, 0x38));
  Entity_Clear(arg0);
}

void SoundTest_Update(struct Entity *arg0)
{
  struct Stats *temp_r1;
  temp_r1 = arg0->stats;
  if (temp_r1->unk_04 == 1)
  {
    M2C_FIELD(temp_r1, s32 *, 0) += 1;
  }
  gSoundTestStates[arg0->state](arg0);
  Random_Next();
}

void ScreenTransition_Start(s32 arg0, s32 arg1, s32 arg2)
{
  struct Entity *temp_r0;
  if (((s8) ((struct GameState *) (&gGameState))->unk_FB) != 1)
  {
    temp_r0 = Entity_Alloc();
    if (temp_r0 != 0)
    {
      Entity_Clear(temp_r0);
      temp_r0->active = 0xF;
      temp_r0->type = 6;
      temp_r0->callback = 0;
      temp_r0->state = 0;
      ENTITY_DATA(temp_r0, ScreenTransitionData)->unk_00 = arg2 * 0x10;
      ENTITY_DATA(temp_r0, ScreenTransitionData)->unk_04 = arg2;
      ENTITY_DATA(temp_r0, ScreenTransitionData)->unk_08 = arg1;
      ENTITY_DATA(temp_r0, ScreenTransitionData)->unk_0C = arg0;
      if (arg1 == 1)
      {
        Sound_FadeOutPlayers(0x800007FFU, arg2);
      }
      ((struct GameState *) (&gGameState))->unk_FB = 1U;
      temp_r0->flags |= 0x100000;
    }
  }
}

void ScreenTransition_StateInit(struct Entity *arg0)
{
  ENTITY_DATA(arg0, ScreenTransitionData)->unk_00 = 0x20;
  IoRegs_Set(0x04000054, 0U);
  arg0->state += 1;
  IoRegs_Set(0x04000040, 0xF0U);
  IoRegs_Set(0x04000044, 0xA0U);
  IoRegs_Set(0x04000042, 0U);
  IoRegs_Set(0x04000046, 0U);
  IoRegs_Set(0x04000048, 0x3FU);
  IoRegs_Set(0x04000050, 0xFFU);
}

void ScreenTransition_StateFade(struct Entity *arg0)
{
  s32 v0;
  v0 = 0x10 - (ENTITY_DATA(arg0, ScreenTransitionData)->unk_00 >> 1);
  IoRegs_Set(0x04000054, (u16) v0);
  if (ENTITY_DATA(arg0, ScreenTransitionData)->unk_00-- != 0)
  {
    return;
  }
  ENTITY_DATA(arg0, ScreenTransitionData)->unk_00 = 5;
  arg0->state += 1;
}

void ScreenTransition_StateDisplayOff(struct Entity *arg0)
{
  s32 t = ENTITY_DATA(arg0, ScreenTransitionData)->unk_00--;
  if (t == 0)
  {
    IoRegs_Set(0x4000050, 0x3F7F);
    IoRegs_Set(0x4000052, 16);
    ENTITY_DATA(arg0, ScreenTransitionData)->unk_00 = 0;
    IoRegs_Set(0x4000000, 0);
    arg0->state++;
  }
}

extern u8 gGameState_0449E0[] __asm__("gGameState");

void ScreenTransition_StateChangeMode(struct Entity *arg0)
{
  if (ENTITY_DATA(arg0, ScreenTransitionData)->unk_08 == 1)
    Sound_StopPlayers(0x800007FF);
  else
    Sound_StopPlayers(0x2A4);
  switch ((s32) ENTITY_DATA(arg0, ScreenTransitionData)->unk_0C)
  {
    case 0:
      ((struct GameState *) gGameState_0449E0)->unk_00 = ((struct GameState *) gGameState_0449E0)->unk_102;
      ((struct GameState *) gGameState_0449E0)->unk_01 = 0;
      break;

    case 1:
      M2C_FIELD((struct GameState *) gGameState_0449E0, u8 *, 0)++;
      ((struct GameState *) gGameState_0449E0)->unk_01 = 0;
      break;

    case 2:
      M2C_FIELD((struct GameState *) gGameState_0449E0, u8 *, 1)++;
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
      ((struct GameState *) gGameState_0449E0)->unk_00 = M2C_FIELD((struct GameState *) gGameState_0449E0, u8 *, 0xD6);
      ((struct GameState *) gGameState_0449E0)->unk_01 = 0;
      break;

  }

  IoRegs_Set(0x04000000, 0);
}

void ScreenTransition_Update(struct Entity *arg0)
{
  gScreenTransitionStates[arg0->state](arg0);
}

void Logo_LoadGraphics(void)
{
  struct LogoWork *temp_r0;
  ((struct GameState *) (&gGameState))->unk_121 = 1;
  temp_r0 = GameplayPack_GetFile(0x18);
  BytePair_Decompress(((void *(*)(void *, s32)) TpArchive_GetFile)(temp_r0, 0x1F), (s32) gDecompressionBuffer);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(gDecompressionBuffer, 0xE, 0, 1);
  ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(gDecompressionBuffer, 0x2000, 1);
  Ct_DrawMapToScreenblock(gDecompressionBuffer, 0x100, 0xE, 0x1E, 0, 0);
  IoRegs_Set(0x04000008, 0x1E01U);
  BytePair_Decompress(((void *(*)(void *, s32)) TpArchive_GetFile)(temp_r0, 0x20), (s32) gDecompressionBuffer);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(gDecompressionBuffer, 0xF, 0, 1);
  ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(gDecompressionBuffer, 0x4000, 1);
  Ct_DrawMapToScreenblock(gDecompressionBuffer, 0x200, 0xF, 0x1F, 0, 0);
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
  struct Entity *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear(temp_r0);
    temp_r0->active = 0xF;
    temp_r0->type = 8;
    temp_r0->callback = 0;
    temp_r0->state = 0;
    ENTITY_DATA(temp_r0, Vec2)->x = 0x40;
    temp_r0->flags |= 0x100000;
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

void Logo_StateFadeInStart(struct Entity *arg0)
{
  ENTITY_DATA(arg0, Vec2)->x = 0x40;
  IoRegs_Set(0x04000054, 0x10U);
  arg0->state += 1;
  IoRegs_Set(0x04000040, 0xF0U);
  IoRegs_Set(0x04000044, 0xA0U);
  IoRegs_Set(0x04000042, 0U);
  IoRegs_Set(0x04000046, 0U);
  IoRegs_Set(0x04000048, 0x3FU);
  IoRegs_Set(0x04000050, 0xBFU);
}

void Logo_StateFadeIn(struct Entity *arg0)
{
  s32 t;
  s32 v = ENTITY_DATA(arg0, Vec2)->x;
  IoRegs_Set(0x04000054, v >> 2);
  t = ENTITY_DATA(arg0, Vec2)->x--;
  if (t == 0)
  {
    ENTITY_DATA(arg0, Vec2)->y = 120;
    if (++arg0->state > 5)
    {
      if (((struct Input *) (&gInput))->unk_08 & ~0x300 && ((struct Input *) (&gInput))->unk_08 & 0x200)
      {
        Character_PlayVoice(1, 17);
      }
      else
      {
        if (((struct Input *) (&gInput))->unk_08 & ~0x300 && ((struct Input *) (&gInput))->unk_08 & 0x100)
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

void Logo_StateHold(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(arg0, Vec2)->y;
  if (ENTITY_DATA(arg0, Vec2)->y-- != 0)
  {
    return;
  }
  ENTITY_DATA(arg0, Vec2)->x = 0x40;
  arg0->state += 1;
}

void Logo_StateFadeOut(struct Entity *arg0)
{
  s32 t = 16 - (ENTITY_DATA(arg0, Vec2)->x >> 2);
  IoRegs_Set(0x4000054, t);
  t = ENTITY_DATA(arg0, Vec2)->x--;
  if (t == 0)
  {
    ENTITY_DATA(arg0, Vec2)->y = 30;
    arg0->state++;
  }
}

void Logo_StateFadeOutLast(struct Entity *arg0)
{
  s32 t;
  IoRegs_Set(0x4000050, 0xFF);
  t = 16 - (ENTITY_DATA(arg0, Vec2)->x >> 2);
  IoRegs_Set(0x4000054, t);
  t = ENTITY_DATA(arg0, Vec2)->x--;
  if (t == 0)
  {
    ENTITY_DATA(arg0, Vec2)->y = 30;
    arg0->state++;
  }
}

void Logo_StateWait(struct Entity *arg0)
{
  if (ENTITY_DATA(arg0, Vec2)->y-- == 0)
  {
    arg0->state = 1 + arg0->state;
  }
}

void Logo_StateSwitchLayer(struct Entity *arg0)
{
  u16 v = IoRegs_Get(0x4000000);
  v &= 0xFEFF;
  v |= 0x200;
  IoRegs_Set(0x4000054, 16);
  IoRegs_Set(0x4000000, v);
  arg0->state++;
}

void Logo_StateGoToTitle(void)
{
  Game_GotoMode19();
}

void Logo_Update(struct Entity *arg0)
{
  if (M2C_FIELD((struct Input *) (&gInput), u16 *, 0xA) & 3)
  {
    if (arg0->state <= 5U)
    {
      arg0->state = 5;
    }
    else
    {
      arg0->state = 0xB;
    }
  }
  gLogoStates[arg0->state](arg0);
}
