#include "global.h"

s32 Save_VerifyChecksum(struct SaveWork *arg0, struct SaveWork *arg1)
{
  s32 i;
  s32 j;
  s32 n = 0xCA;
  u8 sum;
  for (i = 0; i < 16; i++)
  {
    sum = 0;
    for (j = 0; j < n; j++)
    {
      sum += (((u8 *) arg0) + i)[j * 16];
    }

    if (((u8 *) arg1)[i] != sum)
    {
      return 0;
    }
  }

  return 1;
}

s32 Save_WriteInventory(struct SaveInfo4 *s)
{
  s32 i;
  s32 j;
  struct CustomMenuInfo *t;
  struct SaveInfo2 *o;
  M2C_FIELD(s, u16 *, 0) = ((struct Menu *) (&gMenu))->unk_04;
  M2C_FIELD(s, u16 *, 2) = ((struct Menu *) (&gMenu))->unk_200;
  for (i = 0; i < 30; i++)
    s->unk_04[i] = ((struct Menu *) (&gMenu))->unk_202[i + 1];

  s->unk_40 = ((struct Menu *) (&gMenu))->unk_290;
  for (i = 0; i < 32; i++)
  {
    s->unk_44[i] = ((struct Menu *) (&gMenu))->unk_292[i];
    s->unk_84[i] = ((struct Menu *) (&gMenu))->unk_312[i] + ((struct Menu *) (&gMenu))->unk_352[i];
  }

  for (i = 0; i < 8; i++)
    s->unk_A4[i] = ((struct Menu *) (&gMenu))->unk_392[i] + ((struct Menu *) (&gMenu))->unk_39A[i];

  s->unk_42 = ((struct Menu *) (&gMenu))->unk_3A2;
  s->unk_16C = 0;
  s->unk_16E = 0;
  for (i = 0; i < 3; i++)
  {
    o = (struct SaveInfo2 *) (&((SV_056594 *) s)->t[i]);
    t = (struct CustomMenuInfo *) (&(*((G_056594 *) ((struct Menu *) (&gMenu)))).t[i]);
    o->unk_00[0] = t->unk_00[2];
    o->unk_00[1] = t->unk_00[3];
    o->unk_00[2] = t->unk_00[4];
    o->unk_00[3] = t->unk_00[5];
    o->unk_00[4] = t->unk_00[6];
    o->unk_0A = t->unk_0E;
    o->unk_0C = t->unk_10;
    for (j = 0; j < 10; j++)
      o->unk_10[j] = t->unk_12[j];

    o->unk_24 = t->unk_58;
    o->unk_26 = t->unk_5A;
    for (j = 0; j < 10; j++)
      o->unk_28[j] = t->unk_5C[j];

    o->unk_3C[0] = t->unk_A0[0];
    o->unk_3C[1] = t->unk_A0[1];
  }

  return sizeof(SV_056594);
}

s32 Save_ReadInventory(struct SaveWork *s)
{
  s32 i;
  s32 j;
  struct CustomMenuInfo *t;
  struct SaveInfo3 *o;
  u16 *sd;
  u16 *sn;
  u16 *sids;
  u16 *sg;
  u8 *sq;
  u8 *se;
  for (i = 0; i < 3; i++)
  {
    (*((G_05671C *) ((struct Menu *) (&gMenu)))).t[i].bits = 0;
    (*((G_05671C *) ((struct Menu *) (&gMenu)))).t[i].bits2 = 0;
  }

  (*((G_05671C *) ((struct Menu *) (&gMenu)))).bits[0] = 0;
  (*((G_05671C *) ((struct Menu *) (&gMenu)))).bits[1] = 0;
  sd = ((SV_05671C *) s)->d;
  sn = &s->unk_40;
  sids = ((SV_05671C *) s)->ids;
  sq = ((SV_05671C *) s)->q;
  se = ((SV_05671C *) s)->e;
  sg = &s->unk_42;
  for (i = 0; i < 7; i++)
    (*((G_05671C *) ((struct Menu *) (&gMenu)))).f[i] = 0;

  for (i = 0; i < 64; i++)
    (*((G_05671C *) ((struct Menu *) (&gMenu)))).r[i] = 0;

  (*((G_05671C *) ((struct Menu *) (&gMenu)))).x42A = 0;
  (*((G_05671C *) ((struct Menu *) (&gMenu)))).x438 = 0;
  (*((G_05671C *) ((struct Menu *) (&gMenu)))).x43C = 0;
  (*((G_05671C *) ((struct Menu *) (&gMenu)))).x43E = 0;
  (*((G_05671C *) ((struct Menu *) (&gMenu)))).cur = ((SV_05671C *) s)->cur;
  (*((G_05671C *) ((struct Menu *) (&gMenu)))).dn = ((SV_05671C *) s)->dn;
  (*((G_05671C *) ((struct Menu *) (&gMenu)))).d[0] = 0;
  for (i = 0; i < 30; i++)
    (*((G_05671C *) ((struct Menu *) (&gMenu)))).d[i + 1] = sd[i];

  (*((G_05671C *) ((struct Menu *) (&gMenu)))).n = *sn;
  for (i = 0; i < 32; i++)
  {
    (*((G_05671C *) ((struct Menu *) (&gMenu)))).ids[i] = ((SV_05671C *) s)->ids[i];
    (*((G_05671C *) ((struct Menu *) (&gMenu)))).q[i] = ((SV_05671C *) s)->q[i];
  }

  for (i = 0; i < 8; i++)
    (*((G_05671C *) ((struct Menu *) (&gMenu)))).e[i] = ((SV_05671C *) s)->e[i];

  (*((G_05671C *) ((struct Menu *) (&gMenu)))).g = ((SV_05671C *) s)->g;
  for (i = 0; i < 3; i++)
  {
    o = (struct SaveInfo3 *) (&((SV_05671C *) s)->t[i]);
    t = (struct CustomMenuInfo *) (&(*((G_05671C *) ((struct Menu *) (&gMenu)))).t[i]);
    ((T_05671C *) t)->u[2] = ((ST_05671C *) o)->u[0];
    ((T_05671C *) t)->u[3] = ((ST_05671C *) o)->u[1];
    ((T_05671C *) t)->u[4] = ((ST_05671C *) o)->u[2];
    ((T_05671C *) t)->u[5] = ((ST_05671C *) o)->u[3];
    ((T_05671C *) t)->u[6] = ((ST_05671C *) o)->u[4];
    ((T_05671C *) t)->cur = ((ST_05671C *) o)->cur;
    ((T_05671C *) t)->n = ((ST_05671C *) o)->n;
    for (j = 0; j < 10; j++)
      ((T_05671C *) t)->a[j] = ((ST_05671C *) o)->a[j];

    ((T_05671C *) t)->cur2 = ((ST_05671C *) o)->cur2;
    ((T_05671C *) t)->n2 = ((ST_05671C *) o)->n2;
    for (j = 0; j < 10; j++)
      ((T_05671C *) t)->b[j] = ((ST_05671C *) o)->b[j];

    ((T_05671C *) t)->c[0] = ((ST_05671C *) o)->c[0];
    ((T_05671C *) t)->c[1] = ((ST_05671C *) o)->c[1];
  }

  return sizeof(SV_05671C);
}

void Save_ClearBuffer(u16 *arg0)
{
  s32 z = 0;
  u16 i = 0;
  while (1)
  {
    if (i < gEEPROMConfig->unk_00)
      ;
    else
      break;
    *(arg0++) = z;
    i += sizeof(u16);
  }

}

void Save_InitEeprom(void)
{
  EEPROMConfigure(0x40U);
}

void Save_EnableTimer(void)
{
  EEPROMSetTimerIntr(3U, Intr_SetTimer3Callback(0));
}

void Save_DisableTimer(void)
{
  Intr_SetTimer3Callback(0);
}

s32 Save_CheckExists(void)
{
  typedef struct
  {
    u16 u[7];
    s16 cur;
    u16 n;
    u16 a[33];
    u32 bits;
    s16 cur2;
    u16 n2;
    u16 b[32];
    u32 bits2;
    s16 c[2];
  } T;
  typedef struct
  {
    s32 x;
    s32 cur;
    s32 x8;
    u16 xC;
    u16 xE;
    s16 x10;
    u16 x12;
    T t[3];
    u16 dn;
    u16 d[71];
    u16 n;
    u16 ids[64];
    s8 q[64];
    s8 r[64];
    s8 e[8];
    s8 f[8];
    u16 g;
    u8 pad[0x88];
    u16 x42C;
  } G;
  s32 i;
  s32 r;
  struct SaveWork *p;
  m4aMPlayAllStop();
  m4aSoundVSyncOff();
  p = (struct SaveWork *) gSharedWork;
  ((struct Menu *) (&gMenu))->unk_42C = 0;
  for (i = 0; i < 16 && ((u16) ((s32 (*)(u16, u8 *)) EEPROMRead)(0, p)); i++)
  {
    ;
  }

  r = 0;
  if (p->unk_00 == 0x71050702)
  {
    r = 1;
    ((struct Menu *) (&gMenu))->unk_42C = r + 1;
  }
  m4aSoundVSyncOn();
  return r;
}

void Save_Write(s32 arg0, s32 arg1)
{
  u32 v[2];
  s32 i;
  s32 n;
  u32 max;
  struct SaveWork *p;
  m4aMPlayAllStop();
  m4aSoundVSyncOff();
  p = (u8 *) ((struct SaveWork *) gSharedWork);
  Save_ClearBuffer(p);
  for (n = 0; n < 16 && ((u16 (*)(u16, u16 *)) EEPROMRead)(0, p); n++)
    ;

  if (p->unk_00 != 0x71050702)
  {
    p->unk_00 = 0x71050702;
    for (n = 0; n < 16 && ((u16 (*)(u16, u16 *)) EEPROMWrite)(0, p); n++)
      ;

    max = 0;
    p->unk_00 = max;
    for (i = 0; i < 2; i++)
      for (n = 0; n < 16 && ((u16 (*)(u16, u16 *)) EEPROMWrite)(i + 1, p); n++)
      ;

    ((struct Menu *) (&gMenu))->unk_42C = 2;
  }
  else
  {
    p = (u8 *) ((struct SaveWork *) gSharedWork);
    for (i = 0; i < 2; i++)
    {
      for (n = 0; n < 16 && ((u16 (*)(u16, u16 *)) EEPROMRead)(i + 1, p); n++)
        ;

      v[i] = p->unk_00;
    }

    max = 0;
    for (i = 0; i < 2; i++)
      if (v[i] > max)
      max = v[i];

    if (max == -1)
      for (i = 0; i < 2; i++)
      if (v[i] == 0)
      max = 0;

    max++;
    p->unk_00 = max;
    for (n = 0; n < 16 && ((u16 (*)(u16, u16 *)) EEPROMWrite)(DivRem(max, 2) + 1, p); n++)
      ;

  }
  Save_WriteSlot(DivRem(max, 2), arg0, arg1);
}

void Save_WriteSlot(s32 slot, s32 tile, s32 pal)
{
  s32 n;
  u16 i;
  u16 r;
  u16 *p;
  m4aMPlayAllStop();
  m4aSoundVSyncOff();
  Save_ClearBuffer(&gUnk_02031BC0);
  p = &gUnk_02031BC0;
  n = Save_WriteProgress(p);
  p += n >> 1;
  n = WorldMapSave_Write(p);
  p += n >> 1;
  n = Save_WriteInventory(p);
  p += n >> 1;
  Save_CalcChecksum(&gUnk_02031BC0, p);
  n = 0;
  retry:
  for (i = 0; i < 20; i++)
  {
    ((u16 *) 0x060039CA)[i] = tile | pal << 12;
    ((u16 *) 0x06003A0A)[i] = tile + 1 | pal << 12;
  }

  p = &gUnk_02031BC0;
  for (i = 0; i < 0x196; i++)
  {
    s32 no;
    s32 b = slot * 0x196 + 4;
    no = i + b;
    r = EEPROMWrite(no, p);
    ((u16 *) 0x060039CA)[i * 20 / 0x196] = tile + 2 | pal << 12;
    ((u16 *) 0x06003A0A)[i * 20 / 0x196] = tile + 3 | pal << 12;
    if (r)
    {
      goto err;
    }
    p += 4;
  }

  p = &gUnk_02031BC0;
  for (i = 0; i < 0x196; i++)
  {
    s32 no;
    s32 b = slot * 0x196 + 4;
    no = i + b;
    r = EEPROMCompare(no, p);
    if (r)
    {
      goto err;
    }
    p += 4;
  }

  goto ok;
  err:
  n++;

  if (n < 16)
  {
    goto retry;
  }
  ((void (*)(s32)) exit)(0);
  ok:
  m4aSoundVSyncOn();

}

void Save_EraseHeader(void)
{
  s32 i;
  struct SaveWork *p;
  m4aMPlayAllStop();
  m4aSoundVSyncOff();
  ((void (*)(u8 *)) Save_ClearBuffer)((struct SaveWork *) gSharedWork);
  p = (struct SaveWork *) gSharedWork;
  for (i = 0; i < 16 && ((u16) ((s32 (*)(u16, u8 *)) EEPROMWrite)(0, p)); i++)
  {
    ;
  }

  p = (struct SaveWork *) gSharedWork;
  for (i = 0; i < 16 && ((u16) ((s32 (*)(u16, u8 *)) EEPROMCompare)(0, p)); i++)
  {
    ;
  }

  m4aSoundVSyncOn();
}

typedef struct { u16 a; u16 b; u16 size; } EE_056CB8;
extern EE_056CB8 *gEEPROMConfig_056CB8 __asm__("gEEPROMConfig");
u16 EEPROMWrite_056CB8(u16 arg0, u16 *arg1) __asm__("EEPROMWrite");
u16 EEPROMCompare_056CB8(u16 arg0, u16 *arg1) __asm__("EEPROMCompare");

void Save_EraseAll(void)
{
  s32 n;
  u16 i;
  u16 *p;
  u16 r;
  n = 0;
  m4aMPlayAllStop();
  m4aSoundVSyncOff();
  Save_ClearBuffer((u8 *) ((struct SaveWork *) gSharedWork));
  retry:
  for (i = 0; i < gEEPROMConfig->unk_04; i++)
  {
    ((u16 *) 0x06003300)[i >> 6] = 0x129;
  }

  p = (u8 *) ((struct SaveWork *) gSharedWork);
  for (i = 0; i < gEEPROMConfig->unk_04; i++)
  {
    r = EEPROMWrite_056CB8(i, p);
    if ((i & 63) == 0)
    {
      ((u16 *) 0x06003300)[i >> 6] = 0x127;
    }
    if (r)
    {
      goto err;
    }
    p += 4;
  }

  p = (u8 *) ((struct SaveWork *) gSharedWork);
  for (i = 0; i < gEEPROMConfig->unk_04; i++)
  {
    if (EEPROMCompare_056CB8(i, p))
    {
      goto err;
    }
    p += 4;
  }

  goto ok;
  err:
  n++;

  if (n <= 15)
  {
    goto retry;
  }
  exit(0);
  ok:
  for (i = 0; i < gEEPROMConfig->unk_04; i++)
  {
    ((u16 *) 0x06003300)[i >> 6] = 0;
  }

  m4aSoundVSyncOn();
}

u16 Save_Load(void)
{
  u32 v[2];
  s32 n;
  s32 slot;
  u16 i;
  u16 *p;
  u32 max;
  m4aMPlayAllStop();
  m4aSoundVSyncOff();
  Save_ClearBuffer((u8 *) ((struct SaveWork *) gSharedWork));
  p = (u8 *) ((struct SaveWork *) gSharedWork);
  for (i = 0; i < 2; i++)
  {
    for (n = 0; n < 16 && ((u16 (*)(u16, u16 *)) EEPROMRead)(i + 1, p); n++)
    {
      ;
    }

    v[i] = ((struct SaveWork *) p)->unk_00;
  }

  max = 0;
  for (i = 0; i < 2; i++)
  {
    if (v[i] > max)
    {
      max = v[i];
    }
  }

  if (max == -1)
  {
    for (i = 0; i < 2; i++)
    {
      if (0 == v[i])
      {
        max = 0;
      }
    }

  }
  slot = DivRem(max, 2);
  retry:
  p = (u8 *) ((struct SaveWork *) gSharedWork);

  for (i = 0; i < 0x196; i++)
  {
    if (((u16 (*)(u16, u16 *)) EEPROMRead)(i + 4 + slot * 0x196, p))
    {
      goto err;
    }
    p += 4;
  }

  goto ok;
  err:
  n++;

  if (n < 16)
  {
    goto retry;
  }
  exit(0);
  ok:
  p = (u8 *) ((struct SaveWork *) gSharedWork);

  n = Save_ReadProgress(p);
  p += n >> 1;
  n = WorldMapSave_Read(p);
  p += n >> 1;
  n = Save_ReadInventory(p);
  p += n >> 1;
  i = ((u16 (*)(u8 *, u8 *)) Save_VerifyChecksum)((struct SaveWork *) gSharedWork, p);
  m4aSoundVSyncOn();
  return i;
}

void Menu_LoadCursorGraphics(s32 arg0, s32 arg1)
{
  struct LogoWork *temp_r6;
  temp_r6 = ((u8 *) (&gUiPack)) + gUnk_0828FDBC;
  Ct_LoadOnePalette(temp_r6, arg1, 5, 1);
  Ct_QueueTiles(temp_r6, arg0);
  temp_r6 = gUnk_0828FDC0 + ((u8 *) (&gUiPack));
  Ct_QueueTiles(temp_r6, arg0 + 0x200U);
}

void Menu_DrawCursor(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 var_r3;
  if ((var_r3 = 7 & arg4 >> 2) > 4)
  {
    var_r3 = 8 - var_r3;
  }
  Oam_AddPriority(arg0, arg1, arg2 + var_r3, 0xC + arg3 + var_r3, 0x80000000, 0);
}

void Menu_DrawRowHighlight(s32 arg0, s32 arg1, s32 arg2)
{
  s32 n;
  s32 i;
  do
  {
    if (((u16) ((struct Menu *) (&gMenu))->unk_0C) <= 1 || ((struct Menu *) (&gMenu))->unk_10 == 0 || ((struct Menu *) (&gMenu))->unk_10 == 6 || ((struct Menu *) (&gMenu))->unk_10 == 7 || ((struct Menu *) (&gMenu))->unk_10 == 8 && ((struct Shop *) (&gShop))->unk_184 <= ((unsigned char) 0))
    {
      n = 7;
    }
    else
    {
      n = 15;
    }
    for (i = 0; i < n; i++)
    {
      Oam_AddPriority(arg0 + 16, arg1, i * 16, arg2 * 16 + 16 + 8, 0x40000000, 1);
    }

  }
  while (0);
}

void Menu_DrawCursorRow(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  Menu_DrawCursor(arg0, arg1, 0x30, arg2 * 0x10 + 0x12, arg3);
  Menu_DrawRowHighlight(arg0, arg1, arg2);
}

void Menu_LoadDigitTiles(void)
{
  s32 i;
  u8 *p;
  Ct_LoadBgTiles(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[21], 0x6040, 1);
  Ct_LoadBgTiles(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 0x6380, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[23];
  for (i = 0; i < 10; i++)
  {
    Ct_LoadObjTiles(p + ((s32 *) p)[i + 1], 0x3940 + i * 0x40, 1);
    Ct_LoadBgTiles(p + ((s32 *) p)[i + 1], 0x65C0 + i * 0x40, 1);
  }

}

void Menu_PutGlyphTile(s32 x, s32 y, u16 c, s32 bg, u16 f)
{
  void *q;
  c += 0x1E6;
  if (f & 1)
  {
    c += 0x180;
    {
      s32 d = bg << 11;
      s32 e = x * 2;
      e += 0x06000000;
      d += e;
      q = d + (y << 6);
      CpuSet(&c, q, 1);
    }
  }
  else
  {
    s32 d;
    s32 e;
    d = bg << 11;
    e = x * 2;
    e += 0x06000000;
    d += e;
    q = d + (y << 6);
    CpuSet(&c, q, 1);
    c += 0x20;
    q = d + (y + 1 << 6);
    CpuSet(&c, q, 1);
  }
}

s32 Menu_DrawText(s32 x, s32 y, struct LogoWork *str, s32 map, s32 bg, s32 tile, u16 f)
{
  s32 n;
  s32 addr;
  s32 pal;
  u16 *p;
  u8 *font;
  u32 t;
  addr = bg * 0x4000 + tile * 32;
  pal = f & 15;
  p = str;
  n = 0;
  if (!(f & 0x200))
  {
    if (!(f & 16))
    {
      font = *((s32 *) 0x0828FD64) + 0x0828FD20;
    }
    else
    {
      font = *((s32 *) 0x0828FD60) + 0x0828FD20;
    }
  }
  else
  {
    font = *((s32 *) 0x0828FD68) + 0x0828FD20;
  }
  if (!(f & 16))
  {
    while (((struct LogoWork *) p)->unk_00 != 0xFFFF && ((struct LogoWork *) p)->unk_00 != 0xFFFD)
    {
      Ct_QueueOneTile(font, addr, ((struct LogoWork *) p)->unk_00);
      t = (u16) (((u32) (addr - bg * 0x4000)) >> 5);
      if (map)
      {
        *((u16 *) (x * 2 + ((y << 6) + map))) = t | pal << 12;
      }
      addr += 32;
      n++;
      x++;
      p++;
    }

  }
  else
  {
    while (((struct LogoWork *) p)->unk_00 != 0xFFFF && ((struct LogoWork *) p)->unk_00 != 0xFFFD)
    {
      u16 c = ((struct LogoWork *) p)->unk_00;
      c = (c & 31) + (c >> 5 << 6);
      Ct_QueueOneTile(font, addr, c);
      t = (u16) (((u32) (addr - bg * 0x4000)) >> 5);
      if (map)
      {
        *((u16 *) ((y << 6) + (x * 2 + map))) = t | pal << 12;
      }
      addr += 32;
      c = ((struct LogoWork *) p)->unk_00;
      c = (c & 31) + (c >> 5 << 6);
      Ct_QueueOneTile(font, addr, c + 32);
      t = (u16) (((u32) (addr - bg * 0x4000)) >> 5);
      if (map)
      {
        *((u16 *) ((y + 1 << 5) * 2 + (x * 2 + map))) = t | pal << 12;
      }
      addr += 32;
      n++;
      x++;
      p++;
    }

  }
  return n;
}

s32 Text_SkipLines(u16 *arg0, s32 arg1)
{
  s32 i;
  s32 k = 0;
  for (i = 0; i < arg1; i++)
  {
    while (((struct LogoWork *) arg0)->unk_00 != 0xFFFF && ((struct LogoWork *) arg0)->unk_00 != 0xFFFD)
    {
      k++;
      arg0++;
    }

    k++;
    arg0++;
  }

  return k;
}

void Menu_DrawNumber3(s32 v, s32 x, s32 y, s32 map, u16 f)
{
  s16 d[3];
  s32 i;
  s32 pal;
  pal = f & 15;
  if (f & 0x20)
  {
    *((u16 *) ((y << 6) + (map + x * 2))) = pal << 12 | 0x126;
    return;
  }
  if (f & 0x40)
  {
    *((u16 *) ((y << 6) + (map + x * 2))) = pal << 12 | 0x127;
    return;
  }
  if (f & 0x80)
  {
    *((u16 *) ((y << 6) + (map + x * 2))) = pal << 12 | 0x128;
    return;
  }
  if (f & 0x100)
  {
    *((u16 *) ((y << 6) + (map + x * 2))) = pal << 12 | 0x129;
    return;
  }
  if (v < 0)
  {
    v = -v;
  }
  for (i = 0; i < 3; i++)
  {
    d[2 - i] = DivRem(v, 10);
    v = Div(v, 10);
  }

  if (f & 0x400)
  {
    for (i = 0; i < 2; i++)
    {
      if (d[i] > 0)
      {
        break;
      }
    }

  }
  else
  {
    for (i = 0; i < 2; i++)
    {
      if (d[i] > 0)
      {
        break;
      }
      x++;
    }

  }
  if (f & 16)
  {
    for (; i < 3; i++)
    {
      v = d[i];
      *((u16 *) ((y << 6) + (map + x * 2))) = pal << 12 | v + 0x102;
      *((u16 *) ((y + 1 << 6) + (map + x * 2))) = pal << 12 | v + 0x10F;
      x++;
    }

  }
  else
  {
    for (; i < 3; i++)
    {
      v = d[i];
      *((u16 *) ((y << 6) + (map + x * 2))) = v + 0x11C | pal << 12;
      x++;
    }

  }
}

s32 Menu_DrawNumber8(s32 v, s32 x, s32 y, struct MenuWork *map, u16 f)
{
  s16 d[8];
  s32 i;
  s32 pal;
  s32 n;
  pal = f & 15;
  if (f & 0x20)
  {
    *(((u16 *) map) + x + (y << 5)) = pal << 12 | 0x126;
    return 1;
  }
  if (f & 0x40)
  {
    *(((u16 *) map) + x + (y << 5)) = pal << 12 | 0x127;
    return 1;
  }
  if (f & 0x80)
  {
    *(((u16 *) map) + x + (y << 5)) = pal << 12 | 0x128;
    return 1;
  }
  if (f & 0x100)
  {
    *(((u16 *) map) + x + (y << 5)) = pal << 12 | 0x129;
    return 1;
  }
  if (v < 0)
  {
    v = -v;
  }
  for (i = 0; i < 8; i++)
  {
    d[7 - i] = DivRem(v, 10);
    v = Div(v, 10);
  }

  if (f & 0x400)
  {
    for (i = 0; i < 7; i++)
    {
      if (d[i] > 0)
      {
        break;
      }
    }

  }
  else
  {
    for (i = 0; i < 7; i++)
    {
      if (d[i] > 0)
      {
        break;
      }
      x++;
    }

  }
  n = 0;
  if (f & 16)
  {
    for (; i < 8; i++)
    {
      v = d[i];
      *(((u16 *) map) + x + (y << 5)) = v * 2 + 0x12E | pal << 12;
      *(((u16 *) map) + x + (y + 1 << 5)) = v * 2 + 0x12F | pal << 12;
      n++;
      x++;
    }

  }
  else
  {
    for (; i < 8; i++)
    {
      v = d[i];
      *(((u16 *) map) + x + (y << 5)) = v + 0x11C | pal << 12;
      n++;
      x++;
    }

  }
  return n;
}

void Menu_DrawNumberSprites(s32 arg0, s32 arg1, s32 arg2)
{
  s16 d[3];
  s32 i;
  for (i = 0; i < 3; i++)
  {
    d[2 - i] = DivRem(arg0, 10);
    arg0 = Div(arg0, 10);
  }

  for (i = 0; i < 2; i++)
  {
    if (d[i] > 0)
    {
      break;
    }
    arg1 += 8;
  }

  for (; i < 3; i++)
  {
    arg0 = d[i];
    Oam_AddPriority(arg0 * 64 + 0x3940 >> 5, 8, arg1, arg2, 0x8000, 0);
    arg1 += 8;
  }

}

typedef struct { u16 f0, f2, f4, f6, f8, fA, fC; s16 fE; u16 f10; u16 f12[32]; s32 f54; u16 f58, f5A; u16 f5C[32]; s32 f9C; s16 fA0, fA2; } MRow_0576F4;
typedef struct { u32 f0; s32 f4; u8 p8[12]; MRow_0576F4 rows[3]; u8 p200[0x228]; u16 f428; } Men_0576F4;

void ResultMenu_Init(void)
{
  struct CustomMenuInfo *r;
  struct LogoWork *p;
  s32 i;
  r = (struct CustomMenuInfo *) (&(*((Men_0576F4 *) ((struct Menu *) (&gMenu)))).rows[((struct Menu *) (&gMenu))->unk_04]);
  IoRegs_Set(0x04000000, 0x1360);
  IoRegs_Set(0x04000008, 0x704);
  IoRegs_Set(0x0400000A, 0x605);
  {
    volatile u32 tmp = 0;
    CpuSet(&tmp, 0x06003800, 0x05000000 | 0x200);
  }
  {
    volatile u32 tmp = 0;
    CpuSet(&tmp, 0x06003000, 0x05000000 | 0x200);
  }
  {
    volatile u32 tmp = 0;
    CpuSet(&tmp, 0x06004000, 0x05000000 | 8);
  }
  p = *((s32 *) 0x0828FD24) + 0x0828FD20;
  Ct_LoadOnePalette(p, 14, 0, 0);
  Ct_LoadOnePalette(p, 15, 1, 0);
  Ct_LoadBgTiles(p, 0x4020, 1);
  Ct_DrawMapToScreenblock(p, 1, 14, 6, 0, 0);
  p = *((s32 *) 0x0828FD50) + 0x0828FD20;
  Ct_LoadBgTiles(p, 0x7340, 1);
  p = *((s32 *) 0x0828FD54) + 0x0828FD20;
  Ct_LoadBgTiles(p, 0x7700, 1);
  Menu_LoadCharacterGraphics();
  Menu_LoadDigitTiles();
  Ct_LoadOnePalette(*((s32 *) 0x0828FD74) + 0x0828FD20, 0, 0, 0);
  p = *((s32 *) 0x0828FD5C) + 0x0828FD20;
  Ct_LoadBgTiles(p, 0x7B80, 1);
  Ct_LoadOnePalette(p, 5, 0, 0);
  Ct_LoadOnePalette(*((s32 *) 0x0828FD78) + 0x0828FD20, 6, 3, 0);
  Ct_LoadOnePalette(*((s32 *) 0x0828FD78) + 0x0828FD20, 2, 4, 0);
  Ct_LoadOnePalette(*((s32 *) 0x0828FD78) + 0x0828FD20, 4, 7, 0);
  Ct_LoadOnePalette(*((s32 *) 0x0828FD78) + 0x0828FD20, 3, 6, 0);
  Ct_LoadOnePalette(*((s32 *) 0x0828FD60) + 0x0828FD20, 1, 1, 0);
  Menu_LoadAccessoryIcon(0x3F40, r->unk_A0[0], 9);
  Menu_LoadAccessoryIcon(0x3FC0, r->unk_A0[1], 10);
  p = *((s32 *) 0x0828FDD0) + 0x0828FD20;
  Ct_LoadOnePalette(((u8 *) p) + p->unk_04, 7, 0, 0);
  Ct_LoadOnePalette(((u8 *) p) + p->unk_04, 8, 1, 0);
  Ct_LoadBgTiles(*((s32 *) 0x0828FDF4) + 0x0828FD20, 0x7CC0, 1);
  Ct_LoadBgTiles(*((s32 *) 0x0828FDF8) + 0x0828FD20, 0x7F40, 1);
  Ct_LoadBgTiles(*((s32 *) 0x0828FDFC) + 0x0828FD20, 0x81C0, 1);
  Ct_LoadBgTiles(*((s32 *) 0x0828FE00) + 0x0828FD20, 0x8440, 1);
  Ct_LoadBgTiles(*((s32 *) 0x0828FE04) + 0x0828FD20, 0x86C0, 1);
  Ct_LoadBgTiles(*((s32 *) 0x0828FE08) + 0x0828FD20, 0x8940, 1);
  Ct_LoadBgTiles(*((s32 *) 0x0828FE0C) + 0x0828FD20, 0x8BC0, 1);
  Ct_LoadBgTiles(*((s32 *) 0x0828FE10) + 0x0828FD20, 0x9880, 1);
  Ct_LoadBgTiles(*((s32 *) 0x0828FE14) + 0x0828FD20, 0x9940, 1);
  Ct_LoadBgTiles(*((s32 *) 0x0828FE18) + 0x0828FD20, 0x9A60, 1);
  Ct_LoadBgTiles(*((s32 *) 0x0828FE1C) + 0x0828FD20, 0x9B20, 1);
  ((struct Menu *) (&gMenu))->unk_428 |= 8;
  ((struct Menu *) (&gMenu))->unk_00 = 1;
  p = *((s32 *) 0x0828FE48) + 0x0828FD20;
  for (i = 0; i < 3; i++)
    Ct_LoadObjTiles(((u8 *) p) + ((s32 *) p)[i + 1], 0x4040 + i * 0x100, 1);

  p = *((s32 *) 0x0828FDA0) + 0x0828FD20;
  Ct_LoadObjTiles(p, 0x4340, 1);
  gResultMenuTimer = 0;
  gResultMenuScroll = 0;
}

void ResultMenu_DrawWeaponRow(s32 id, s32 row, struct CustomMenuInfo *t, s32 who)
{
  I_057A3C *p = ((I_057A3C *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + t->unk_12[id];
  if (row + gResultMenuScroll >= ((struct Menu *) (&gMenu))->unk_43E)
  {
    Menu_DrawText(17, row * 2 + 1, ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[64], (u8 *) ((struct MenuWork *) gSharedWork), 1, row * 16 + 0x302, 17);
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[32], row + 11, 0, 1);
    Oam_AddPriority(0x21A, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
  else
  {
    Menu_DrawText(17, row * 2 + 1, ((u8 *) p) + 8, (u8 *) ((struct MenuWork *) gSharedWork), 1, row * 16 + 0x302, 17);
    Menu_LoadWeaponIcon(who, (row * 4 + 0x342) * 32, id, row + 11);
    Oam_AddPriority(row * 4 + 0x342, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
}

void ResultMenu_DrawArmorRow(s32 id, s32 row, struct CustomMenuInfo *t, s32 who)
{
  I_057B4C *p = ((I_057B4C *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + t->unk_5C[id];
  if (row + gResultMenuScroll >= ((struct Menu *) (&gMenu))->unk_43E)
  {
    Menu_DrawText(17, row * 2 + 1, ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[64], (u8 *) ((struct MenuWork *) gSharedWork), 1, row * 16 + 0x302, 17);
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[32], row + 11, 0, 1);
    Oam_AddPriority(0x21A, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
  else
  {
    Menu_DrawText(17, row * 2 + 1, ((u8 *) p) + 8, (u8 *) ((struct MenuWork *) gSharedWork), 1, row * 16 + 0x302, 17);
    Menu_LoadArmorIcon(who, (row * 4 + 0x342) * 32, id, row + 11);
    Oam_AddPriority(row * 4 + 0x342, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
}

typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_057C64;

void ResultMenu_DrawAccessoryRow(s32 id, s32 row)
{
  A_057C64 *p = ((A_057C64 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + ((struct Menu *) (&gMenu))->unk_202[id];
  if (row + gResultMenuScroll >= ((struct Menu *) (&gMenu))->unk_43E)
  {
    Menu_DrawText(17, row * 2 + 1, ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[64], (u8 *) ((struct MenuWork *) gSharedWork), 1, row * 16 + 0x302, 17);
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[32], row + 11, 0, 1);
    Oam_AddPriority(0x21A, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
  else
  {
    Menu_DrawText(17, row * 2 + 1, ((u8 *) p) + 8, (u8 *) ((struct MenuWork *) gSharedWork), 1, row * 16 + 0x302, 17);
    Menu_LoadAccessoryIcon((row * 4 + 0x342) * 32, id, row + 11);
    Oam_AddPriority(row * 4 + 0x342, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_057D74;

void ResultMenu_DrawItemRow(s32 id, s32 row)
{
  O_057D74 *p = ((O_057D74 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + id;
  if (row + gResultMenuScroll >= ((struct Menu *) (&gMenu))->unk_43E)
  {
    Menu_DrawText(17, row * 2 + 1, ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[64], (u8 *) ((struct MenuWork *) gSharedWork), 1, row * 16 + 0x302, 17);
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[32], row + 11, 0, 1);
    Oam_AddPriority(0x21A, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
  else
  {
    Menu_DrawText(17, row * 2 + 1, ((u8 *) p) + 8, (u8 *) ((struct MenuWork *) gSharedWork), 1, row * 16 + 0x302, 17);
    Menu_DrawNumber3(((struct Menu *) (&gMenu))->unk_39A[id], 25, row * 2 + 1, (u8 *) ((struct MenuWork *) gSharedWork), 17);
    Menu_LoadItemIcon((row * 4 + 0x342) * 32, id, row + 11);
    Oam_AddPriority(row * 4 + 0x342, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_057EB0;

void ResultMenu_DrawKeyItemRow(s32 id, s32 row)
{
  O_057EB0 *p = ((O_057EB0 *) (((s32 *) 0x0825C884)[4] + 0x0825C884)) + ((struct Menu *) (&gMenu))->unk_292[id];
  if (row + gResultMenuScroll >= ((struct Menu *) (&gMenu))->unk_43E)
  {
    Menu_DrawText(17, row * 2 + 1, ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[64], (u8 *) ((struct MenuWork *) gSharedWork), 1, row * 16 + 0x302, 17);
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[32], row + 11, 0, 1);
    Oam_AddPriority(0x21A, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
  else
  {
    Menu_DrawText(17, row * 2 + 1, ((u8 *) p) + 8, (u8 *) ((struct MenuWork *) gSharedWork), 1, row * 16 + 0x302, 17);
    if (((struct Menu *) (&gMenu))->unk_352[id] > 1)
      Menu_DrawNumber3(((struct Menu *) (&gMenu))->unk_352[id], 25, row * 2 + 1, (u8 *) ((struct MenuWork *) gSharedWork), 17);
    Menu_LoadKeyItemIcon((row * 4 + 0x342) * 32, id, row + 11);
    Oam_AddPriority(row * 4 + 0x342, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_057FFC;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_057FFC t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_057FFC;

s32 ResultMenu_DrawNewItems(void)
{
  s32 nA;
  s32 nB;
  s32 nC;
  s32 nD;
  s32 nE;
  s32 total;
  s32 flags;
  s32 row;
  s32 n;
  s32 i;
  s32 j;
  s32 max;
  struct CustomMenuInfo *t;
  flags = 0;
  total = 0;
  nA = 0;
  for (i = 0; i < 3; i++)
  {
    t = (struct CustomMenuInfo *) (&(*((G_057FFC *) ((struct Menu *) (&gMenu)))).t[i]);
    for (j = 0; j < t->unk_10; j++)
    {
      if (1 << j & t->unk_54)
      {
        nA++;
        total++;
      }
    }

    if (t->unk_10 > 10)
      flags |= 1;
  }

  nB = 0;
  for (i = 0; i < 3; i++)
  {
    t = (struct CustomMenuInfo *) (&(*((G_057FFC *) ((struct Menu *) (&gMenu)))).t[i]);
    for (j = 0; j < t->unk_5A; j++)
    {
      if (t->unk_9C & 1 << j)
      {
        nB++;
        total++;
      }
    }

    if (t->unk_5A > ((struct Menu *) (&gMenu))->unk_430)
      flags |= 2;
  }

  nC = 0;
  for (j = 0; j < ((struct Menu *) (&gMenu))->unk_200; j++)
  {
    if (((struct Menu *) (&gMenu))->unk_288[j >> 5] & 1 << (j & 31))
    {
      nC++;
      total++;
    }
  }

  if (((struct Menu *) (&gMenu))->unk_200 - 1 > 30)
    flags |= 4;
  nD = 0;
  for (j = 0; j < 7; j++)
  {
    max = 0;
    switch (j)
    {
      case 0:
        max = 10;
        break;

      case 1:
        max = 5;
        break;

      case 2:
        max = 3;
        break;

      case 3:
        max = 10;
        break;

      case 4:
        max = 10;
        break;

      case 5:
        max = 5;
        break;

      case 6:
        max = 3;
        break;

    }

    if (((struct Menu *) (&gMenu))->unk_39A[j] + ((struct Menu *) (&gMenu))->unk_392[j] > max)
      flags |= 8;
    if (((struct Menu *) (&gMenu))->unk_39A[j] > 0)
    {
      nD++;
      total++;
    }
  }

  nE = 0;
  for (j = 0; j < ((struct Menu *) (&gMenu))->unk_290; j++)
  {
    if (((struct Menu *) (&gMenu))->unk_352[j] > 0)
    {
      nE++;
      total++;
    }
  }

  row = 0;
  for (i = 0; i < 3; i++)
  {
    t = (struct CustomMenuInfo *) (&(*((G_057FFC *) ((struct Menu *) (&gMenu)))).t[i]);
    for (j = 0; j < t->unk_10; j++)
    {
      if (t->unk_54 & 1 << j)
      {
        if (row >= gResultMenuScroll)
        {
          if (row - gResultMenuScroll > 3 || row >= nA)
            break;
          ((void (*)(s32 id, s32 row, T_057FFC *t, s32 who)) ResultMenu_DrawWeaponRow)(j, row - gResultMenuScroll, t, i);
        }
        row++;
      }
    }

  }

  for (i = 0; i < 3; i++)
  {
    t = (struct CustomMenuInfo *) (&(*((G_057FFC *) ((struct Menu *) (&gMenu)))).t[i]);
    for (j = 0; j < t->unk_5A; j++)
    {
      if (t->unk_9C & 1 << j)
      {
        if (row >= gResultMenuScroll)
        {
          if (row - gResultMenuScroll > 3 || row - nA >= nB)
            break;
          ((void (*)(s32 id, s32 row, T_057FFC *t, s32 who)) ResultMenu_DrawArmorRow)(j, row - gResultMenuScroll, t, i);
        }
        row++;
      }
    }

  }

  for (j = 1; j < ((struct Menu *) (&gMenu))->unk_200; j++)
  {
    if (((struct Menu *) (&gMenu))->unk_288[j >> 5] & 1 << (j & 31))
    {
      if (row >= gResultMenuScroll)
      {
        if (row - gResultMenuScroll > 3 || row - nA - nB >= nC)
          break;
        ResultMenu_DrawAccessoryRow(j, row - gResultMenuScroll);
      }
      row++;
    }
  }

  for (j = 0; j < 7; j++)
  {
    if (((struct Menu *) (&gMenu))->unk_39A[j] > 0)
    {
      if (row >= gResultMenuScroll)
      {
        if (row - gResultMenuScroll > 3 || row - nA - nB - nC >= nD)
          break;
        ResultMenu_DrawItemRow(j, row - gResultMenuScroll);
      }
      row++;
    }
  }

  for (j = 0; j < ((struct Menu *) (&gMenu))->unk_290; j++)
  {
    if (((struct Menu *) (&gMenu))->unk_352[j] > 0)
    {
      if (row >= gResultMenuScroll)
      {
        if (row - gResultMenuScroll > 3 || row - nA - nB - nC - nD >= nE)
          break;
        ResultMenu_DrawKeyItemRow(j, row - gResultMenuScroll);
      }
      row++;
    }
  }

  gResultMenuTimer++;
  if (((struct Menu *) (&gMenu))->unk_428 & 0x20)
    ((struct Menu *) (&gMenu))->unk_43E = total;
  if ((gResultMenuTimer + 16 & 31) == 0)
  {
    if (((struct Menu *) (&gMenu))->unk_43E >= total)
      ((struct Menu *) (&gMenu))->unk_428 |= 0x20;
    if (((struct Menu *) (&gMenu))->unk_43E < total)
    {
      ((struct Menu *) (&gMenu))->unk_43E++;
      m4aSongNumStart(0x274);
    }
  }
  if ((gResultMenuTimer & 0x7F) == 0)
  {
    if (gResultMenuScroll < total)
    {
      gResultMenuScroll += 4;
      if (gResultMenuScroll >= total)
        gResultMenuScroll = 0;
    }
  }
  return flags;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0584DC;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0584DC t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_0584DC;
typedef struct { u8 p[8]; volatile u16 a, b, c, d; } Key_0584DC;
struct G58_0584DC { u8 p[0xF9]; s8 fF9; u8 pFA[2]; u16 fFC; };

void ResultMenu_Main(void)
{
  s32 flags;
  s32 i;
  s32 n;
  s32 j;
  struct CustomMenuInfo *t;
  u8 pal[4];
  s16 a;
  s16 b;
  s16 c;
  s32 d;
  u16 k;
  Menu_ClearTilemapBuffer((u8 *) ((struct MenuWork *) gSharedWork));
  flags = ResultMenu_DrawNewItems();
  t = (struct CustomMenuInfo *) (&(*((G_0584DC *) ((struct Menu *) (&gMenu)))).t[(*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur]);
  if (flags == 0)
  {
    if ((*((Key_0584DC *) ((struct Input *) (&gInput)))).c & 0x40)
    {
      if ((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x8 <= 0)
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x8 = 0;
      else
      {
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x8--;
        m4aSongNumStart(120);
      }
    }
    else
      if ((*((Key_0584DC *) ((struct Input *) (&gInput)))).c & 0x80)
    {
      if ((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x8 > 1)
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x8 = 2;
      else
      {
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x8++;
        m4aSongNumStart(120);
      }
    }
  }
  else
  {
    (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x8 = 0;
  }
  for (j = 0; j < 3; j++)
  {
    if ((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x8 == j)
      pal[j] = 8;
    else
      pal[j] = 7;
  }

  if (flags == 0)
  {
    Menu_DrawTileRect(16, 12, 10, 2, 0x236, pal[0]);
    switch (((s32 (*)(void)) Game_GetStageResult)())
    {
      case 0:
        Menu_DrawTileRect(16, 14, 10, 2, 0x1FA, pal[1]);
        break;

      case 1:
        Menu_DrawTileRect(16, 14, 10, 2, 0x1E6, pal[1]);
        break;

      case 2:
        Menu_DrawTileRect(16, 14, 10, 2, 0x20E, pal[1]);
        break;

      case 3:
        Menu_DrawTileRect(16, 14, 10, 2, 0x222, pal[1]);
        break;

    }

    Menu_DrawTileRect(16, 16, 10, 2, 0x24A, pal[2]);
  }
  else
  {
    Menu_DrawTileRect(16, 15, 10, 2, 0x236, pal[0]);
  }
  ((T_0584DC *) t)->u[6] = ((T_0584DC *) t)->u[0] - ((T_0584DC *) t)->u[2] - ((T_0584DC *) t)->u[3] - ((T_0584DC *) t)->u[4] - ((T_0584DC *) t)->u[5];
  Menu_DrawNumberSprites(((T_0584DC *) t)->u[6], 37, 108);
  Menu_DrawNumberSprites(((T_0584DC *) t)->u[0], 61, 108);
  ((void (*)(s32, s16 *, s16 *, s16 *, s32 *)) Character_GetStageResults)((*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur, &a, &b, &c, &d);
  Menu_DrawTileRect(1, 3, 3, 1, 0x12B, 4);
  Menu_DrawNumber3(a, 4, 3, (u8 *) ((struct MenuWork *) gSharedWork), 4);
  Menu_DrawNumber3(0, 7, 3, (u8 *) ((struct MenuWork *) gSharedWork), 36);
  Menu_DrawNumber3(b, 8, 3, (u8 *) ((struct MenuWork *) gSharedWork), 0x404);
  if ((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 & 0x20)
  {
    if (c > (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x43C)
    {
      if (!((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 & 0x10))
      {
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 |= 0x10;
        m4aSongNumStart(0x275);
      }
      (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x43C++;
      (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x43C += c >> 7;
      if ((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x43C >= c)
      {
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x43C = c;
        m4aSongNumStart(0x276);
      }
    }
    else
      if (d > (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x438)
    {
      if (!((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 & 0x10))
      {
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 |= 0x10;
        m4aSongNumStart(0x275);
      }
      (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x438++;
      (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x438 += d >> 7;
      if ((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x438 >= d)
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x438 = d;
    }
    else
      if ((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 & 0x10)
    {
      Sound_StopSongIfCurrent(0x275);
      (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 &= 0xFFEF;
      m4aSongNumStart(0x276);
    }
  }
  Menu_DrawNumber8((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x43C, 20, 9, (u8 *) ((struct MenuWork *) gSharedWork), 0x403);
  Menu_DrawNumber8((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x438, 20, 10, (u8 *) ((struct MenuWork *) gSharedWork), 0x403);
  if (flags != 0)
  {
    Menu_DrawTileRect(13, 9, 17, 6, 0x25E, 8);
    if (!(flags & 1))
      Menu_DrawTileRect(14, 12, 6, 1, 0x2C4, 8);
    if (!(flags & 2))
      Menu_DrawTileRect(20, 12, 9, 1, 0x2CA, 8);
    if (!(flags & 4))
      Menu_DrawTileRect(14, 13, 6, 1, 0x2D3, 8);
    if (!(flags & 8))
      Menu_DrawTileRect(20, 13, 9, 1, 0x2D9, 8);
  }
  if ((*((Key_0584DC *) ((struct Input *) (&gInput)))).b & 1)
  {
    m4aSongNumStart(121);
    ((void (*)(s32, s16 *, s16 *, s16 *, s32 *)) Character_GetStageResults)((*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur, &a, &b, &c, &d);
    (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x43C = c;
    (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x438 = d;
    (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 |= 0x20;
    if ((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 & 0x10)
    {
      Sound_StopSongIfCurrent(0x275);
      (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 &= 0xFFEF;
    }
    switch ((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x8)
    {
      case 0:
        if (flags != 0)
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x = 6;
      else
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x = 2;
        break;

      case 1:
        Game_LeaveMenu();
        for (i = 0; i < 3; i++)
      {
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).t[i].bits = 0;
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).t[i].bits2 = 0;
      }

        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).bits[0] = 0;
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).bits[1] = 0;
        for (i = 0; i < 7; i++)
      {
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).e[i] += (*((G_0584DC *) ((struct Menu *) (&gMenu)))).f[i];
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).f[i] = 0;
      }

        for (i = 0; i < 64; i++)
      {
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).q[i] += (*((G_0584DC *) ((struct Menu *) (&gMenu)))).r[i];
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).r[i] = 0;
      }

        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x42A = 0;
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x438 = 0;
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x43C = 0;
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x43E = 0;
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 &= 0xFFDF;
        break;

      case 2:
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x = 10;
        break;

    }

  }
  k = (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 & 7;
  if (k != 1 && k != 2 && k != 4)
  {
    if ((*((struct G58_0584DC *) ((struct GameState *) (&gGameState)))).fF9 == 0)
      Menu_DrawTileRect(0, 19, 11, 1, 0x19A, 14);
    else
      Menu_DrawTileRect(19, 19, 11, 1, 0x1B8, 14);
  }
  ((void (*)(T_0584DC *, s32, s32, s32)) Menu_DrawAccessoryBonuses)(t, 6, 2, 5);
  if (((*((G_0584DC *) ((struct Menu *) (&gMenu)))).p426 & 63) > 20)
  {
    n = 1;
    for (i = 0; i < 3; i++)
    {
      if ((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x42A >> i & 1)
      {
        Oam_AddPriority(0x4040 + i * 0x100 >> 5, 8, n, 93, 0x80004000, 0);
        n += 30;
      }
    }

  }
  Oam_AddPriority(0x1FA, 9, 0, 128, 0x40000000, 0);
  Oam_AddPriority(0x1FE, 10, 48, 128, 0x40000000, 0);
  Oam_Add256Color(0, 0, 16, 0xC0000000, 1);
  Oam_Add256Color(128, 64, 16, 0xC0008000, 1);
  Oam_Add256Color(192, 0, 80, 0xC0004000, 1);
  Oam_Add256Color(256, 64, 80, 0x80000000, 1);
  Oam_AddPriority(0x120, 8, 0, 0, 0x40000000, 0);
  Oam_AddPriority(0x124, 8, 16, 0, 0x40000000, 0);
  Oam_AddPriority(0x128, 8, 32, 0, 0x40000000, 0);
  Oam_AddPriority(0x12C, 8, 0, 16, 0x4000, 0);
  Oam_AddPriority(0x12E, 8, 16, 16, 0x4000, 0);
  Oam_AddPriority(0x130, 8, 32, 16, 0x4000, 0);
  Menu_DrawMedalIcon();
  Menu_DrawStatusIcons();
  Menu_DrawNumber3(((T_0584DC *) t)->u[0], 7, 0, (u8 *) ((struct MenuWork *) gSharedWork), 16);
  k = (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 & 7;
  if (k != 1 && k != 2 && k != 4)
  {
    if ((*((Key_0584DC *) ((struct Input *) (&gInput)))).b & (*((struct G58_0584DC *) ((struct GameState *) (&gGameState)))).fFC)
    {
      (*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur++;
      m4aSongNumStart(0x277);
      (*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur = DivRem((*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur, 3);
      if ((*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur == 0 && !((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 & 1))
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur = 1;
      if ((*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur == 1 && !((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 & 2))
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur = 2;
      if ((*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur == 2 && !((*((G_0584DC *) ((struct Menu *) (&gMenu)))).x428 & 4))
        (*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur = 0;
      Menu_LoadCharacterGraphics();
      t = (struct CustomMenuInfo *) (&(*((G_0584DC *) ((struct Menu *) (&gMenu)))).t[(*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur]);
      Menu_LoadAccessoryIcon(0x3F40, ((T_0584DC *) t)->c[0], 9);
      Menu_LoadAccessoryIcon(0x3FC0, ((T_0584DC *) t)->c[1], 10);
      if (c > (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x43C)
        m4aSongNumStart(0x276);
      ((void (*)(s32, s16 *, s16 *, s16 *, s32 *)) Character_GetStageResults)((*((G_0584DC *) ((struct Menu *) (&gMenu)))).cur, &a, &b, &c, &d);
      (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x43C = c;
      (*((G_0584DC *) ((struct Menu *) (&gMenu)))).x438 = d;
    }
  }
  Menu_QueueTilemap((u8 *) ((struct MenuWork *) gSharedWork), 7);
}

s32 Inventory_GetKeyItemCount(struct InventoryInfo *arg0)
{
  typedef struct
  {
    u8 pad[0xE];
    s16 cur;
    s16 p10;
    u16 a[35];
    s16 cur2;
    s16 p5A;
    u16 b[34];
    s16 c[2];
  } T;
  typedef struct
  {
    s32 x;
    s32 cur;
    u8 pad[12];
    T t[3];
    s16 p200;
    u16 d[71];
    u16 n;
    u16 ids[64];
    s8 q[0x80];
    s8 e[8];
    s8 f[8];
    u16 g;
  } G;
  s32 i;
  u16 id = Item_FindIndexByCode(arg0);
  for (i = 0; i < ((struct Menu *) (&gMenu))->unk_290; i++)
  {
    if (((struct Menu *) (&gMenu))->unk_292[i] == id)
    {
      return ((struct Menu *) (&gMenu))->unk_312[i];
    }
  }

  return 0;
}

s32 Inventory_SetKeyItemCount(struct InventoryInfo *arg0, s32 arg1)
{
  s32 i;
  u16 id = Item_FindIndexByCode(arg0);
  for (i = 0; i < ((struct Menu *) (&gMenu))->unk_290; i++)
  {
    if (((struct Menu *) (&gMenu))->unk_292[i] == id)
    {
      if (arg1 > 126)
        return 0;
      ((struct Menu *) (&gMenu))->unk_312[i] = arg1;
      return 1;
    }
  }

  return 0;
}

s32 Inventory_RemoveKeyItemById(struct InventoryInfo *arg0)
{
  typedef struct
  {
    u8 pad[0xE];
    s16 cur;
    s16 p10;
    u16 a[35];
    s16 cur2;
    s16 p5A;
    u16 b[34];
    s16 c[2];
  } T;
  typedef struct
  {
    s32 x;
    s32 cur;
    u8 pad[12];
    T t[3];
    s16 p200;
    u16 d[71];
    u16 n;
    u16 ids[64];
    s8 q[0x80];
    s8 e[8];
    s8 f[8];
    u16 g;
  } G;
  s32 i;
  u16 id = Item_FindIndexByCode(arg0);
  for (i = 0; i < ((struct Menu *) (&gMenu))->unk_290; i++)
  {
    if (((struct Menu *) (&gMenu))->unk_292[i] == id)
    {
      break;
    }
  }

  id = i;
  return Inventory_RemoveKeyItemSlot(id);
}

void Party_SetActiveMember(s32 arg0)
{
  ((struct Menu *) (&gMenu))->unk_04 = arg0;
}

s32 Party_GetActiveMember(void)
{
  return ((struct Menu *) (&gMenu))->unk_04;
}

void Menu_EnableCharacter(s32 arg0)
{
  ((struct Menu *) (&gMenu))->unk_428 |= 1 << arg0;
}

void Menu_DisableCharacter(s32 arg0)
{
  ((struct Menu *) (&gMenu))->unk_428 = ((struct Menu *) (&gMenu))->unk_428 & ~(1 << arg0);
}

void Party_SetMemberLevel(s32 arg0, s32 arg1)
{
  struct InventoryInfo3 *temp_r3;
  temp_r3 = 0xA4 * arg0 + ((u8 *) gMenuCharacters);
  if (arg1 > temp_r3->unk_00)
  {
    M2C_FIELD(gMenuCharacters, u16 *, 0x416) |= 1 << arg0;
  }
  temp_r3->unk_00 = arg1;
}

u16 Party_GetMemberLevel(s32 arg0)
{
  return ((struct InventoryInfo3 *) (arg0 * 0xA4 + ((u8 *) gMenuCharacters)))->unk_00;
}

s8 Inventory_GetItemCount(s32 arg0)
{
  s32 v2;
  u8 *priv0;
  if (arg0 <= (v2 = 0x0))
  {
    return -1U;
  }
  else
  {
    v2 = 0x44;
    priv0 = arg0 + ((u8 *) ((struct Menu *) (&gMenu))) + v2;
    v2 = M2C_FIELD(priv0, s8 *, 0x34d);
    return v2;
  }
}

s32 Inventory_UseItem(s32 arg0)
{
  typedef struct
  {
    u16 u[7];
    s16 cur;
    u16 n;
    u16 a[33];
    u32 bits;
    s16 cur2;
    u16 n2;
    u16 b[32];
    u32 bits2;
    s16 c[2];
  } T;
  typedef struct
  {
    s32 x;
    s32 cur;
    s32 x8;
    u16 xC;
    u16 xE;
    s16 x10;
    u16 x12;
    T t[3];
    u16 dn;
    u16 d[71];
    u16 n;
    u16 ids[64];
    s8 q[64];
    s8 r[64];
    s8 e[8];
    s8 f[8];
    u16 g;
    u16 list[64];
    s16 cnt;
    u16 p426[3];
    u16 x42C;
  } G;
  s32 i;
  s32 r;
  if (arg0 > 0)
  {
    r = Game_CheckInMenu();
    i = arg0 - 1;
    if (r == 0 && ((struct Menu *) (&gMenu))->unk_39A[i] > 0)
    {
      ((struct Menu *) (&gMenu))->unk_39A[i]--;
      ((struct Menu *) (&gMenu))->unk_3A2--;
      return ((struct Menu *) (&gMenu))->unk_39A[i] + ((struct Menu *) (&gMenu))->unk_392[i];
    }
    if (((struct Menu *) (&gMenu))->unk_392[i] > 0)
    {
      goto ok;
    }
  }
  return -1;
  ok:
  ((struct Menu *) (&gMenu))->unk_392[i]--;

  ((struct Menu *) (&gMenu))->unk_3A2--;
  return ((struct Menu *) (&gMenu))->unk_392[i];
}

s32 Inventory_RemoveWeapon(u16 arg0)
{
  typedef struct
  {
    u16 u[7];
    s16 cur;
    u16 n;
    u16 a[33];
    volatile u32 bits;
    s16 cur2;
    u16 n2;
    u16 b[32];
    volatile u32 bits2;
    s16 c[2];
  } T;
  typedef struct
  {
    s32 x;
    s32 cur;
    s32 x8;
    u16 xC;
    u16 xE;
    s16 x10;
    u16 x12;
    T t[3];
    u16 dn;
    u16 d[71];
    u16 n;
    u16 ids[64];
    s8 q[64];
    s8 r[64];
    s8 e[8];
    s8 f[8];
    u16 g;
    u8 pad[0x88];
    u16 x42C;
  } G;
  T *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((G *) ((u8 *) ((struct Menu *) (&gMenu))))->cur]);
  u32 m = 0;
  s32 i;
  for (i = 0; i < arg0; i++)
  {
    m = m << 1 | 1;
  }

  {
    u32 hi = t->bits >> 1;
    u32 lo = t->bits & m;
    t->bits = lo | hi & ~m;
  }
  t->n--;
  for (i = arg0; i < t->n; i++)
  {
    t->a[i] = t->a[i + 1];
  }

  if (arg0 < t->cur)
  {
    t->cur--;
  }
  return 1;
}

s32 Inventory_RemoveArmor(u16 arg0)
{
  typedef struct
  {
    u16 u[7];
    s16 cur;
    u16 n;
    u16 a[33];
    volatile u32 bits;
    s16 cur2;
    u16 n2;
    u16 b[32];
    volatile u32 bits2;
    s16 c[2];
  } T;
  typedef struct
  {
    s32 x;
    s32 cur;
    s32 x8;
    u16 xC;
    u16 xE;
    s16 x10;
    u16 x12;
    T t[3];
    u16 dn;
    u16 d[71];
    u16 n;
    u16 ids[64];
    s8 q[64];
    s8 r[64];
    s8 e[8];
    s8 f[8];
    u16 g;
    u8 pad[0x88];
    u16 x42C;
  } G;
  T *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((G *) ((u8 *) ((struct Menu *) (&gMenu))))->cur]);
  u32 m = 0;
  s32 i;
  for (i = 0; i < arg0; i++)
  {
    m = m << 1 | 1;
  }

  {
    u32 hi = t->bits2 >> 1;
    u32 lo = t->bits2 & m;
    t->bits2 = lo | hi & ~m;
  }
  t->n2--;
  for (i = arg0; i < t->n2; i++)
  {
    t->b[i] = t->b[i + 1];
  }

  if (arg0 < t->cur2)
  {
    t->cur2--;
  }
  return 1;
}
