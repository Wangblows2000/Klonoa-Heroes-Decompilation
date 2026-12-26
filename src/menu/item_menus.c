#include "global.h"

void Menu_DrawMedalIcon(void)
{
  s32 v = ((s32 (*)(s32)) Party_GetMemberRank)(gMenu.unk_04);
  if (v > 0)
  {
    Menu_LoadMedalIcon(v - 1);
    ((void (*)(s32, s32, s32, s32, u32, s32)) Oam_AddPriority)(0x1DE, 5, 2, 0x4A, 0x80000000, 0);
  }
}

s32 AccessoryMenu_PreviewAT(s32 arg0, s32 arg1)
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
  typedef struct 
  {
    u16 h[60];
  } I;
  typedef struct 
  {
    s16 h[64];
  } E;
  s32 v;
  s32 f;
  s32 c = ((G *) ((u8 *) (&gMenu)))->cur;
  T *t = &((G *) ((u8 *) (&gMenu)))->t[c];
  I *p = ((I *) ((*((s32 *) (&gItemsPackWeaponsOffset))) + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + t->a[t->cur];
  E *a = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + ((G *) ((u8 *) (&gMenu)))->d[arg0];
  E *b = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + ((G *) ((u8 *) (&gMenu)))->d[arg1];
  if (t->u[2] < p->h[13])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v = (Character_GetGrowthStat(t->u[2], c, 0, f) + a->h[14]) + b->h[14];
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 AccessoryMenu_PreviewSP(s32 arg0, s32 arg1)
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
  typedef struct 
  {
    u16 h[60];
  } I;
  typedef struct 
  {
    s16 h[64];
  } E;
  s32 v;
  s32 f;
  s32 c = ((G *) ((u8 *) (&gMenu)))->cur;
  T *t = &((G *) ((u8 *) (&gMenu)))->t[c];
  I *p = ((I *) ((*((s32 *) (&gItemsPackWeaponsOffset))) + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + t->a[t->cur];
  E *a = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + ((G *) ((u8 *) (&gMenu)))->d[arg0];
  E *b = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + ((G *) ((u8 *) (&gMenu)))->d[arg1];
  if (t->u[3] < p->h[14])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v = (Character_GetGrowthStat(t->u[3], c, 1, f) + a->h[15]) + b->h[15];
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 AccessoryMenu_PreviewDF(s32 arg0, s32 arg1)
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
  typedef struct 
  {
    u16 h[60];
  } I;
  typedef struct 
  {
    s16 h[64];
  } E;
  s32 v;
  s32 f;
  s32 c = ((G *) ((u8 *) (&gMenu)))->cur;
  T *t = &((G *) ((u8 *) (&gMenu)))->t[c];
  I *p = ((I *) (gItemsPackArmorOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + t->b[t->cur2];
  E *a = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + ((G *) ((u8 *) (&gMenu)))->d[arg0];
  E *b = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + ((G *) ((u8 *) (&gMenu)))->d[arg1];
  if (t->u[4] < p->h[13])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v = (Character_GetGrowthStat(t->u[4], c, 2, f) + a->h[16]) + b->h[16];
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 AccessoryMenu_PreviewAG(s32 arg0, s32 arg1)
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
  typedef struct 
  {
    u16 h[60];
  } I;
  typedef struct 
  {
    s16 h[64];
  } E;
  s32 v;
  s32 f;
  s32 c = ((G *) ((u8 *) (&gMenu)))->cur;
  T *t = &((G *) ((u8 *) (&gMenu)))->t[c];
  I *p = ((I *) (gItemsPackArmorOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + t->b[t->cur2];
  E *a = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + ((G *) ((u8 *) (&gMenu)))->d[arg0];
  E *b = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + ((G *) ((u8 *) (&gMenu)))->d[arg1];
  if (t->u[5] < p->h[14])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v = (Character_GetGrowthStat(t->u[5], c, 3, f) + a->h[17]) + b->h[17];
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 AccessoryMenu_PreviewHP(s32 arg0, s32 arg1)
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
  typedef struct 
  {
    s16 h[64];
  } E;
  s32 v;
  s32 c = ((G *) ((u8 *) (&gMenu)))->cur;
  T *t = &((G *) ((u8 *) (&gMenu)))->t[c];
  E *p = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + ((G *) ((u8 *) (&gMenu)))->d[arg0];
  E *q = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + ((G *) ((u8 *) (&gMenu)))->d[arg1];
  v = (((s16 (*)(s32, s32)) Character_CalcBaseMaxHp)(c, t->u[0]) + p->h[18]) + q->h[18];
  if (v < 0)
  {
    v = 0;
  }
  if (v > 999)
  {
    v = 999;
  }
  return v;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05A8BC;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05A8BC t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[5]; u32 x438; u16 x43C; s16 x43E; } G_05A8BC;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[5]; s16 x196; } P_05A8BC;
typedef volatile u32 vu32_05A8BC;

void AccessoryMenu_Init(void)
{
  u8 *p;
  IoRegs_Set(0x04000000, 0x1360);
  IoRegs_Set(0x04000008, 0x704);
  IoRegs_Set(0x0400000A, 0x605);
  { vu32_05A8BC tmp = 0; CpuSet((void *)&tmp, (void *)(0x06003800), 0x05000000 | (0x200)); }; { vu32_05A8BC tmp = 0; CpuSet((void *)&tmp, (void *)(0x06003000), 0x05000000 | (0x200)); }; { vu32_05A8BC tmp = 0; CpuSet((void *)&tmp, (void *)(0x06004000), 0x05000000 | (8)); };
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[5]);
  Ct_LoadOnePalette(p, 14, 0, 0); Ct_LoadOnePalette(p, 15, 1, 0); Ct_LoadBgTiles(p, 0x4020, 1); Ct_DrawMapToScreenblock(p, 1, 14, 6, 0, 0);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[8]); Ct_LoadBgTiles(p, 0x7340, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[9]); Ct_LoadBgTiles(p, 0x7700, 1);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[37]), 10, 3, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[33]); Ct_LoadOnePalette(p, 6, 0, 1); Ct_QueueTiles(p, 0x14240);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[34]); Ct_QueueTiles(p, 0x14340);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[35]); Ct_LoadOnePalette(p, 7, 0, 1); Ct_QueueTiles(p, 0x14440);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[36]); Ct_QueueTiles(p, 0x14540);
  Menu_LoadCharacterGraphics(); Menu_LoadDigitTiles();
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[16]), 0, 0, 0); Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[16]), 1, 1, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[21]), 3, 0, 0); Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[21]), 4, 1, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 6, 0, 0); Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 7, 1, 0); Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 8, 2, 0); Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 2, 7, 0);
  (*(G_05A8BC *) &gMenu).x8 = 0; (*(G_05A8BC *) &gMenu).x284 = 0; (*(G_05A8BC *) &gMenu).x23E[34] = 0; (*(G_05A8BC *) &gMenu).x = 5;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05AAC4;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05AAC4 t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05AAC4;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05AAC4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05AAC4;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05AAC4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05AAC4;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05AAC4;
typedef struct { u8 p[0xF9]; s8 xF9; u16 xFA; u16 xFC; u16 xFE; } S3_05AAC4;

void AccessoryMenu_Update(void)
{
  u16 list[64]; s16 a, b; u16 c; s16 a2, b2; u16 c2; s32 d, d2; T_05AAC4 *t; s32 n, i, k, y, v, w; u16 * q;
  Menu_CycleHighlightPalette((s32)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[5]));
  Menu_ClearTilemapBuffer((s32)((u8 *) &gSharedWork));
  n = 0;
  list[n++] = 0;
  for (i = 1; i < (*(G_05AAC4 *) &gMenu).dn; i++) {
    t = (*(G_05AAC4 *) &gMenu).t;
    if (i == t->c[0] || i == t->c[1]) continue;
    t = &(*(G_05AAC4 *) &gMenu).t[1];
    if (i == t->c[0] || i == t->c[1]) continue;
    t = &(*(G_05AAC4 *) &gMenu).t[2];
    if (i == t->c[0] || i == t->c[1]) continue;
    list[n++] = i;
  }
  Inventory_SortAccessoriesDescending(list, 1, n - 1);
  t = &(*(G_05AAC4 *) &gMenu).t[(*(G_05AAC4 *) &gMenu).cur];
  if ((*(G_05AAC4 *) &gMenu).x8 <= 1) {
    Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[33]), 6, gMenuCursorPaletteCycle[DivRem((*(G_05AAC4 *) &gMenu).p426 >> 3, 6)], 1);
    Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[35]), 7, 0, 1);
  } else {
    Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[33]), 6, 0, 1);
    Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[35]), 7, gMenuCursorPaletteCycle[DivRem((*(G_05AAC4 *) &gMenu).p426 >> 3, 6)], 1);
  }
  if ((*(G_05AAC4 *) &gMenu).x8 <= 1 && ((*(K_05AAC4 *) &gInput).press & 2)) {
    m4aSongNumStart(0x26F);
    if ((*(G_05AAC4 *) &gMenu).x428 & 0x80) (*(G_05AAC4 *) &gMenu).x = 8;
    else if ((*(G_05AAC4 *) &gMenu).x428 & 8) { ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) Character_GetStageResults)((*(G_05AAC4 *) &gMenu).cur, &a, &b, &c, &d); (*(G_05AAC4 *) &gMenu).x43C = c; (*(G_05AAC4 *) &gMenu).x438 = d; (*(G_05AAC4 *) &gMenu).x = 0; (*(G_05AAC4 *) &gMenu).x8 = 0; return; }
    else { Game_LeaveMenu(); return; }
  }
  if (((*(G_05AAC4 *) &gMenu).x428 & 7) != 1 && ((*(G_05AAC4 *) &gMenu).x428 & 7) != 2 && ((*(G_05AAC4 *) &gMenu).x428 & 7) != 4) {
    if ((*(S3_05AAC4 *) &gGameState).xF9 == 0) Menu_DrawTileRect(0, 19, 15, 1, 0x19A, 14);
    else Menu_DrawTileRect(15, 19, 15, 1, 0x1C7, 14);
  }
  if ((*(S3_05AAC4 *) &gGameState).xF9 == 0) Menu_DrawTileRect(15, 19, 15, 1, 0x1A9, 14);
  else Menu_DrawTileRect(0, 19, 15, 1, 0x1B8, 14);
  if ((*(G_05AAC4 *) &gMenu).x8 <= 1) {
    if ((*(K_05AAC4 *) &gInput).press & 0x40) { m4aSongNumStart(0x78); (*(G_05AAC4 *) &gMenu).x282--; if ((*(G_05AAC4 *) &gMenu).x282 < 0) (*(G_05AAC4 *) &gMenu).x282 = 1; }
    else if ((*(K_05AAC4 *) &gInput).press & 0x80) { m4aSongNumStart(0x78); (*(G_05AAC4 *) &gMenu).x282++; if ((*(G_05AAC4 *) &gMenu).x282 > 1) (*(G_05AAC4 *) &gMenu).x282 = 0; }
    if ((*(K_05AAC4 *) &gInput).press & 1) { m4aSongNumStart(0x79); (*(G_05AAC4 *) &gMenu).x8 = 2; }
  } else {
    if ((*(K_05AAC4 *) &gInput).rep & 0x40) {
      (*(G_05AAC4 *) &gMenu).x8--;
      if (n > 0 && ((*(G_05AAC4 *) &gMenu).x8 > 1 || (*(G_05AAC4 *) &gMenu).x284 > 0)) m4aSongNumStart(0x78);
      if ((*(G_05AAC4 *) &gMenu).x8 <= 1) { if ((*(G_05AAC4 *) &gMenu).x284 > 0) (*(G_05AAC4 *) &gMenu).x284--; (*(G_05AAC4 *) &gMenu).x8 = 2; }
    } else if ((*(K_05AAC4 *) &gInput).rep & 0x80) {
      (*(G_05AAC4 *) &gMenu).x8++;
      if (n > 0 && (*(G_05AAC4 *) &gMenu).x8 + (*(G_05AAC4 *) &gMenu).x284 <= n + 1) m4aSongNumStart(0x78);
      if ((*(G_05AAC4 *) &gMenu).x8 + (*(G_05AAC4 *) &gMenu).x284 > n + 1) (*(G_05AAC4 *) &gMenu).x8 = n - (s16)((*(G_05AAC4 *) &gMenu).x284 - 1);
      if ((*(G_05AAC4 *) &gMenu).x8 > 5) { if ((*(G_05AAC4 *) &gMenu).x284 + 4 < n) (*(G_05AAC4 *) &gMenu).x284++; (*(G_05AAC4 *) &gMenu).x8 = 5; }
    }
    if (n > 4) {
      if ((*(K_05AAC4 *) &gInput).press & 0x10) {
        if (n > 0 && (*(G_05AAC4 *) &gMenu).x284 + 4 < n) m4aSongNumStart(0x78);
        (*(G_05AAC4 *) &gMenu).x284 += 4;
        if ((*(G_05AAC4 *) &gMenu).x284 + 4 > n) (*(G_05AAC4 *) &gMenu).x284 = n - 4;
      } else if ((*(K_05AAC4 *) &gInput).press & 0x20) {
        if (n > 0 && (*(G_05AAC4 *) &gMenu).x284 > 0) m4aSongNumStart(0x78);
        (*(G_05AAC4 *) &gMenu).x284 -= 4;
        if ((*(G_05AAC4 *) &gMenu).x284 < 0) (*(G_05AAC4 *) &gMenu).x284 = 0;
      }
    }
    if ((*(K_05AAC4 *) &gInput).press & 2) { (*(G_05AAC4 *) &gMenu).x8 = 0; m4aSongNumStart(0x26F); }
    if ((*(K_05AAC4 *) &gInput).press & 1) { m4aSongNumStart(0x7D); t->c[(*(G_05AAC4 *) &gMenu).x282] = list[(*(G_05AAC4 *) &gMenu).x284 + (*(G_05AAC4 *) &gMenu).x8 - 2]; (*(G_05AAC4 *) &gMenu).x8 = 0; Character_RefreshMaxHp((*(G_05AAC4 *) &gMenu).cur); }
  }
  if ((*(G_05AAC4 *) &gMenu).x284 > 0) Oam_AddPriority(0x1C4, 10, 104, 49, 0x4000, 0);
  if ((*(G_05AAC4 *) &gMenu).x284 + 4 < n) Oam_AddPriority(0x1C4, 10, 104, 120, 0x20004000, 0);
  y = (*(G_05AAC4 *) &gMenu).x282 * 24;
  if ((*(G_05AAC4 *) &gMenu).x8 <= 1) { k = ((*(G_05AAC4 *) &gMenu).p426 >> 1) & 7; if (k > 4) k = 8 - k; } else k = 0;
  Oam_AddPriority(0x212, 6, 88 - k, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x21A, 6, 120 - k, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x21A, 6, 152 - k, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x21A, 6, 184 - k, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x21A, 6, 216 - k, y + 13, 0x80004000, 0);
  if ((*(G_05AAC4 *) &gMenu).x8 <= 1) Menu_DrawText(13, 16, (u16 *)(((A_05AAC4 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05AAC4 *) &gMenu).d[t->c[(*(G_05AAC4 *) &gMenu).x282]])->c), (s32)((u8 *) &gSharedWork), 1, 0x246, 17);
  else {
    k = ((*(G_05AAC4 *) &gMenu).p426 >> 1) & 7; if (k > 4) k = 8 - k;
    { s32 z = (*(G_05AAC4 *) &gMenu).x8 * 16;
    Oam_AddPriority(0x222, 7, 92 - k, z + 29, 0x80004000, 0);
    Oam_AddPriority(0x22A, 7, 124 - k, z + 29, 0x80004000, 0);
    Oam_AddPriority(0x22A, 7, 156 - k, z + 29, 0x80004000, 0);
    Oam_AddPriority(0x22A, 7, 188 - k, z + 29, 0x80004000, 0);
    Oam_AddPriority(0x22A, 7, 220 - k, z + 29, 0x80004000, 0); }
    Menu_DrawText(13, 16, (u16 *)(((A_05AAC4 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05AAC4 *) &gMenu).d[list[(*(G_05AAC4 *) &gMenu).x284 + (*(G_05AAC4 *) &gMenu).x8 - 2]])->c), (s32)((u8 *) &gSharedWork), 1, 0x246, 17);
  }
  for (i = 0; i < 2; i++) if (t->c[i] >= 0) { q = ((I_05AAC4 *)((A_05AAC4 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05AAC4 *) &gMenu).d[t->c[i]]))->h; Menu_DrawText(17, 1 + i * 3, (u16 *)(q), (s32)((u8 *) &gSharedWork), 1, i * 16 + 0x1E6, 16); }
  Menu_LoadAccessoryIcon(0x3F40, t->c[0], 9);
  Menu_LoadAccessoryIcon(0x3FC0, t->c[1], 15);
  Oam_AddPriority(0x1FA, 9, 104, 8, 0x40000000, 0);
  Oam_AddPriority(0x1FE, 15, 104, 32, 0x40000000, 0);
  for (i = 0; i < 4 && i + (*(G_05AAC4 *) &gMenu).x284 < n; i++) {
{ v = i * 16 + 0x206;
    q = ((I_05AAC4 *)((A_05AAC4 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05AAC4 *) &gMenu).d[list[i + (*(G_05AAC4 *) &gMenu).x284]]))->h;
Menu_DrawText(17, 7 + i * 2, (u16 *)(q), (s32)((u8 *) &gSharedWork), 1, v, 17); }
    Menu_LoadAccessoryIcon(0x4040 + i * 128, list[i + (*(G_05AAC4 *) &gMenu).x284], i + 11);
    Oam_AddPriority((0x4040 + i * 128) >> 5, i + 11, 104, 56 + i * 16, 0x40000000, 0);
  }
  Oam_Add256Color(0, 0, 16, 0xC0000000, 1);
  Oam_Add256Color(0x80, 0x40, 16, 0xC0008000, 1);
  Oam_Add256Color(0xC0, 0, 80, 0xC0004000, 1);
  Oam_Add256Color(0x100, 0x40, 80, 0x80000000, 1);
  Oam_AddPriority(0x120, 8, 0, 0, 0x40000000, 0);
  Oam_AddPriority(0x124, 8, 16, 0, 0x40000000, 0);
  Oam_AddPriority(0x128, 8, 32, 0, 0x40000000, 0);
  Oam_AddPriority(0x12C, 8, 0, 16, 0x4000, 0);
  Oam_AddPriority(0x12E, 8, 16, 16, 0x4000, 0);
  Oam_AddPriority(0x130, 8, 32, 16, 0x4000, 0);
  Menu_DrawMedalIcon();
  Menu_DrawStatusIcons();
  Menu_DrawNumber3(t->u[0], 7, 0, (s32)((u8 *) &gSharedWork), 19);
  ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) Character_GetStageResults)((*(G_05AAC4 *) &gMenu).cur, &a2, &b2, &c2, &d2);
  Menu_DrawTileRect(1, 3, 3, 1, 0x12B, 2);
  Menu_DrawNumber3(a2, 4, 3, (s32)((u8 *) &gSharedWork), 2);
  Menu_DrawNumber3(0, 7, 3, (s32)((u8 *) &gSharedWork), 34);
  Menu_DrawNumber3(b2, 8, 3, (s32)((u8 *) &gSharedWork), 0x402);
  v = AccessoryMenu_PreviewAT(t->c[0], t->c[1]);
  Menu_DrawNumber3(v, 5, 14, (s32)((u8 *) &gSharedWork), 6);
  if ((*(G_05AAC4 *) &gMenu).x8 > 1) {
    w = AccessoryMenu_PreviewAT(list[(*(G_05AAC4 *) &gMenu).x284 + (*(G_05AAC4 *) &gMenu).x8 - 2], t->c[(*(G_05AAC4 *) &gMenu).x282 ^ 1]);
    Menu_DrawNumber3(0, 8, 14, (s32)((u8 *) &gSharedWork), 70);
    if (w > v) Menu_DrawNumber3(w, 9, 14, (s32)((u8 *) &gSharedWork), 7);
    else if (w < v) Menu_DrawNumber3(w, 9, 14, (s32)((u8 *) &gSharedWork), 8);
    else Menu_DrawNumber3(w, 9, 14, (s32)((u8 *) &gSharedWork), 6);
  }
  v = AccessoryMenu_PreviewSP(t->c[0], t->c[1]);
  Menu_DrawNumber3(v, 5, 15, (s32)((u8 *) &gSharedWork), 6);
  if ((*(G_05AAC4 *) &gMenu).x8 > 1) {
    w = AccessoryMenu_PreviewSP(list[(*(G_05AAC4 *) &gMenu).x284 + (*(G_05AAC4 *) &gMenu).x8 - 2], t->c[(*(G_05AAC4 *) &gMenu).x282 ^ 1]);
    Menu_DrawNumber3(0, 8, 15, (s32)((u8 *) &gSharedWork), 70);
    if (w > v) Menu_DrawNumber3(w, 9, 15, (s32)((u8 *) &gSharedWork), 7);
    else if (w < v) Menu_DrawNumber3(w, 9, 15, (s32)((u8 *) &gSharedWork), 8);
    else Menu_DrawNumber3(w, 9, 15, (s32)((u8 *) &gSharedWork), 6);
  }
  v = AccessoryMenu_PreviewDF(t->c[0], t->c[1]);
  Menu_DrawNumber3(v, 5, 16, (s32)((u8 *) &gSharedWork), 6);
  if ((*(G_05AAC4 *) &gMenu).x8 > 1) {
    w = AccessoryMenu_PreviewDF(list[(*(G_05AAC4 *) &gMenu).x284 + (*(G_05AAC4 *) &gMenu).x8 - 2], t->c[(*(G_05AAC4 *) &gMenu).x282 ^ 1]);
    Menu_DrawNumber3(0, 8, 16, (s32)((u8 *) &gSharedWork), 70);
    if (w > v) Menu_DrawNumber3(w, 9, 16, (s32)((u8 *) &gSharedWork), 7);
    else if (w < v) Menu_DrawNumber3(w, 9, 16, (s32)((u8 *) &gSharedWork), 8);
    else Menu_DrawNumber3(w, 9, 16, (s32)((u8 *) &gSharedWork), 6);
  }
  v = AccessoryMenu_PreviewAG(t->c[0], t->c[1]);
  Menu_DrawNumber3(v, 5, 17, (s32)((u8 *) &gSharedWork), 6);
  if ((*(G_05AAC4 *) &gMenu).x8 > 1) {
    w = AccessoryMenu_PreviewAG(list[(*(G_05AAC4 *) &gMenu).x284 + (*(G_05AAC4 *) &gMenu).x8 - 2], t->c[(*(G_05AAC4 *) &gMenu).x282 ^ 1]);
    Menu_DrawNumber3(0, 8, 17, (s32)((u8 *) &gSharedWork), 70);
    if (w > v) Menu_DrawNumber3(w, 9, 17, (s32)((u8 *) &gSharedWork), 7);
    else if (w < v) Menu_DrawNumber3(w, 9, 17, (s32)((u8 *) &gSharedWork), 8);
    else Menu_DrawNumber3(w, 9, 17, (s32)((u8 *) &gSharedWork), 6);
  }
  v = AccessoryMenu_PreviewHP(t->c[0], t->c[1]);
  Menu_DrawNumber3(v, 5, 18, (s32)((u8 *) &gSharedWork), 6);
  if ((*(G_05AAC4 *) &gMenu).x8 > 1) {
    w = AccessoryMenu_PreviewHP(list[(*(G_05AAC4 *) &gMenu).x284 + (*(G_05AAC4 *) &gMenu).x8 - 2], t->c[(*(G_05AAC4 *) &gMenu).x282 ^ 1]);
    Menu_DrawNumber3(0, 8, 18, (s32)((u8 *) &gSharedWork), 70);
    if (w > v) Menu_DrawNumber3(w, 9, 18, (s32)((u8 *) &gSharedWork), 7);
    else if (w < v) Menu_DrawNumber3(w, 9, 18, (s32)((u8 *) &gSharedWork), 8);
    else Menu_DrawNumber3(w, 9, 18, (s32)((u8 *) &gSharedWork), 6);
  }
  if ((*(K_05AAC4 *) &gInput).press & (*(S3_05AAC4 *) &gGameState).xFE) { (*(G_05AAC4 *) &gMenu).x = 6; m4aSongNumStart(0x81); }
  if (((*(G_05AAC4 *) &gMenu).x428 & 7) != 1 && ((*(G_05AAC4 *) &gMenu).x428 & 7) != 2 && ((*(G_05AAC4 *) &gMenu).x428 & 7) != 4) {
    if ((*(K_05AAC4 *) &gInput).press & (*(S3_05AAC4 *) &gGameState).xFC) {
      (*(G_05AAC4 *) &gMenu).cur++;
      m4aSongNumStart(0x277);
      (*(G_05AAC4 *) &gMenu).cur = DivRem((*(G_05AAC4 *) &gMenu).cur, 3);
      if ((*(G_05AAC4 *) &gMenu).cur == 0 && !((*(G_05AAC4 *) &gMenu).x428 & 1)) (*(G_05AAC4 *) &gMenu).cur = 1;
      if ((*(G_05AAC4 *) &gMenu).cur == 1 && !((*(G_05AAC4 *) &gMenu).x428 & 2)) (*(G_05AAC4 *) &gMenu).cur = 2;
      if ((*(G_05AAC4 *) &gMenu).cur == 2 && !((*(G_05AAC4 *) &gMenu).x428 & 4)) (*(G_05AAC4 *) &gMenu).cur = 0;
      Menu_LoadCharacterGraphics();
    }
  }
  Menu_QueueTilemap((s32)((u8 *) &gSharedWork), 7);
}

void OrganizeMenu_LoadCategoryButton(void *a, s32 b)
{
  u8 *p = a;
  s32 o;
  u8 *q;
  Ct_LoadObjTiles(p + ((s32 *) p)[1], b, 1);
  q = p + ((s32 *) p)[2];
  Ct_LoadObjTiles(q, b + 0x100, 1);
  o = ((s32 *) p)[3];
  q = p + o;
  b += 0x180;
  Ct_LoadObjTiles(q, b, 1);
}

void OrganizeMenu_DrawCategoryButton(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  if (arg3 == 0)
  {
    Oam_AddPriority(arg2, 0xB, arg0, arg1, 0x80004000, arg3);
    Oam_AddPriority(arg2 + 8, 0xB, arg0 + 0x20, arg1, 0x40000000, arg3);
    Oam_AddPriority(arg2 + 0xC, 0xB, arg0 + 0x30, arg1, 0x80004000, arg3);
    return;
  }
  Oam_AddPriority(arg2, 0xA, arg0, arg1, 0x80004000, 0);
  Oam_AddPriority(arg2 + 8, 0xA, arg0 + 0x20, arg1, 0x40000000, 0);
  Oam_AddPriority(arg2 + 0xC, 0xA, arg0 + 0x30, arg1, 0x80004000, 0);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05B9E8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_05B9E8 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_05B9E8;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; } P_05B9E8;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05B9E8;

void OrganizeMenu_HandleListInput(s32 n)
{ G_05B9E8 *g = &(*(G_05B9E8 *) &gMenu);
  if ((*(K_05B9E8 *) &gInput).rep & 0x40) {
    if (--g->xA >= 0 || (*(G_05B9E8 *) &gMenu).x284 > 0) m4aSongNumStart(0x78);
    if ((*(G_05B9E8 *) &gMenu).xA < 0) { if ((*(G_05B9E8 *) &gMenu).x284 > 0) (*(G_05B9E8 *) &gMenu).x284--; (*(G_05B9E8 *) &gMenu).xA = 0; }
  } else if ((*(K_05B9E8 *) &gInput).rep & 0x80) {
    g->xA++;
    if (g->xA + g->x284 <= n - 1) m4aSongNumStart(0x78);
    if (g->xA > n - 1) g->xA = n - 1;
    if (g->xA > 4) { if (g->x284 + 5 < n) g->x284++; g->xA = 4; }
  }
  if ((*(K_05B9E8 *) &gInput).press & 0x10) {
    if ((*(G_05B9E8 *) &gMenu).x284 + 5 < n) m4aSongNumStart(0x78);
    (*(G_05B9E8 *) &gMenu).x284 += 5;
    if ((*(G_05B9E8 *) &gMenu).x284 + 5 > n) { (*(G_05B9E8 *) &gMenu).x284 = n - 5; if ((*(G_05B9E8 *) &gMenu).x284 < 0) (*(G_05B9E8 *) &gMenu).x284 = 0; }
  } else if ((*(K_05B9E8 *) &gInput).press & 0x20) {
    if ((*(G_05B9E8 *) &gMenu).x284 > 0) m4aSongNumStart(0x78);
    (*(G_05B9E8 *) &gMenu).x284 -= 5;
    if ((*(G_05B9E8 *) &gMenu).x284 < 0) (*(G_05B9E8 *) &gMenu).x284 = 0;
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05BB30;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_05BB30 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_05BB30;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_05BB30;

void OrganizeMenu_DrawListCursor(s32 arg0)
{
  s32 y; s32 t;
  if ((*(G_05BB30 *) &gMenu).x284 > 0) Oam_AddPriority(0x1C4, 9, 0x70, 0x39, 0x4000, 0);
  if ((*(G_05BB30 *) &gMenu).x284 + 5 < arg0) Oam_AddPriority(0x1C4, 9, 0x70, 0x90, 0x20004000, 0);
  y = (*(G_05BB30 *) &gMenu).xA * 16 + 0x38;
  t = ((*(G_05BB30 *) &gMenu).p426 >> 1) & 7;
  if (t > 4) t = 8 - t;
  if ((*(G_05BB30 *) &gMenu).x10 == 4 || (*(G_05BB30 *) &gMenu).x10 == 7 || (*(G_05BB30 *) &gMenu).x10 == 10 || (*(G_05BB30 *) &gMenu).x10 == 13 || (*(G_05BB30 *) &gMenu).x10 == 14 || (*(G_05BB30 *) &gMenu).x10 == 15) {
    t = 0;
    Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[33]), 15, 0, 1);
  } else {
    Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[33]), 15, gOrganizeCursorPaletteCycle[DivRem((*(G_05BB30 *) &gMenu).p426 >> 3, 6)], 1);
  }
  Oam_AddPriority(0x25E, 15, 0x58 - t, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x266, 15, 0x78 - t, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x266, 15, 0x98 - t, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x266, 15, 0xB8 - t, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x266, 15, 0xD8 - t, y + 13, 0x80004000, 0);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05BC90;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; s16 xE; s16 x10; u16 x12; T_05BC90 t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05BC90;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05BC90;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05BC90;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05BC90;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05BC90;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05BC90;

void OrganizeMenu_Init(void)
{
  u8 *p;
  gUnk_03002F94 = 0;
  IoRegs_Set(0x4000000, 0x1360);
  IoRegs_Set(0x4000008, 0x704);
  IoRegs_Set(0x400000A, 0x605);
  { u32 z = 0; CpuSet(&z, (void *)(0x6003800), 0x5000200); };
  { u32 z = 0; CpuSet(&z, (void *)(0x6003000), 0x5000200); };
  { u32 z = 0; CpuSet(&z, (void *)(0x6004000), 0x5000008); };
  p = ((u8 *)(*(s32 *)(0x0828FD2C) + 0x0828FD20));
  Ct_LoadOnePalette(p, 14, 0, 0);
  Ct_LoadOnePalette(p, 15, 1, 0);
  Ct_LoadBgTiles(p, 0x4020, 1);
  p = ((u8 *)(*(s32 *)(0x0828FD48) + 0x0828FD20)); Ct_LoadBgTiles(p, 0x7340, 1);
  p = ((u8 *)(*(s32 *)(0x0828FD4C) + 0x0828FD20)); Ct_LoadBgTiles(p, 0x7700, 1);
  p = ((u8 *)(*(s32 *)(0x0828FD30) + 0x0828FD20)); Ct_LoadBgTiles(p, 0x6940, 1);
  Menu_LoadCharacterGraphics();
  p = ((u8 *)(*(s32 *)(0x0828FDD0) + 0x0828FD20));
  Ct_LoadOnePalette(p + ((s32 *)p)[1], 7, 0, 0);
  Ct_LoadOnePalette(p + ((s32 *)p)[1], 8, 1, 0);
  Ct_LoadBgTiles(((u8 *)(*(s32 *)(0x0828FDE4) + 0x0828FD20)), 0x7CC0, 1);
  Ct_LoadBgTiles(((u8 *)(*(s32 *)(0x0828FDE8) + 0x0828FD20)), 0x7E40, 1);
  Ct_LoadBgTiles(((u8 *)(*(s32 *)(0x0828FDEC) + 0x0828FD20)), 0x7FC0, 1);
  Ct_LoadBgTiles(((u8 *)(*(s32 *)(0x0828FDF0) + 0x0828FD20)), 0x8140, 1);
  p = ((u8 *)(*(s32 *)(0x0828FDA4) + 0x0828FD20)); Ct_QueueTiles(p, 0x14BC0);
  p = ((u8 *)(*(s32 *)(0x0828FDA8) + 0x0828FD20)); Ct_QueueTiles(p, 0x14CC0);
  Ct_LoadOnePalette(((u8 *)(*(s32 *)(0x0828FDB4) + 0x0828FD20)), 9, 2, 1);
  p = ((u8 *)(*(s32 *)(0x0828FDD0) + 0x0828FD20)); OrganizeMenu_LoadCategoryButton(p, 0x3F40);
  p = ((u8 *)(*(s32 *)(0x0828FDD4) + 0x0828FD20)); OrganizeMenu_LoadCategoryButton(p, 0x41C0);
  p = ((u8 *)(*(s32 *)(0x0828FDD8) + 0x0828FD20)); OrganizeMenu_LoadCategoryButton(p, 0x4440);
  p = ((u8 *)(*(s32 *)(0x0828FDDC) + 0x0828FD20)); OrganizeMenu_LoadCategoryButton(p, 0x46C0);
  p = ((u8 *)(*(s32 *)(0x0828FDE0) + 0x0828FD20)); OrganizeMenu_LoadCategoryButton(p, 0x4940);
  Menu_LoadDigitTiles();
  Ct_LoadOnePalette(*(u8 **)0x0828FD7C + (*(s32 *)(*(s32 *)0x0828FD7C + 0x0828FD24) + 0x0828FD20), 9, 0, 0);
  Ct_LoadOnePalette(((u8 *)(*(s32 *)(0x0828FD60) + 0x0828FD20)), 0, 0, 0);
  Ct_LoadOnePalette(((u8 *)(*(s32 *)(0x0828FD60) + 0x0828FD20)), 1, 1, 0);
  Ct_LoadOnePalette(((u8 *)(*(s32 *)(0x0828FD74) + 0x0828FD20)), 2, 0, 0);
  Ct_LoadOnePalette(((u8 *)(*(s32 *)(0x0828FD78) + 0x0828FD20)), 3, 0, 0);
  Ct_LoadOnePalette(((u8 *)(*(s32 *)(0x0828FD78) + 0x0828FD20)), 4, 1, 0);
  Ct_LoadOnePalette(((u8 *)(*(s32 *)(0x0828FD78) + 0x0828FD20)), 5, 6, 0);
  Ct_LoadOnePalette(((u8 *)(*(s32 *)(0x0828FD78) + 0x0828FD20)), 6, 7, 0);
  (*(G_05BC90 *) &gMenu).x8 = 0; (*(G_05BC90 *) &gMenu).x10 = 0; (*(G_05BC90 *) &gMenu).x = 7;
}

void OrganizeMenu_CategoryInit(void)
{
  u8 *temp_r5;
  temp_r5 = gUiPackOrganizeCategoryBgOffset + ((u8 *) (&gUiPack));
  Ct_DrawMapToScreenblock(temp_r5, 0x14A, 0xE, 6, 0U, 0);
  temp_r5 = gUiPackWeaponButtonOffset + ((u8 *) (&gUiPack));
  Ct_LoadOnePalette(temp_r5 + M2C_FIELD(temp_r5 + 0x4, s32 *, 0x0), 0xB, 0, 1);
  Ct_LoadOnePalette(temp_r5 + M2C_FIELD(temp_r5, s32 *, 4), 0xA, 1, 1);
  gMenu.unk_10 = 1;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05BFB0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05BFB0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05BFB0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05BFB0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05BFB0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05BFB0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05BFB0;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05BFB0;

void OrganizeMenu_CategoryUpdate(void)
{
  u16 *p; s32 n; s32 m; u16 a, b, c; s32 d;
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[65]);
  n = Menu_DrawText(15, 2, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, 0x216, 16) + 1; p += n;
  Menu_DrawText(16, 4, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, 0x236, 16);
  if ((*(K_05BFB0 *) &gInput).rep & 0x40) { if ((*(G_05BFB0 *) &gMenu).x8 <= 0) (*(G_05BFB0 *) &gMenu).x8 = 0; else { (*(G_05BFB0 *) &gMenu).x8--; m4aSongNumStart(0x78); } }
  else if ((*(K_05BFB0 *) &gInput).rep & 0x80) { if ((*(G_05BFB0 *) &gMenu).x8 > 3) (*(G_05BFB0 *) &gMenu).x8 = 4; else { (*(G_05BFB0 *) &gMenu).x8++; m4aSongNumStart(0x78); } }
  m = 1 << (*(G_05BFB0 *) &gMenu).x8;
  OrganizeMenu_DrawCategoryButton(0x80, 0x40, 0x1FA, m & 1);
  OrganizeMenu_DrawCategoryButton(0x80, 0x50, 0x20E, m & 2);
  OrganizeMenu_DrawCategoryButton(0x80, 0x60, 0x222, m & 4);
  OrganizeMenu_DrawCategoryButton(0x80, 0x70, 0x236, m & 8);
  OrganizeMenu_DrawCategoryButton(0x80, 0x80, 0x24A, m & 16);
  gUnk_03002F94 += 2;
  if ((*(K_05BFB0 *) &gInput).press & 1) {
    m4aSongNumStart(0x79);
    switch ((*(G_05BFB0 *) &gMenu).x8) { case 0: (*(G_05BFB0 *) &gMenu).x10 = 2; break; case 1: (*(G_05BFB0 *) &gMenu).x10 = 5; break; case 2: (*(G_05BFB0 *) &gMenu).x10 = 8; break; case 3: (*(G_05BFB0 *) &gMenu).x10 = 11; break; case 4: (*(G_05BFB0 *) &gMenu).x10 = 16; break; }
  } else if ((*(K_05BFB0 *) &gInput).press & 2) {
    m4aSongNumStart(0x26F);
    Menu_FixActiveCharacter();
    if ((*(G_05BFB0 *) &gMenu).x428 & 0x80) (*(G_05BFB0 *) &gMenu).x = 8;
    else if ((*(G_05BFB0 *) &gMenu).x428 & 8) { ((void (*)(s32, u16 *, u16 *, u16 *, s32 *)) Character_GetStageResults)((*(G_05BFB0 *) &gMenu).cur, &a, &b, &c, &d); (*(G_05BFB0 *) &gMenu).x43C = c; (*(G_05BFB0 *) &gMenu).x438 = d; (*(G_05BFB0 *) &gMenu).x = 0; (*(G_05BFB0 *) &gMenu).x8 = 0; }
    else Game_LeaveMenu();
  }
}

void OrganizeMenu_WeaponListInit(void)
{
  Ct_DrawMapToScreenblock(gUiPackOrganizeListBgOffset + ((u8 *) (&gUiPack)), 1, 0xE, 6, 0, 0);
  gMenu.unk_10 = 3;
  gMenu.unk_0A = 0;
  gMenu.unk_284 = 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05C218;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05C218 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05C218;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05C218;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05C218;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05C218;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05C218;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05C218;

void OrganizeMenu_WeaponListUpdate(void)
{
  s32 i, n, k, k2; T_05C218 *t; u16 *p;
  t = &(*(G_05C218 *) &gMenu).t[(*(G_05C218 *) &gMenu).cur];
  n = 0;
  for (i = 0; i < t->n; i++) if (i != t->cur) (*(G_05C218 *) &gMenu).list[n++] = i;
  (*(G_05C218 *) &gMenu).cnt = n;
  Inventory_SortWeaponsDescending((*(G_05C218 *) &gMenu).list, 0, (*(G_05C218 *) &gMenu).cnt - 1, (*(G_05C218 *) &gMenu).cur);
  if ((*(G_05C218 *) &gMenu).cnt <= 0) { if ((*(K_05C218 *) &gInput).press & 1) { m4aSongNumStart(0x7C); return; } }
  else { OrganizeMenu_HandleListInput((*(G_05C218 *) &gMenu).cnt); OrganizeMenu_DrawListCursor((*(G_05C218 *) &gMenu).cnt); }
  k = (*(G_05C218 *) &gMenu).cnt - (*(G_05C218 *) &gMenu).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    Menu_DrawText(17, 8 + i * 2, (u16 *)(((I_05C218 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + t->a[(*(G_05C218 *) &gMenu).list[i + (*(G_05C218 *) &gMenu).x284]])->h), (s32)((u8 *) &gSharedWork), 1, i * 16 + 0x276, 17);
    Menu_LoadWeaponIcon((*(G_05C218 *) &gMenu).cur, 0x4DC0 + i * 128, (*(G_05C218 *) &gMenu).list[i + (*(G_05C218 *) &gMenu).x284], gOrganizeListIconPalettes[i]);
    Oam_AddPriority((0x4DC0 + i * 128) >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[66]);
  k2 = Menu_DrawText(13, 1, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, 0x216, 16); k2++;
  k2 += Menu_DrawText(15, 3, (u16 *)(p + k2), (s32)((u8 *) &gSharedWork), 1, 0x236, 16); k2++;
  Menu_DrawNumber8(t->n, 25, 3, (s32)((u8 *) &gSharedWork), 0x419);
  Menu_DrawText(15, 5, (u16 *)(p + k2), (s32)((u8 *) &gSharedWork), 1, 0x256, 16);
  Menu_DrawNumber8(10, 25, 5, (s32)((u8 *) &gSharedWork), 0x419);
  if ((*(K_05C218 *) &gInput).press & 1) { (*(G_05C218 *) &gMenu).x10 = 4; (*(G_05C218 *) &gMenu).x12 = 0; m4aSongNumStart(0x79); }
  else if ((*(K_05C218 *) &gInput).press & 2) { (*(G_05C218 *) &gMenu).x10 = 0; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05C478;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05C478 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05C478;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05C478;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05C478;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05C478;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05C478;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05C478;

void OrganizeMenu_WeaponDiscardConfirm(void)
{
  s32 i, n, k, a, b; T_05C478 *t; u16 *p; I_05C478 *w;
  t = &(*(G_05C478 *) &gMenu).t[(*(G_05C478 *) &gMenu).cur];
  n = 0;
  for (i = 0; i < t->n; i++) if (i != t->cur) (*(G_05C478 *) &gMenu).list[n++] = i;
  (*(G_05C478 *) &gMenu).cnt = n;
  Inventory_SortWeaponsDescending((*(G_05C478 *) &gMenu).list, 0, (*(G_05C478 *) &gMenu).cnt - 1, (*(G_05C478 *) &gMenu).cur);
  OrganizeMenu_DrawListCursor((*(G_05C478 *) &gMenu).cnt);
  k = (*(G_05C478 *) &gMenu).cnt - (*(G_05C478 *) &gMenu).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((I_05C478 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + t->a[(*(G_05C478 *) &gMenu).list[i + (*(G_05C478 *) &gMenu).x284]]);
    Menu_DrawText(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, i * 16 + 0x276, 17);
    Menu_LoadWeaponIcon((*(G_05C478 *) &gMenu).cur, 0x4DC0 + i * 128, (*(G_05C478 *) &gMenu).list[i + (*(G_05C478 *) &gMenu).x284], gOrganizeListIconPalettes[i]);
    Oam_AddPriority((0x4DC0 + i * 128) >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  w = ((I_05C478 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + t->a[(*(G_05C478 *) &gMenu).list[(*(G_05C478 *) &gMenu).xA + (*(G_05C478 *) &gMenu).x284]]);
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[69]);
  n = Menu_DrawText(15, 1, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, 0x216, 17);
  { s32 m = Menu_DrawText(n + 16, 1, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, n * 2 + 0x216, 16); m++; p += m; }
  Menu_DrawText(16, 3, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, 0x236, 16);
  if ((*(K_05C478 *) &gInput).press & 0x10) {
    if ((*(G_05C478 *) &gMenu).x12) { (*(G_05C478 *) &gMenu).x12 = 0; m4aSongNumStart(0x78); }
  } else if ((*(K_05C478 *) &gInput).press & 0x20) {
    if ((*(G_05C478 *) &gMenu).x12 == 0) { (*(G_05C478 *) &gMenu).x12 = 1; m4aSongNumStart(0x78); }
  }
  if ((*(G_05C478 *) &gMenu).x12 == 0) {
    a = 7; b = 8;
    if ((*(K_05C478 *) &gInput).press & 1) { (*(G_05C478 *) &gMenu).x10 = 3; m4aSongNumStart(0x26F); }
  } else {
    a = 8; b = 7;
    if ((*(K_05C478 *) &gInput).press & 1) {
      if (Inventory_RemoveWeapon((*(G_05C478 *) &gMenu).list[(*(G_05C478 *) &gMenu).xA + (*(G_05C478 *) &gMenu).x284]) == 0) m4aSongNumStart(0x7C);
      else {
        (*(G_05C478 *) &gMenu).cnt--;
        if ((*(G_05C478 *) &gMenu).cnt <= (*(G_05C478 *) &gMenu).xA) (*(G_05C478 *) &gMenu).xA = (*(G_05C478 *) &gMenu).cnt - 1;
        if ((*(G_05C478 *) &gMenu).x284 > 0 && (*(G_05C478 *) &gMenu).cnt > 4) (*(G_05C478 *) &gMenu).x284--;
        m4aSongNumStart(0x79);
      }
      (*(G_05C478 *) &gMenu).x10 = 3; return;
    }
  }
  Menu_DrawTileRect(15, 5, 6, 2, 0x1FE, a);
  Menu_DrawTileRect(21, 5, 6, 2, 0x20A, b);
  if ((*(K_05C478 *) &gInput).press & 2) { (*(G_05C478 *) &gMenu).x10 = 3; m4aSongNumStart(0x26F); }
}

void OrganizeMenu_ArmorListInit(void)
{
  Ct_DrawMapToScreenblock(gUiPackOrganizeListBgOffset + ((u8 *) (&gUiPack)), 1, 0xE, 6, 0, 0);
  gMenu.unk_10 = 6;
  gMenu.unk_0A = 0;
  gMenu.unk_284 = 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05C7F8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05C7F8 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05C7F8;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05C7F8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05C7F8;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05C7F8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05C7F8;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05C7F8;

void OrganizeMenu_ArmorListUpdate(void)
{
  s32 i, n, k, k2; T_05C7F8 *t; u16 *p;
  t = &(*(G_05C7F8 *) &gMenu).t[(*(G_05C7F8 *) &gMenu).cur];
  n = 0;
  for (i = 0; i < t->n2; i++) if (i != t->cur2) (*(G_05C7F8 *) &gMenu).list[n++] = i;
  (*(G_05C7F8 *) &gMenu).cnt = n;
  Inventory_SortArmor_2((*(G_05C7F8 *) &gMenu).list, 0, (*(G_05C7F8 *) &gMenu).cnt - 1, (*(G_05C7F8 *) &gMenu).cur);
  if ((*(G_05C7F8 *) &gMenu).cnt <= 0) { if ((*(K_05C7F8 *) &gInput).press & 1) { m4aSongNumStart(0x7C); return; } }
  else { OrganizeMenu_HandleListInput((*(G_05C7F8 *) &gMenu).cnt); OrganizeMenu_DrawListCursor((*(G_05C7F8 *) &gMenu).cnt); }
  k = (*(G_05C7F8 *) &gMenu).cnt - (*(G_05C7F8 *) &gMenu).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    Menu_DrawText(17, 8 + i * 2, (u16 *)(((I_05C7F8 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + t->b[(*(G_05C7F8 *) &gMenu).list[i + (*(G_05C7F8 *) &gMenu).x284]])->h), (s32)((u8 *) &gSharedWork), 1, i * 16 + 0x296, 17);
    Menu_LoadArmorIcon((*(G_05C7F8 *) &gMenu).cur, 0x4DC0 + i * 128, (*(G_05C7F8 *) &gMenu).list[i + (*(G_05C7F8 *) &gMenu).x284], gOrganizeListIconPalettes[i]);
    Oam_AddPriority((0x4DC0 + i * 128) >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[67]);
  k2 = Menu_DrawText(13, 1, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, 0x216, 16); k2++;
  k2 += Menu_DrawText(15, 3, (u16 *)(p + k2), (s32)((u8 *) &gSharedWork), 1, 0x236, 16); k2++;
  Menu_DrawNumber8(t->n2, 25, 3, (s32)((u8 *) &gSharedWork), 0x419);
  Menu_DrawText(15, 5, (u16 *)(p + k2), (s32)((u8 *) &gSharedWork), 1, 0x256, 16);
  Menu_DrawNumber8(10, 25, 5, (s32)((u8 *) &gSharedWork), 0x419);
  if ((*(K_05C7F8 *) &gInput).press & 1) { (*(G_05C7F8 *) &gMenu).x10 = 7; (*(G_05C7F8 *) &gMenu).x12 = 0; m4aSongNumStart(0x79); }
  else if ((*(K_05C7F8 *) &gInput).press & 2) { (*(G_05C7F8 *) &gMenu).x10 = 0; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05CA68;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05CA68 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05CA68;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05CA68;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05CA68;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05CA68;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05CA68;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05CA68;

void OrganizeMenu_ArmorDiscardConfirm(void)
{
  s32 i, n, k, a, b; T_05CA68 *t; u16 *p; I_05CA68 *w;
  t = &(*(G_05CA68 *) &gMenu).t[(*(G_05CA68 *) &gMenu).cur];
  n = 0;
  for (i = 0; i < t->n2; i++) if (i != t->cur2) (*(G_05CA68 *) &gMenu).list[n++] = i;
  (*(G_05CA68 *) &gMenu).cnt = n;
  Inventory_SortArmor_2((*(G_05CA68 *) &gMenu).list, 0, (*(G_05CA68 *) &gMenu).cnt - 1, (*(G_05CA68 *) &gMenu).cur);
  OrganizeMenu_DrawListCursor((*(G_05CA68 *) &gMenu).cnt);
  k = (*(G_05CA68 *) &gMenu).cnt - (*(G_05CA68 *) &gMenu).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((I_05CA68 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + t->b[(*(G_05CA68 *) &gMenu).list[i + (*(G_05CA68 *) &gMenu).x284]]);
    Menu_DrawText(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, i * 16 + 0x276, 17);
    Menu_LoadArmorIcon((*(G_05CA68 *) &gMenu).cur, 0x4DC0 + i * 128, (*(G_05CA68 *) &gMenu).list[i + (*(G_05CA68 *) &gMenu).x284], gOrganizeListIconPalettes[i]);
    Oam_AddPriority((0x4DC0 + i * 128) >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  w = ((I_05CA68 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + t->b[(*(G_05CA68 *) &gMenu).list[(*(G_05CA68 *) &gMenu).xA + (*(G_05CA68 *) &gMenu).x284]]);
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[69]);
  n = Menu_DrawText(15, 1, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, 0x216, 17);
  { s32 m = Menu_DrawText(n + 16, 1, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, n * 2 + 0x216, 16); m++; p += m; }
  Menu_DrawText(16, 3, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, 0x236, 16);
  if ((*(K_05CA68 *) &gInput).press & 0x10) {
    if ((*(G_05CA68 *) &gMenu).x12) { (*(G_05CA68 *) &gMenu).x12 = 0; m4aSongNumStart(0x78); }
  } else if ((*(K_05CA68 *) &gInput).press & 0x20) {
    if ((*(G_05CA68 *) &gMenu).x12 == 0) { (*(G_05CA68 *) &gMenu).x12 = 1; m4aSongNumStart(0x78); }
  }
  if ((*(G_05CA68 *) &gMenu).x12 == 0) {
    a = 7; b = 8;
    if ((*(K_05CA68 *) &gInput).press & 1) { (*(G_05CA68 *) &gMenu).x10 = 6; m4aSongNumStart(0x26F); }
  } else {
    a = 8; b = 7;
    if ((*(K_05CA68 *) &gInput).press & 1) {
      if (Inventory_RemoveArmor((*(G_05CA68 *) &gMenu).list[(*(G_05CA68 *) &gMenu).xA + (*(G_05CA68 *) &gMenu).x284]) == 0) m4aSongNumStart(0x7C);
      else {
        (*(G_05CA68 *) &gMenu).cnt--;
        if ((*(G_05CA68 *) &gMenu).cnt <= (*(G_05CA68 *) &gMenu).xA) (*(G_05CA68 *) &gMenu).xA = (*(G_05CA68 *) &gMenu).cnt - 1;
        if ((*(G_05CA68 *) &gMenu).x284 > 0 && (*(G_05CA68 *) &gMenu).cnt > 4) (*(G_05CA68 *) &gMenu).x284--;
        m4aSongNumStart(0x79);
      }
      (*(G_05CA68 *) &gMenu).x10 = 6;
    }
  }
  Menu_DrawTileRect(15, 5, 6, 2, 0x1FE, a);
  Menu_DrawTileRect(21, 5, 6, 2, 0x20A, b);
  if ((*(K_05CA68 *) &gInput).press & 2) { (*(G_05CA68 *) &gMenu).x10 = 6; m4aSongNumStart(0x26F); }
}

void OrganizeMenu_AccessoryListInit(void)
{
  Ct_DrawMapToScreenblock(gUiPackOrganizeListBgOffset + ((u8 *) (&gUiPack)), 1, 0xE, 6, 0, 0);
  gMenu.unk_10 = 9;
  gMenu.unk_0A = 0;
  gMenu.unk_284 = 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05CDEC;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05CDEC t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05CDEC;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05CDEC;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05CDEC;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05CDEC;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05CDEC;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05CDEC;

void OrganizeMenu_AccessoryListUpdate(void)
{
  s32 i, n, k, k2; T_05CDEC *t; u16 *p;
  n = 0;
  for (i = 1; i < (*(G_05CDEC *) &gMenu).dn; i++) {
    t = (*(G_05CDEC *) &gMenu).t;
    if (i == t->c[0] || i == t->c[1]) continue;
    t = &(*(G_05CDEC *) &gMenu).t[1];
    if (i == t->c[0] || i == t->c[1]) continue;
    t = &(*(G_05CDEC *) &gMenu).t[2];
    if (i == t->c[0] || i == t->c[1]) continue;
    (*(G_05CDEC *) &gMenu).list[n++] = i;
  }
  (*(G_05CDEC *) &gMenu).cnt = n;
  Inventory_SortAccessoriesDescending((*(G_05CDEC *) &gMenu).list, 0, (*(G_05CDEC *) &gMenu).cnt - 1);
  if ((*(G_05CDEC *) &gMenu).cnt <= 0) { if ((*(K_05CDEC *) &gInput).press & 1) { m4aSongNumStart(0x7C); return; } }
  else { OrganizeMenu_HandleListInput((*(G_05CDEC *) &gMenu).cnt); OrganizeMenu_DrawListCursor((*(G_05CDEC *) &gMenu).cnt); }
  k = (*(G_05CDEC *) &gMenu).cnt - (*(G_05CDEC *) &gMenu).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    k2 = i * 16 + 0x296;
    Menu_DrawText(17, 8 + i * 2, (u16 *)(((I_05CDEC *)((A_05CDEC *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05CDEC *) &gMenu).d[(*(G_05CDEC *) &gMenu).list[i + (*(G_05CDEC *) &gMenu).x284]]))->h), (s32)((u8 *) &gSharedWork), 1, k2, 17);
    Menu_LoadAccessoryIcon(0x4DC0 + i * 128, (*(G_05CDEC *) &gMenu).list[i + (*(G_05CDEC *) &gMenu).x284], gOrganizeListIconPalettes[i]);
    Oam_AddPriority((0x4DC0 + i * 128) >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[68]);
  k2 = Menu_DrawText(13, 1, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, 0x216, 16); k2++;
  k2 += Menu_DrawText(15, 3, (u16 *)(p + k2), (s32)((u8 *) &gSharedWork), 1, 0x236, 16); k2++;
  Menu_DrawNumber8((*(G_05CDEC *) &gMenu).dn - 1, 25, 3, (s32)((u8 *) &gSharedWork), 0x419);
  Menu_DrawText(15, 5, (u16 *)(p + k2), (s32)((u8 *) &gSharedWork), 1, 0x256, 16);
  Menu_DrawNumber8(30, 25, 5, (s32)((u8 *) &gSharedWork), 0x419);
  if ((*(K_05CDEC *) &gInput).press & 1) { (*(G_05CDEC *) &gMenu).x10 = 10; (*(G_05CDEC *) &gMenu).x12 = 0; m4aSongNumStart(0x79); }
  else if ((*(K_05CDEC *) &gInput).press & 2) { (*(G_05CDEC *) &gMenu).x10 = 0; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05D08C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05D08C t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05D08C;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05D08C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05D08C;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05D08C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05D08C;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05D08C;

void OrganizeMenu_AccessoryDiscardConfirm(void)
{
  s32 i, n, k, a, b; T_05D08C *t; u16 *p; A_05D08C *w;
  n = 0;
  for (i = 1; i < (*(G_05D08C *) &gMenu).dn; i++) {
    t = (*(G_05D08C *) &gMenu).t;
    if (i == t->c[0] || i == t->c[1]) continue;
    t = &(*(G_05D08C *) &gMenu).t[1];
    if (i == t->c[0] || i == t->c[1]) continue;
    t = &(*(G_05D08C *) &gMenu).t[2];
    if (i == t->c[0] || i == t->c[1]) continue;
    (*(G_05D08C *) &gMenu).list[n++] = i;
  }
  (*(G_05D08C *) &gMenu).cnt = n;
  Inventory_SortAccessoriesDescending((*(G_05D08C *) &gMenu).list, 0, (*(G_05D08C *) &gMenu).cnt - 1);
  OrganizeMenu_DrawListCursor((*(G_05D08C *) &gMenu).cnt);
  k = (*(G_05D08C *) &gMenu).cnt - (*(G_05D08C *) &gMenu).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((A_05D08C *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05D08C *) &gMenu).d[(*(G_05D08C *) &gMenu).list[i + (*(G_05D08C *) &gMenu).x284]]);
    Menu_DrawText(17, 8 + i * 2, (u16 *)(((I_05D08C *)w)->h), (s32)((u8 *) &gSharedWork), 1, i * 16 + 0x276, 17);
    Menu_LoadAccessoryIcon(0x4DC0 + i * 128, (*(G_05D08C *) &gMenu).list[i + (*(G_05D08C *) &gMenu).x284], gOrganizeListIconPalettes[i]);
    Oam_AddPriority((0x4DC0 + i * 128) >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  w = ((A_05D08C *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05D08C *) &gMenu).d[(*(G_05D08C *) &gMenu).list[(*(G_05D08C *) &gMenu).xA + (*(G_05D08C *) &gMenu).x284]]);
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[69]);
  n = Menu_DrawText(15, 1, (u16 *)(((I_05D08C *)w)->h), (s32)((u8 *) &gSharedWork), 1, 0x216, 17);
  { s32 m = Menu_DrawText(n + 16, 1, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, n * 2 + 0x216, 16); m++; p += m; }
  Menu_DrawText(16, 3, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, 0x236, 16);
  if ((*(K_05D08C *) &gInput).press & 0x10) {
    if ((*(G_05D08C *) &gMenu).x12) { (*(G_05D08C *) &gMenu).x12 = 0; m4aSongNumStart(0x78); }
  } else if ((*(K_05D08C *) &gInput).press & 0x20) {
    if ((*(G_05D08C *) &gMenu).x12 == 0) { (*(G_05D08C *) &gMenu).x12 = 1; m4aSongNumStart(0x78); }
  }
  if ((*(G_05D08C *) &gMenu).x12 == 0) {
    a = 7; b = 8;
    if ((*(K_05D08C *) &gInput).press & 1) { (*(G_05D08C *) &gMenu).x10 = 9; m4aSongNumStart(0x26F); }
  } else {
    a = 8; b = 7;
    if ((*(K_05D08C *) &gInput).press & 1) {
      if (Inventory_RemoveAccessory((*(G_05D08C *) &gMenu).list[(*(G_05D08C *) &gMenu).xA + (*(G_05D08C *) &gMenu).x284]) == 0) m4aSongNumStart(0x7C);
      else {
        (*(G_05D08C *) &gMenu).cnt--;
        if ((*(G_05D08C *) &gMenu).cnt <= (*(G_05D08C *) &gMenu).xA) (*(G_05D08C *) &gMenu).xA = (*(G_05D08C *) &gMenu).cnt - 1;
        if ((*(G_05D08C *) &gMenu).x284 > 0 && (*(G_05D08C *) &gMenu).cnt > 4) (*(G_05D08C *) &gMenu).x284--;
        m4aSongNumStart(0x79);
      }
      (*(G_05D08C *) &gMenu).x10 = 9;
    }
  }
  Menu_DrawTileRect(15, 5, 6, 2, 0x1FE, a);
  Menu_DrawTileRect(21, 5, 6, 2, 0x20A, b);
  if ((*(K_05D08C *) &gInput).press & 2) { (*(G_05D08C *) &gMenu).x10 = 9; m4aSongNumStart(0x26F); }
}

void OrganizeMenu_ConsumableListInit(void)
{
  Ct_DrawMapToScreenblock(gUiPackOrganizeListBgOffset + ((u8 *) (&gUiPack)), 1, 0xE, 6, 0, 0);
  gMenu.unk_10 = 0xC;
  gMenu.unk_0A = 0;
  gMenu.unk_284 = 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05D440;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05D440 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05D440;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05D440;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05D440;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05D440;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05D440;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05D440;

void OrganizeMenu_ConsumableListUpdate(void)
{
  s32 i, n, k, k2, max, v; u16 *p; O_05D440 *w;
  max = 0;
  n = 0;
  for (i = 0; i < 7; i++) if ((*(G_05D440 *) &gMenu).e[i] > 0 || (*(G_05D440 *) &gMenu).f[i] > 0) (*(G_05D440 *) &gMenu).list[n++] = i;
  (*(G_05D440 *) &gMenu).cnt = n;
  if ((*(G_05D440 *) &gMenu).cnt <= (*(G_05D440 *) &gMenu).xA) (*(G_05D440 *) &gMenu).xA = n - 1;
  if ((*(G_05D440 *) &gMenu).x284 > 0 && (*(G_05D440 *) &gMenu).cnt - (*(G_05D440 *) &gMenu).x284 < 5) (*(G_05D440 *) &gMenu).x284--;
  if ((*(G_05D440 *) &gMenu).cnt <= 0) { if ((*(K_05D440 *) &gInput).press & 1) { m4aSongNumStart(0x7C); return; } }
  else { OrganizeMenu_HandleListInput((*(G_05D440 *) &gMenu).cnt); OrganizeMenu_DrawListCursor((*(G_05D440 *) &gMenu).cnt); }
  k = (*(G_05D440 *) &gMenu).cnt - (*(G_05D440 *) &gMenu).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((O_05D440 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05D440 *) &gMenu).list[i + (*(G_05D440 *) &gMenu).x284]);
    Menu_DrawText(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, i * 16 + 0x276, 17);
    { s32 j = (*(G_05D440 *) &gMenu).list[i + (*(G_05D440 *) &gMenu).x284]; v = (*(G_05D440 *) &gMenu).e[j] + (*(G_05D440 *) &gMenu).f[j];
    Menu_DrawNumber8(v, 20, 8 + i * 2, (s32)((u8 *) &gSharedWork), 25); }
    Menu_LoadItemIcon(0x4DC0 + i * 128, (*(G_05D440 *) &gMenu).list[i + (*(G_05D440 *) &gMenu).x284], gOrganizeListIconPalettes[i]);
    Oam_AddPriority((0x4DC0 + i * 128) >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[70]);
  k2 = Menu_DrawText(13, 1, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, 0x216, 16) + 1;
  k2 += Menu_DrawText(15, 3, (u16 *)(p + k2), (s32)((u8 *) &gSharedWork), 1, 0x236, 16); k2++;
  if ((*(G_05D440 *) &gMenu).cnt > 0) {
    { s32 j = (*(G_05D440 *) &gMenu).list[(*(G_05D440 *) &gMenu).xA + (*(G_05D440 *) &gMenu).x284]; v = (*(G_05D440 *) &gMenu).e[j] + (*(G_05D440 *) &gMenu).f[j];
    Menu_DrawNumber8(v, 25, 3, (s32)((u8 *) &gSharedWork), 0x419); }
    Menu_DrawText(15, 5, (u16 *)(p + k2), (s32)((u8 *) &gSharedWork), 1, 0x256, 16);
    switch ((*(G_05D440 *) &gMenu).list[(*(G_05D440 *) &gMenu).xA + (*(G_05D440 *) &gMenu).x284]) {
    case 0: max = 10; break;
    case 1: max = 5; break;
    case 2: max = 3; break;
    case 3: max = 10; break;
    case 4: max = 10; break;
    case 5: max = 5; break;
    case 6: max = 3; break;
    }
    Menu_DrawNumber8(max, 25, 5, (s32)((u8 *) &gSharedWork), 0x419);
  } else Menu_DrawNumber8(0, 25, 3, (s32)((u8 *) &gSharedWork), 0x419);
  if ((*(K_05D440 *) &gInput).press & 1) { (*(G_05D440 *) &gMenu).x10 = 13; (*(G_05D440 *) &gMenu).x12 = 1; m4aSongNumStart(0x79); }
  else if ((*(K_05D440 *) &gInput).press & 2) { (*(G_05D440 *) &gMenu).x10 = 0; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05D7D0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05D7D0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05D7D0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05D7D0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05D7D0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05D7D0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05D7D0;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05D7D0;

void OrganizeMenu_ConsumableActionSelect(void)
{
  s32 i, n, k, k2, a, b; u16 *p; O_05D7D0 *w;
  n = 0;
  for (i = 0; i < 7; i++) if ((*(G_05D7D0 *) &gMenu).e[i] > 0 || (*(G_05D7D0 *) &gMenu).f[i] > 0) (*(G_05D7D0 *) &gMenu).list[n++] = i;
  (*(G_05D7D0 *) &gMenu).cnt = n;
  OrganizeMenu_DrawListCursor((*(G_05D7D0 *) &gMenu).cnt);
  if ((*(K_05D7D0 *) &gInput).press & 0x10) {
    if ((*(G_05D7D0 *) &gMenu).x12) { (*(G_05D7D0 *) &gMenu).x12 = 0; m4aSongNumStart(0x78); }
  } else if ((*(K_05D7D0 *) &gInput).press & 0x20) {
    if ((*(G_05D7D0 *) &gMenu).x12 == 0) { (*(G_05D7D0 *) &gMenu).x12 = 1; m4aSongNumStart(0x78); }
  }
  if ((*(G_05D7D0 *) &gMenu).x12 == 0) {
    a = 7; b = 8;
    if ((*(K_05D7D0 *) &gInput).press & 1) { (*(G_05D7D0 *) &gMenu).x10 = 15; m4aSongNumStart(0x79); }
  } else {
    if ((*(K_05D7D0 *) &gInput).press & 1) { (*(G_05D7D0 *) &gMenu).x10 = 14; m4aSongNumStart(0x79); (*(G_05D7D0 *) &gMenu).x12 = 0; }
    a = 8; b = 7;
  }
  Menu_DrawTileRect(15, 5, 6, 2, 0x1E6, a);
  Menu_DrawTileRect(21, 5, 6, 2, 0x1F2, b);
  k = (*(G_05D7D0 *) &gMenu).cnt - (*(G_05D7D0 *) &gMenu).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((O_05D7D0 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05D7D0 *) &gMenu).list[i + (*(G_05D7D0 *) &gMenu).x284]);
    Menu_DrawText(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, i * 16 + 0x276, 17);
    k2 = (*(G_05D7D0 *) &gMenu).list[i + (*(G_05D7D0 *) &gMenu).x284];
    Menu_DrawNumber8((*(G_05D7D0 *) &gMenu).e[k2] + (*(G_05D7D0 *) &gMenu).f[k2], 20, 8 + i * 2, (s32)((u8 *) &gSharedWork), 25);
    Menu_LoadItemIcon(0x4DC0 + i * 128, (*(G_05D7D0 *) &gMenu).list[i + (*(G_05D7D0 *) &gMenu).x284], gOrganizeListIconPalettes[i]);
    Oam_AddPriority((0x4DC0 + i * 128) >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  w = ((O_05D7D0 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05D7D0 *) &gMenu).list[(*(G_05D7D0 *) &gMenu).xA + (*(G_05D7D0 *) &gMenu).x284]);
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[71]);
  n = Menu_DrawText(15, 1, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, 0x216, 17);
  { s32 m = Menu_DrawText(n + 16, 1, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, n * 2 + 0x216, 16); m++; p += m; }
  Menu_DrawText(15, 3, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, 0x236, 16);
  if ((*(K_05D7D0 *) &gInput).press & 2) { (*(G_05D7D0 *) &gMenu).x10 = 12; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05DABC;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05DABC t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05DABC;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05DABC;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05DABC;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05DABC;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05DABC;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05DABC;

void OrganizeMenu_ConsumableUseConfirm(void)
{
  s32 i, n, k, k2, a, b; u16 *p; O_05DABC *w;
  n = 0;
  for (i = 0; i < 7; i++) if ((*(G_05DABC *) &gMenu).e[i] > 0 || (*(G_05DABC *) &gMenu).f[i] > 0) (*(G_05DABC *) &gMenu).list[n++] = i;
  (*(G_05DABC *) &gMenu).cnt = n;
  OrganizeMenu_DrawListCursor((*(G_05DABC *) &gMenu).cnt);
  if ((*(K_05DABC *) &gInput).press & 0x10) {
    if ((*(G_05DABC *) &gMenu).x12) { (*(G_05DABC *) &gMenu).x12 = 0; m4aSongNumStart(0x78); }
  } else if ((*(K_05DABC *) &gInput).press & 0x20) {
    if ((*(G_05DABC *) &gMenu).x12 == 0) { (*(G_05DABC *) &gMenu).x12 = 1; m4aSongNumStart(0x78); }
  }
  if ((*(G_05DABC *) &gMenu).x12 == 0) {
    a = 7; b = 8;
  } else {
    a = 8; b = 7;
  }
  Menu_DrawTileRect(15, 5, 6, 2, 0x1FE, a);
  Menu_DrawTileRect(21, 5, 6, 2, 0x20A, b);
  k = (*(G_05DABC *) &gMenu).cnt - (*(G_05DABC *) &gMenu).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((O_05DABC *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05DABC *) &gMenu).list[i + (*(G_05DABC *) &gMenu).x284]);
    Menu_DrawText(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, i * 16 + 0x276, 17);
    k2 = (*(G_05DABC *) &gMenu).list[i + (*(G_05DABC *) &gMenu).x284];
    Menu_DrawNumber8((*(G_05DABC *) &gMenu).e[k2] + (*(G_05DABC *) &gMenu).f[k2], 20, 8 + i * 2, (s32)((u8 *) &gSharedWork), 25);
    Menu_LoadItemIcon(0x4DC0 + i * 128, (*(G_05DABC *) &gMenu).list[i + (*(G_05DABC *) &gMenu).x284], gOrganizeListIconPalettes[i]);
    Oam_AddPriority((0x4DC0 + i * 128) >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  w = ((O_05DABC *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05DABC *) &gMenu).list[(*(G_05DABC *) &gMenu).xA + (*(G_05DABC *) &gMenu).x284]);
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[72]);
  n = Menu_DrawText(15, 1, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, 0x216, 17);
  { s32 m = Menu_DrawText(n + 16, 1, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, n * 2 + 0x216, 16); m++; p += m; }
  Menu_DrawText(16, 3, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, 0x236, 16);
  if ((*(G_05DABC *) &gMenu).x12 == 0) {
    if ((*(K_05DABC *) &gInput).press & 1) { (*(G_05DABC *) &gMenu).x10 = 12; m4aSongNumStart(0x26F); }
  } else if ((*(K_05DABC *) &gInput).press & 1) {
    k = (*(G_05DABC *) &gMenu).list[(*(G_05DABC *) &gMenu).xA + (*(G_05DABC *) &gMenu).x284];
    if ((*(G_05DABC *) &gMenu).e[k] > 0 || (*(G_05DABC *) &gMenu).f[k] > 0) Character_UseItem((*(G_05DABC *) &gMenu).cur, k + 1);
    (*(G_05DABC *) &gMenu).x10 = 12;
  }
  if ((*(K_05DABC *) &gInput).press & 2) { (*(G_05DABC *) &gMenu).x10 = 12; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05DDF8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05DDF8 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05DDF8;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05DDF8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05DDF8;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05DDF8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05DDF8;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05DDF8;

void OrganizeMenu_ConsumableDiscardConfirm(void)
{
  s32 i, n, k, k2, a, b; u16 *p; O_05DDF8 *w;
  n = 0;
  for (i = 0; i < 7; i++) if ((*(G_05DDF8 *) &gMenu).e[i] > 0 || (*(G_05DDF8 *) &gMenu).f[i] > 0) (*(G_05DDF8 *) &gMenu).list[n++] = i;
  (*(G_05DDF8 *) &gMenu).cnt = n;
  OrganizeMenu_DrawListCursor((*(G_05DDF8 *) &gMenu).cnt);
  if ((*(K_05DDF8 *) &gInput).press & 0x10) {
    if ((*(G_05DDF8 *) &gMenu).x12) { (*(G_05DDF8 *) &gMenu).x12 = 0; m4aSongNumStart(0x78); }
  } else if ((*(K_05DDF8 *) &gInput).press & 0x20) {
    if ((*(G_05DDF8 *) &gMenu).x12 == 0) { (*(G_05DDF8 *) &gMenu).x12 = 1; m4aSongNumStart(0x78); }
  }
  if ((*(G_05DDF8 *) &gMenu).x12 == 0) {
    a = 7; b = 8;
  } else {
    a = 8; b = 7;
  }
  Menu_DrawTileRect(15, 5, 6, 2, 0x1FE, a);
  Menu_DrawTileRect(21, 5, 6, 2, 0x20A, b);
  k = (*(G_05DDF8 *) &gMenu).cnt - (*(G_05DDF8 *) &gMenu).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((O_05DDF8 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05DDF8 *) &gMenu).list[i + (*(G_05DDF8 *) &gMenu).x284]);
    Menu_DrawText(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, i * 16 + 0x276, 17);
    k2 = (*(G_05DDF8 *) &gMenu).list[i + (*(G_05DDF8 *) &gMenu).x284];
    Menu_DrawNumber8((*(G_05DDF8 *) &gMenu).e[k2] + (*(G_05DDF8 *) &gMenu).f[k2], 20, 8 + i * 2, (s32)((u8 *) &gSharedWork), 25);
    Menu_LoadItemIcon(0x4DC0 + i * 128, (*(G_05DDF8 *) &gMenu).list[i + (*(G_05DDF8 *) &gMenu).x284], gOrganizeListIconPalettes[i]);
    Oam_AddPriority((0x4DC0 + i * 128) >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  w = ((O_05DDF8 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05DDF8 *) &gMenu).list[(*(G_05DDF8 *) &gMenu).xA + (*(G_05DDF8 *) &gMenu).x284]);
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[73]);
  n = Menu_DrawText(15, 1, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, 0x216, 17);
  { s32 m = Menu_DrawText(n + 16, 1, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, n * 2 + 0x216, 16); m++; p += m; }
  Menu_DrawText(16, 3, (u16 *)(p), (s32)((u8 *) &gSharedWork), 1, 0x236, 16);
  if ((*(G_05DDF8 *) &gMenu).x12 == 0) {
    if ((*(K_05DDF8 *) &gInput).press & 1) { (*(G_05DDF8 *) &gMenu).x10 = 12; m4aSongNumStart(0x26F); }
  } else if ((*(K_05DDF8 *) &gInput).press & 1) {
    if (Inventory_RemoveConsumable((*(G_05DDF8 *) &gMenu).list[(*(G_05DDF8 *) &gMenu).xA + (*(G_05DDF8 *) &gMenu).x284]) == 0) m4aSongNumStart(0x7C); else m4aSongNumStart(0x79);
    (*(G_05DDF8 *) &gMenu).x10 = 12;
  }
  if ((*(K_05DDF8 *) &gInput).press & 2) { (*(G_05DDF8 *) &gMenu).x10 = 12; m4aSongNumStart(0x26F); }
}

void OrganizeMenu_KeyItemListInit(void)
{
  Ct_DrawMapToScreenblock(gUiPackOrganizeListBgOffset + ((u8 *) (&gUiPack)), 1, 0xE, 6, 0, 0);
  gMenu.unk_10 = 0x11;
  gMenu.unk_0A = 0;
  gMenu.unk_284 = 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05E160;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05E160 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05E160;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05E160;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05E160;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05E160;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05E160;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05E160;

void OrganizeMenu_KeyItemListUpdate(void)
{
  s32 i, n, k; s32 v; O_05E160 *w;
  n = 0;
  for (i = 0; i < (*(G_05E160 *) &gMenu).n; i++) { (*(G_05E160 *) &gMenu).list[n] = i; n++; }
  (*(G_05E160 *) &gMenu).cnt = n;
  if ((*(G_05E160 *) &gMenu).cnt <= 0) { if ((*(K_05E160 *) &gInput).press & 1) { m4aSongNumStart(0x7C); return; } }
  else { OrganizeMenu_HandleListInput((*(G_05E160 *) &gMenu).cnt); OrganizeMenu_DrawListCursor((*(G_05E160 *) &gMenu).cnt); }
  k = (*(G_05E160 *) &gMenu).cnt - (*(G_05E160 *) &gMenu).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((O_05E160 *)(((s32 *)0x0825C884)[4] + 0x0825C884) + (*(G_05E160 *) &gMenu).ids[(*(G_05E160 *) &gMenu).list[i + (*(G_05E160 *) &gMenu).x284]]);
    Menu_DrawText(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, i * 16 + 0x276, 17);
    v = (*(G_05E160 *) &gMenu).q[(*(G_05E160 *) &gMenu).list[i + (*(G_05E160 *) &gMenu).x284]] + (*(G_05E160 *) &gMenu).r[(*(G_05E160 *) &gMenu).list[i + (*(G_05E160 *) &gMenu).x284]];
    if (v > 1) Menu_DrawNumber8(v, 20, 8 + i * 2, (s32)((u8 *) &gSharedWork), 25);
    Menu_LoadKeyItemIcon(0x4DC0 + i * 128, (*(G_05E160 *) &gMenu).list[i + (*(G_05E160 *) &gMenu).x284], gOrganizeListIconPalettes[i]);
    Oam_AddPriority((0x4DC0 + i * 128) >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  if ((*(G_05E160 *) &gMenu).cnt > 0) {
    w = ((O_05E160 *)(((s32 *)0x0825C884)[4] + 0x0825C884) + (*(G_05E160 *) &gMenu).ids[(*(G_05E160 *) &gMenu).list[(*(G_05E160 *) &gMenu).xA + (*(G_05E160 *) &gMenu).x284]]);
    Menu_DrawText(13, 2, (u16 *)((u8 *)w + 28), (s32)((u8 *) &gSharedWork), 1, 0x216, 17);
    Menu_DrawText(13, 4, (u16 *)((u8 *)w + 68), (s32)((u8 *) &gSharedWork), 1, 0x236, 17);
  }
  if ((*(K_05E160 *) &gInput).press & 2) { (*(G_05E160 *) &gMenu).x10 = 0; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05E3B4;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05E3B4 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05E3B4;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05E3B4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05E3B4;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05E3B4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05E3B4;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05E3B4;
typedef struct { u8 p[0xF9]; s8 xF9; u16 xFA; u16 xFC; u16 xFE; } S3_05E3B4;

void OrganizeMenu_Update(void)
{
  s16 a, b; u16 c; s32 d; s32 m, i; T_05E3B4 *t;
  t = &(*(G_05E3B4 *) &gMenu).t[(*(G_05E3B4 *) &gMenu).cur];
  if ((*(G_05E3B4 *) &gMenu).x10 < 2) Menu_CycleHighlightPalette((s32)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[4])); else Menu_CycleHighlightPalette((s32)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[3]));
  Menu_ClearTilemapBuffer((s32)((u8 *) &gSharedWork));
  Menu_DrawNumber3(t->u[0], 7, 0, (s32)((u8 *) &gSharedWork), 18);
  m = (*(G_05E3B4 *) &gMenu).x428 & 7;
  for (i = 0; i < 3; i++) { t = &(*(G_05E3B4 *) &gMenu).t[i]; if (t->n > 10 || t->n2 > 10) m |= 1 << i; }
  if (m != 1 && m != 2 && m != 4) {
    if ((*(S3_05E3B4 *) &gGameState).xF9 == 0) Menu_DrawTileRect(0, 19, 15, 1, 0x19A, 14);
    else Menu_DrawTileRect(15, 19, 15, 1, 0x1C7, 14);
  }
  if ((*(S3_05E3B4 *) &gGameState).xF9 == 0) Menu_DrawTileRect(15, 19, 15, 1, 0x1A9, 14);
  else Menu_DrawTileRect(0, 19, 15, 1, 0x1B8, 14);
  if (m != 1 && m != 2 && m != 4) {
    if ((*(K_05E3B4 *) &gInput).press & (*(S3_05E3B4 *) &gGameState).xFC) {
      (*(G_05E3B4 *) &gMenu).cur++;
      m4aSongNumStart(0x277);
      (*(G_05E3B4 *) &gMenu).cur = DivRem((*(G_05E3B4 *) &gMenu).cur, 3);
      if ((*(G_05E3B4 *) &gMenu).cur == 0 && !(m & 1)) (*(G_05E3B4 *) &gMenu).cur = 1;
      if ((*(G_05E3B4 *) &gMenu).cur == 1 && !(m & 2)) (*(G_05E3B4 *) &gMenu).cur = 2;
      if ((*(G_05E3B4 *) &gMenu).cur == 2 && !(m & 4)) (*(G_05E3B4 *) &gMenu).cur = 0;
      Menu_LoadCharacterGraphics();
      switch ((*(G_05E3B4 *) &gMenu).x10) {
      case 4: (*(G_05E3B4 *) &gMenu).x10 = 3; (*(G_05E3B4 *) &gMenu).xA = 0; (*(G_05E3B4 *) &gMenu).x284 = 0; break;
      case 7: (*(G_05E3B4 *) &gMenu).x10 = 6; (*(G_05E3B4 *) &gMenu).xA = 0; (*(G_05E3B4 *) &gMenu).x284 = 0; break;
      case 13: case 14: case 15: (*(G_05E3B4 *) &gMenu).x10 = 12; break;
      case 3: case 6: (*(G_05E3B4 *) &gMenu).xA = 0; (*(G_05E3B4 *) &gMenu).x284 = 0; break;
      }
    }
  }
  Oam_Add256Color(0, 0, 16, 0xC0000000, 1);
  Oam_Add256Color(0x80, 0x40, 16, 0xC0008000, 1);
  Oam_Add256Color(0xC0, 0, 80, 0xC0004000, 1);
  Oam_Add256Color(0x100, 0x40, 80, 0x80000000, 1);
  Oam_AddPriority(0x120, 8, 0, 0, 0x40000000, 0);
  Oam_AddPriority(0x124, 8, 16, 0, 0x40000000, 0);
  Oam_AddPriority(0x128, 8, 32, 0, 0x40000000, 0);
  Oam_AddPriority(0x12C, 8, 0, 16, 0x4000, 0);
  Oam_AddPriority(0x12E, 8, 16, 16, 0x4000, 0);
  Oam_AddPriority(0x130, 8, 32, 16, 0x4000, 0);
  Menu_DrawMedalIcon();
  Menu_DrawStatusIcons();
  ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) Character_GetStageResults)((*(G_05E3B4 *) &gMenu).cur, &a, &b, &c, &d);
  Menu_DrawTileRect(1, 3, 3, 1, 0x12B, 6);
  Menu_DrawNumber3(a, 4, 3, (s32)((u8 *) &gSharedWork), 6);
  Menu_DrawNumber3(0, 7, 3, (s32)((u8 *) &gSharedWork), 38);
  Menu_DrawNumber3(b, 8, 3, (s32)((u8 *) &gSharedWork), 0x406);
  gOrganizeMenuHandlers[(*(G_05E3B4 *) &gMenu).x10]();
  Menu_DrawNumber3(Character_GetTotalAT(), 5, 14, (s32)((u8 *) &gSharedWork), 3);
  Menu_DrawNumber3(Character_GetTotalSP(), 5, 15, (s32)((u8 *) &gSharedWork), 3);
  Menu_DrawNumber3(Character_GetTotalDF(), 5, 16, (s32)((u8 *) &gSharedWork), 3);
  Menu_DrawNumber3(Character_GetTotalAG(), 5, 17, (s32)((u8 *) &gSharedWork), 3);
  Menu_DrawNumber3(Character_GetMaxHP(), 5, 18, (s32)((u8 *) &gSharedWork), 3);
  if ((*(K_05E3B4 *) &gInput).press & (*(S3_05E3B4 *) &gGameState).xFE) { (*(G_05E3B4 *) &gMenu).x = 2; m4aSongNumStart(0x81); Menu_FixActiveCharacter(); }
  Menu_QueueTilemap((s32)((u8 *) &gSharedWork), 7);
}

void CustomMenu_FindEquippedPositions(T_05E7D8 *t)
{
  s32 i;
  for (i = 0; i < t->n; i++) (*(G_05E7D8 *) &gMenu).list[i] = i;
  (*(G_05E7D8 *) &gMenu).cnt = t->n;
  Inventory_SortWeaponsDescending((*(G_05E7D8 *) &gMenu).list, 0, (*(G_05E7D8 *) &gMenu).cnt - 1, (*(G_05E7D8 *) &gMenu).cur);
  for (i = 0; i < t->n; i++) if ((*(G_05E7D8 *) &gMenu).list[i] == t->cur) { (*(G_05E7D8 *) &gMenu).xC = i; break; }
  for (i = 0; i < t->n2; i++) (*(G_05E7D8 *) &gMenu).list[i] = i;
  (*(G_05E7D8 *) &gMenu).cnt = t->n2;
  Inventory_SortArmor_2((*(G_05E7D8 *) &gMenu).list, 0, (*(G_05E7D8 *) &gMenu).cnt - 1, (*(G_05E7D8 *) &gMenu).cur);
  for (i = 0; i < t->n2; i++) if ((*(G_05E7D8 *) &gMenu).list[i] == t->cur2) { (*(G_05E7D8 *) &gMenu).xE = i; break; }
}

void CustomMenu_FindEquippedWeaponPosition(void *arg0)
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
  T *t = arg0;
  s32 i;
  for (i = 0; i < t->n; i++)
  {
    ((G *) ((u8 *) (&gMenu)))->list[i] = i;
  }

  ((G *) ((u8 *) (&gMenu)))->cnt = t->n;
  Inventory_SortWeaponsDescending(((G *) ((u8 *) (&gMenu)))->list, 0, ((G *) ((u8 *) (&gMenu)))->cnt - 1, ((G *) ((u8 *) (&gMenu)))->cur);
  for (i = 0; i < t->n; i++)
  {
    if (((G *) ((u8 *) (&gMenu)))->list[i] == t->cur)
    {
      ((G *) ((u8 *) (&gMenu)))->xC = i;
      break;
    }
  }

}

void CustomMenu_FindEquippedArmorPosition(void *arg0)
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
  T *t = arg0;
  s32 i;
  for (i = 0; i < t->n2; i++)
  {
    ((G *) ((u8 *) (&gMenu)))->list[i] = i;
  }

  ((G *) ((u8 *) (&gMenu)))->cnt = t->n2;
  Inventory_SortArmor_2(((G *) ((u8 *) (&gMenu)))->list, 0, ((G *) ((u8 *) (&gMenu)))->cnt - 1, ((G *) ((u8 *) (&gMenu)))->cur);
  for (i = 0; i < t->n2; i++)
  {
    if (((G *) ((u8 *) (&gMenu)))->list[i] == t->cur2)
    {
      ((G *) ((u8 *) (&gMenu)))->xE = i;
      break;
    }
  }

}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05E9FC;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05E9FC t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05E9FC;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05E9FC;

void CustomMenu_Init(void)
{
  u8 *p; T_05E9FC *t; s32 z;
  t = &(*(G_05E9FC *) &gMenu).t[(*(G_05E9FC *) &gMenu).cur];
  CustomMenu_FindEquippedPositions(t);
  IoRegs_Set(0x04000000, 0x1360);
  IoRegs_Set(0x04000008, 0x704);
  IoRegs_Set(0x0400000A, 0x605);
  IoRegs_Set(0x04000050, 0x340);
  IoRegs_Set(0x04000052, 0x808);
  IoRegs_Set(0x04000054, 8);
  { s32 v = 0; CpuSet(&v, (void *)0x06003800, 0x05000200); }
  { s32 v = 0; CpuSet(&v, (void *)0x06003000, 0x05000200); }
  { s32 v = 0; CpuSet(&v, (void *)0x06004000, 0x05000008); }
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[2]);
  Ct_LoadOnePalette(p, 14, 0, 0);
  Ct_LoadOnePalette(p, 15, 1, 0);
  Ct_LoadBgTiles(p, 0x4020, 1);
  Ct_DrawMapToScreenblock(p, 1, 14, 6, 0, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[37]), 11, 4, 1);
  Menu_LoadAccessoryIcon(0x3F40, t->c[0], 9);
  Menu_LoadAccessoryIcon(0x3FC0, t->c[1], 10);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[41]), 12, 1, 1);
  Ct_LoadObjTiles(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[41]), 0x38C0, 1);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[42]), 13, 4, 1);
  Ct_LoadObjTiles(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[42]), 0x3900, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[6]); Ct_LoadBgTiles(p, 0x7340, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[7]); Ct_LoadBgTiles(p, 0x7700, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[14]); Ct_LoadBgTiles(p, 0x7AC0, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[15]); Ct_LoadBgTiles(p, 0x7B80, 1);
  Ct_LoadOnePalette(p, 4, 0, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[24]), 10, 0, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[24]), 11, 0, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[24]), 12, 4, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[24]), 13, 4, 0);
  Ct_LoadBgTiles(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[24]), 0x6840, 1);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[16]), 0, 0, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[16]), 1, 2, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[16]), 2, 3, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[21]), 5, 0, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 6, 3, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 7, 4, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 8, 5, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 3, 6, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 9, 7, 0);
  Menu_LoadCharacterGraphics();
  Menu_LoadDigitTiles();
  (*(G_05E9FC *) &gMenu).x8 = 0;
  (*(G_05E9FC *) &gMenu).x = 3;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05ECD8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; s16 xE; s16 x10; u16 x12; T_05ECD8 t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } GB_05ECD8;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05ECD8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05ECD8;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05ECD8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05ECD8;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05ECD8;
typedef struct { u8 p[0xF9]; s8 xF9; u16 xFA; u16 xFC; u16 xFE; } S3_05ECD8;

void CustomMenu_Update(void)
{
  s16 a, b; u16 c; s16 a2, b2; u16 c2; s32 d, d2; s32 x1, x2, x3, x4; T_05ECD8 *t; s32 i; s32 k; I_05ECD8 *w, *q;
  t = &(*(GB_05ECD8 *) &gMenu).t[(*(GB_05ECD8 *) &gMenu).cur];
  Menu_CycleHighlightPalette((s32)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[2]));
  Menu_ClearTilemapBuffer((s32)((u8 *) &gSharedWork));
  if (((*(GB_05ECD8 *) &gMenu).x428 & 7) != 1 && ((*(GB_05ECD8 *) &gMenu).x428 & 7) != 2 && ((*(GB_05ECD8 *) &gMenu).x428 & 7) != 4) {
    if ((*(S3_05ECD8 *) &gGameState).xF9 == 0) Menu_DrawTileRect(0, 19, 15, 1, 0x19A, 14);
    else Menu_DrawTileRect(15, 19, 15, 1, 0x1C7, 14);
  }
  if ((*(S3_05ECD8 *) &gGameState).xF9 == 0) Menu_DrawTileRect(15, 19, 15, 1, 0x1A9, 14);
  else Menu_DrawTileRect(0, 19, 15, 1, 0x1B8, 14);
  Oam_Add256Color(0, 0, 16, 0xC0000000, 1);
  Oam_Add256Color(0x80, 0x40, 16, 0xC0008000, 1);
  Oam_Add256Color(0xC0, 0, 80, 0xC0004000, 1);
  Oam_Add256Color(0x100, 0x40, 80, 0x80000000, 1);
  Oam_AddPriority(0x120, 8, 0, 0, 0x40000000, 0);
  Oam_AddPriority(0x124, 8, 16, 0, 0x40000000, 0);
  Oam_AddPriority(0x128, 8, 32, 0, 0x40000000, 0);
  Oam_AddPriority(0x12C, 8, 0, 16, 0x4000, 0);
  Oam_AddPriority(0x12E, 8, 16, 16, 0x4000, 0);
  Oam_AddPriority(0x130, 8, 32, 16, 0x4000, 0);
  Menu_DrawMedalIcon();
  Menu_DrawStatusIcons();
  if ((*(K_05ECD8 *) &gInput).rep & 0x40) { (*(GB_05ECD8 *) &gMenu).x8--; if ((*(GB_05ECD8 *) &gMenu).x8 < 0) (*(GB_05ECD8 *) &gMenu).x8 = 5; m4aSongNumStart(0x78); }
  else if ((*(K_05ECD8 *) &gInput).rep & 0x80) { (*(GB_05ECD8 *) &gMenu).x8++; if ((*(GB_05ECD8 *) &gMenu).x8 > 5) (*(GB_05ECD8 *) &gMenu).x8 = 0; m4aSongNumStart(0x78); }
  x1 = 104; x2 = 216; x3 = 136; x4 = 208;
  if (Party_HasSkill((*(GB_05ECD8 *) &gMenu).cur, 3) != 1 && (*(GB_05ECD8 *) &gMenu).x8 == 2) { if ((*(K_05ECD8 *) &gInput).rep & 0x40) (*(GB_05ECD8 *) &gMenu).x8--; if ((*(K_05ECD8 *) &gInput).rep & 0x80) (*(GB_05ECD8 *) &gMenu).x8++; }
  Menu_DrawNumber3(t->u[0], 7, 0, (s32)((u8 *) &gSharedWork), 21);
  ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) Character_GetStageResults)((*(GB_05ECD8 *) &gMenu).cur, &a, &b, &c, &d);
  Menu_DrawTileRect(1, 3, 3, 1, 0x12B, 9);
  Menu_DrawNumber3(a, 4, 3, (s32)((u8 *) &gSharedWork), 9);
  Menu_DrawNumber3(0, 7, 3, (s32)((u8 *) &gSharedWork), 41);
  Menu_DrawNumber3(b, 8, 3, (s32)((u8 *) &gSharedWork), 0x409);
  if ((*(GB_05ECD8 *) &gMenu).x8 == 0) {
    for (i = 0; i < t->n; i++) (*(GB_05ECD8 *) &gMenu).list[i] = i;
    (*(GB_05ECD8 *) &gMenu).cnt = i;
    Inventory_SortWeaponsDescending((*(GB_05ECD8 *) &gMenu).list, 0, (*(GB_05ECD8 *) &gMenu).cnt - 1, (*(GB_05ECD8 *) &gMenu).cur);
    if ((*(K_05ECD8 *) &gInput).rep & 0x10) { (*(GB_05ECD8 *) &gMenu).xC++; if (t->n <= 1) m4aSongNumStart(0x7C); else m4aSongNumStart(0x26C); if ((*(GB_05ECD8 *) &gMenu).xC >= t->n) (*(GB_05ECD8 *) &gMenu).xC = 0; }
    else if ((*(K_05ECD8 *) &gInput).rep & 0x20) { (*(GB_05ECD8 *) &gMenu).xC--; if (t->n <= 1) m4aSongNumStart(0x7C); else m4aSongNumStart(0x26C); if ((*(GB_05ECD8 *) &gMenu).xC < 0) (*(GB_05ECD8 *) &gMenu).xC = t->n - 1; }
    if ((*(GB_05ECD8 *) &gMenu).list[(*(GB_05ECD8 *) &gMenu).xC] != t->cur) {
      w = ((I_05ECD8 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (t->a[t->cur]));
      Menu_DrawText(12, 0, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, 0x1E6, 16);
      w = ((I_05ECD8 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (t->a[(*(GB_05ECD8 *) &gMenu).list[(*(GB_05ECD8 *) &gMenu).xC]]));
      Menu_DrawText(21, 0, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, 0x206, 17);
      x3 += 24; x4 += 24;
      Menu_DrawText(13, 8, (u16 *)(w->h + 11), (s32)((u8 *) &gSharedWork), 1, 0x226, 2);
      k = ((*(GB_05ECD8 *) &gMenu).p426 >> 2) & 7; if (k > 4) k = 8 - k;
      { s32 i; for (i = 0; i < w->h[9]; i++) { s32 x; Oam_AddPriority(0x1C8, 13, (x = k / 2 - 114, i * 8 - x), 27 - k * 3 / 4, 0x8000, 0); } }
      if (Party_HasSkill((*(GB_05ECD8 *) &gMenu).cur, 3) == 1) { s32 i; for (i = 0; i < w->h[10]; i++) { s32 x; Oam_AddPriority(0x1C8, 13, (x = k / 2 - 114, i * 8 - x), 51 - k * 3 / 4, 0x8000, 0); } }
      if ((*(K_05ECD8 *) &gInput).press & 1) { t->cur = (*(GB_05ECD8 *) &gMenu).list[(*(GB_05ECD8 *) &gMenu).xC]; Menu_LoadCharacterGraphics(); m4aSongNumStart(0x79); }
    }
  } else CustomMenu_FindEquippedWeaponPosition(t);
  if ((*(GB_05ECD8 *) &gMenu).x8 != 0 || (*(GB_05ECD8 *) &gMenu).list[(*(GB_05ECD8 *) &gMenu).xC] == t->cur) {
    w = ((I_05ECD8 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (t->a[t->cur]));
    Menu_DrawText(18, 0, (u16 *)(w->h), (s32)((u8 *) &gSharedWork), 1, 0x1E6, 16);
    Menu_DrawText(13, 8, (u16 *)(w->h + 11), (s32)((u8 *) &gSharedWork), 1, 0x226, 2);
  }
  w = ((I_05ECD8 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (t->a[t->cur]));
  if ((*(GB_05ECD8 *) &gMenu).x8 == 1) {
    if ((*(K_05ECD8 *) &gInput).rep & 0x10) {
      if (t->u[6] != 0) { if (t->u[2] < w->h[9]) { t->u[6]--; t->u[2]++; if (t->u[2] == w->h[9]) m4aSongNumStart(0x80); else m4aSongNumStart(0x7E); } else m4aSongNumStart(0x7C); } else m4aSongNumStart(0x7C);
    } else if ((*(K_05ECD8 *) &gInput).rep & 0x20) {
      if (t->u[2] != 0) { t->u[2]--; m4aSongNumStart(0x7F); } else m4aSongNumStart(0x7C);
    }
  }
  if (t->u[2] > w->h[9]) t->u[2] = w->h[9];
  Menu_DrawGauge(14, 3, (s32)((u8 *) &gSharedWork), w->h[9], t->u[2], 42);
  if ((*(GB_05ECD8 *) &gMenu).x8 == 1) x2 = x1 + (w->h[9] + 1) * 8;
  { s32 v; if (t->u[2] < w->h[9]) k = 0; else k = 1;
  Menu_DrawNumber3(Character_GetGrowthStat(t->u[2], (*(GB_05ECD8 *) &gMenu).cur, 0, k), 18, 2, (s32)((u8 *) &gSharedWork), 3);
  v = Inventory_GetAccessoryAT();
  if (v > 0) { k = 6; Menu_DrawNumber3(0, 21, 2, (s32)((u8 *) &gSharedWork), 134); }
  else if (v < 0) { k = 7; Menu_DrawNumber3(0, 21, 2, (s32)((u8 *) &gSharedWork), 0x107); }
  if (v != 0) Menu_DrawNumber3(v, 22, 2, (s32)((u8 *) &gSharedWork), (u16)(k | 0x400));
  Menu_DrawNumber3(Character_GetTotalAT(), 26, 2, (s32)((u8 *) &gSharedWork), 8); }
  if (Party_HasSkill((*(GB_05ECD8 *) &gMenu).cur, 3) == 1) {
  s32 v; if (t->u[3] < w->h[10]) k = 0; else k = 1;
  if ((*(GB_05ECD8 *) &gMenu).x8 == 2) {
    if ((*(K_05ECD8 *) &gInput).rep & 0x10) {
      if (t->u[6] != 0) { if (t->u[3] < w->h[10]) { t->u[6]--; t->u[3]++; if (t->u[3] == w->h[10]) m4aSongNumStart(0x80); else m4aSongNumStart(0x7E); } else m4aSongNumStart(0x7C); } else m4aSongNumStart(0x7C);
    } else if ((*(K_05ECD8 *) &gInput).rep & 0x20) {
      if (t->u[3] != 0) { t->u[3]--; m4aSongNumStart(0x7F); } else m4aSongNumStart(0x7C);
    }
  }
  if (t->u[3] > w->h[10]) t->u[3] = w->h[10];
  Menu_DrawGauge(14, 6, (s32)((u8 *) &gSharedWork), w->h[10], t->u[3], 43);
  if ((*(GB_05ECD8 *) &gMenu).x8 == 2) x2 = x1 + (w->h[10] + 1) * 8;
  Menu_DrawNumber3(Character_GetGrowthStat(t->u[3], (*(GB_05ECD8 *) &gMenu).cur, 1, k), 18, 5, (s32)((u8 *) &gSharedWork), 3);
  v = Inventory_GetAccessorySP();
  if (v > 0) { k = 6; Menu_DrawNumber3(0, 21, 5, (s32)((u8 *) &gSharedWork), 134); }
  else if (v < 0) { k = 7; Menu_DrawNumber3(0, 21, 5, (s32)((u8 *) &gSharedWork), 0x107); }
  if (v != 0) Menu_DrawNumber3(v, 22, 5, (s32)((u8 *) &gSharedWork), (u16)(k | 0x400));
  Menu_DrawNumber3(Character_GetTotalSP(), 26, 5, (s32)((u8 *) &gSharedWork), 8);
    for (i = 0; i < 6; i++) ((u16 *)0x06003158)[i] = (i + 0x1D6) | 0xE000;
  } else for (i = 0; i < 6; i++) ((u16 *)0x06003158)[i] = 0xE1DB;
  if ((*(GB_05ECD8 *) &gMenu).x8 == 3) {
    for (i = 0; i < t->n2; i++) (*(GB_05ECD8 *) &gMenu).list[i] = i;
    (*(GB_05ECD8 *) &gMenu).cnt = i;
    Inventory_SortArmor_2((*(GB_05ECD8 *) &gMenu).list, 0, (*(GB_05ECD8 *) &gMenu).cnt - 1, (*(GB_05ECD8 *) &gMenu).cur);
    if ((*(K_05ECD8 *) &gInput).rep & 0x10) { (*(GB_05ECD8 *) &gMenu).xE++; if (t->n2 <= 1) m4aSongNumStart(0x7C); else m4aSongNumStart(0x26C); if ((*(GB_05ECD8 *) &gMenu).xE >= t->n2) (*(GB_05ECD8 *) &gMenu).xE = 0; }
    else if ((*(K_05ECD8 *) &gInput).rep & 0x20) { (*(GB_05ECD8 *) &gMenu).xE--; if (t->n2 <= 1) m4aSongNumStart(0x7C); else m4aSongNumStart(0x26C); if ((*(GB_05ECD8 *) &gMenu).xE < 0) (*(GB_05ECD8 *) &gMenu).xE = t->n2 - 1; }
    if ((*(GB_05ECD8 *) &gMenu).list[(*(GB_05ECD8 *) &gMenu).xE] != t->cur2) {
      q = ((I_05ECD8 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (t->b[t->cur2]));
      Menu_DrawText(12, 9, (u16 *)(q->h), (s32)((u8 *) &gSharedWork), 1, 0x1F6, 16);
      q = ((I_05ECD8 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (t->b[(*(GB_05ECD8 *) &gMenu).list[(*(GB_05ECD8 *) &gMenu).xE]]));
      Menu_DrawText(21, 9, (u16 *)(q->h), (s32)((u8 *) &gSharedWork), 1, 0x206, 17);
      x3 += 24; x4 += 24;
      Menu_DrawText(13, 17, (u16 *)(q->h + 11), (s32)((u8 *) &gSharedWork), 1, 0x236, 2);
      k = ((*(GB_05ECD8 *) &gMenu).p426 >> 2) & 7; if (k > 4) k = 8 - k;
      { s32 i; for (i = 0; i < q->h[9]; i++) { s32 x; Oam_AddPriority(0x1C8, 13, (x = k / 2 - 114, i * 8 - x), 99 - k * 3 / 4, 0x8000, 0); } }
      { s32 i; for (i = 0; i < q->h[10]; i++) { s32 x; Oam_AddPriority(0x1C8, 13, (x = k / 2 - 114, i * 8 - x), 123 - k * 3 / 4, 0x8000, 0); } }
      if ((*(K_05ECD8 *) &gInput).press & 1) { t->cur2 = (*(GB_05ECD8 *) &gMenu).list[(*(GB_05ECD8 *) &gMenu).xE]; m4aSongNumStart(0x79); }
    }
  } else CustomMenu_FindEquippedArmorPosition(t);
  if ((*(GB_05ECD8 *) &gMenu).x8 != 3 || (*(GB_05ECD8 *) &gMenu).list[(*(GB_05ECD8 *) &gMenu).xE] == t->cur2) {
    q = ((I_05ECD8 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (t->b[t->cur2]));
    Menu_DrawText(18, 9, (u16 *)(q->h), (s32)((u8 *) &gSharedWork), 1, 0x1F6, 16);
    Menu_DrawText(13, 17, (u16 *)(q->h + 11), (s32)((u8 *) &gSharedWork), 1, 0x236, 2);
  }
  q = ((I_05ECD8 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (t->b[t->cur2]));
  if ((*(GB_05ECD8 *) &gMenu).x8 == 4) {
    if ((*(K_05ECD8 *) &gInput).rep & 0x10) {
      if (t->u[6] != 0) { if (t->u[4] < q->h[9]) { t->u[6]--; t->u[4]++; if (t->u[4] == q->h[9]) m4aSongNumStart(0x80); else m4aSongNumStart(0x7E); } else m4aSongNumStart(0x7C); } else m4aSongNumStart(0x7C);
    } else if ((*(K_05ECD8 *) &gInput).rep & 0x20) {
      if (t->u[4] != 0) { t->u[4]--; m4aSongNumStart(0x7F); } else m4aSongNumStart(0x7C);
    }
  }
  if (t->u[4] > q->h[9]) t->u[4] = q->h[9];
  if ((*(GB_05ECD8 *) &gMenu).x8 == 5) {
    if ((*(K_05ECD8 *) &gInput).rep & 0x10) {
      if (t->u[6] != 0) { if (t->u[5] < q->h[10]) { t->u[6]--; t->u[5]++; if (t->u[5] == q->h[10]) m4aSongNumStart(0x80); else m4aSongNumStart(0x7E); } else m4aSongNumStart(0x7C); } else m4aSongNumStart(0x7C);
    } else if ((*(K_05ECD8 *) &gInput).rep & 0x20) {
      if (t->u[5] != 0) { t->u[5]--; m4aSongNumStart(0x7F); } else m4aSongNumStart(0x7C);
    }
  }
  if (t->u[5] > q->h[10]) t->u[5] = q->h[10];
  Menu_DrawGauge(14, 12, (s32)((u8 *) &gSharedWork), q->h[9], t->u[4], 44);
  if ((*(GB_05ECD8 *) &gMenu).x8 == 4) x2 = x1 + (q->h[9] + 1) * 8;
  Menu_DrawGauge(14, 15, (s32)((u8 *) &gSharedWork), q->h[10], t->u[5], 45);
  if ((*(GB_05ECD8 *) &gMenu).x8 == 5) x2 = x1 + (q->h[10] + 1) * 8;
  { s32 v; if (t->u[4] < q->h[9]) k = 0; else k = 1;
  Menu_DrawNumber3(Character_GetGrowthStat(t->u[4], (*(GB_05ECD8 *) &gMenu).cur, 2, k), 18, 11, (s32)((u8 *) &gSharedWork), 3);
  v = Inventory_GetAccessoryDF();
  if (v > 0) { k = 6; Menu_DrawNumber3(0, 21, 11, (s32)((u8 *) &gSharedWork), 134); }
  else if (v < 0) { k = 7; Menu_DrawNumber3(0, 21, 11, (s32)((u8 *) &gSharedWork), 0x107); }
  if (v != 0) Menu_DrawNumber3(v, 22, 11, (s32)((u8 *) &gSharedWork), (u16)(k | 0x400));
  Menu_DrawNumber3(Character_GetTotalDF(), 26, 11, (s32)((u8 *) &gSharedWork), 8); }
  { s32 v; if (t->u[5] < q->h[10]) k = 0; else k = 1;
  Menu_DrawNumber3(Character_GetGrowthStat(t->u[5], (*(GB_05ECD8 *) &gMenu).cur, 3, k), 18, 14, (s32)((u8 *) &gSharedWork), 3);
  v = Inventory_GetAccessoryAG();
  if (v > 0) { k = 6; Menu_DrawNumber3(0, 21, 14, (s32)((u8 *) &gSharedWork), 134); }
  else if (v < 0) { k = 7; Menu_DrawNumber3(0, 21, 14, (s32)((u8 *) &gSharedWork), 0x107); }
  if (v != 0) Menu_DrawNumber3(v, 22, 14, (s32)((u8 *) &gSharedWork), (u16)(k | 0x400));
  Menu_DrawNumber3(Character_GetTotalAG(), 26, 14, (s32)((u8 *) &gSharedWork), 8); }
  t->u[6] = t->u[0] - t->u[2] - t->u[3] - t->u[4] - t->u[5];
  Menu_DrawNumberSprites(t->u[6], 37, 108);
  Menu_DrawNumberSprites(t->u[0], 61, 108);
  Menu_DrawAccessoryBonuses((s32)t, 6, 7, 4);
  { s32 k, y; k = ((*(GB_05ECD8 *) &gMenu).p426 >> 1) & 7; if (k > 4) k = 8 - k;
  if ((*(GB_05ECD8 *) &gMenu).x8 == 0 || (*(GB_05ECD8 *) &gMenu).x8 == 3) { x1 = x3; x2 = x4; }
  y = (*(GB_05ECD8 *) &gMenu).x8 * 24;
  Oam_AddPriority(0x1C2, 11, x1 - k, y, 0x10008000, 0);
  Oam_AddPriority(0x1C2, 11, x2 + k - 1, y, 0x8000, 0); }
  if ((*(K_05ECD8 *) &gInput).press & (*(S3_05ECD8 *) &gGameState).xFE) { (*(GB_05ECD8 *) &gMenu).x = 4; m4aSongNumStart(0x81); }
  else if ((*(K_05ECD8 *) &gInput).press & 2) {
    m4aSongNumStart(0x26F);
    if ((*(GB_05ECD8 *) &gMenu).x428 & 0x80) (*(GB_05ECD8 *) &gMenu).x = 8;
    else if ((*(GB_05ECD8 *) &gMenu).x428 & 8) { ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) Character_GetStageResults)((*(GB_05ECD8 *) &gMenu).cur, &a2, &b2, &c2, &d2); (*(GB_05ECD8 *) &gMenu).x43C = c2; (*(GB_05ECD8 *) &gMenu).x438 = d2; (*(GB_05ECD8 *) &gMenu).x = 0; (*(GB_05ECD8 *) &gMenu).x8 = 0; }
    else Game_LeaveMenu();
  }
  if (((*(GB_05ECD8 *) &gMenu).x428 & 7) != 1 && ((*(GB_05ECD8 *) &gMenu).x428 & 7) != 2 && ((*(GB_05ECD8 *) &gMenu).x428 & 7) != 4) {
    if ((*(K_05ECD8 *) &gInput).press & (*(S3_05ECD8 *) &gGameState).xFC) {
      (*(GB_05ECD8 *) &gMenu).cur++;
      m4aSongNumStart(0x277);
      (*(GB_05ECD8 *) &gMenu).cur = DivRem((*(GB_05ECD8 *) &gMenu).cur, 3);
      if ((*(GB_05ECD8 *) &gMenu).cur == 0 && !((*(GB_05ECD8 *) &gMenu).x428 & 1)) (*(GB_05ECD8 *) &gMenu).cur = 1;
      if ((*(GB_05ECD8 *) &gMenu).cur == 1 && !((*(GB_05ECD8 *) &gMenu).x428 & 2)) (*(GB_05ECD8 *) &gMenu).cur = 2;
      if ((*(GB_05ECD8 *) &gMenu).cur == 2 && !((*(GB_05ECD8 *) &gMenu).x428 & 4)) (*(GB_05ECD8 *) &gMenu).cur = 0;
      t = &(*(GB_05ECD8 *) &gMenu).t[(*(GB_05ECD8 *) &gMenu).cur];
      Menu_LoadAccessoryIcon(0x3F40, t->c[0], 9);
      Menu_LoadAccessoryIcon(0x3FC0, t->c[1], 10);
      Menu_LoadCharacterGraphics();
      CustomMenu_FindEquippedPositions(t);
      (*(GB_05ECD8 *) &gMenu).x8 = 0;
    }
  }
  Oam_AddPriority(0x1FA, 9, 0, 128, 0x40000000, 0);
  Oam_AddPriority(0x1FE, 10, 48, 128, 0x40000000, 0);
  Oam_AddPriority(306, 14, 128, 15, 0xC0004000, 1);
  Oam_AddPriority(338, 14, 192, 15, 0x80000000, 1);
  Oam_AddPriority(354, 14, 128, 47, 0x80004000, 1);
  Oam_AddPriority(362, 14, 160, 47, 0x80004000, 1);
  Oam_AddPriority(370, 14, 192, 47, 0x80004000, 1);
  Oam_AddPriority(378, 15, 128, 84, 0xC0004000, 1);
  Oam_AddPriority(410, 15, 192, 84, 0x80000000, 1);
  Oam_AddPriority(426, 15, 128, 116, 0x80004000, 1);
  Oam_AddPriority(434, 15, 160, 116, 0x80004000, 1);
  Oam_AddPriority(442, 15, 192, 116, 0x80004000, 1);
  Menu_QueueTilemap((s32)((u8 *) &gSharedWork), 7);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05FEC4;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05FEC4 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05FEC4;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; } P_05FEC4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05FEC4;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05FEC4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05FEC4;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05FEC4;

void SaveMenu_Init(void)
{
  u8 *p; s32 t1, t2, t3;
  IoRegs_Set(0x4000000, 0x1360);
  IoRegs_Set(0x4000008, 0x704);
  IoRegs_Set(0x400000A, 0x605);
  t1 = 0; CpuSet(&t1, (void *)0x6003800, 0x5000200);
  t2 = 0; CpuSet(&t2, (void *)0x6003000, 0x5000200);
  t3 = 0; CpuSet(&t3, (void *)0x6004000, 0x5000008);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[1]);
  Ct_LoadOnePalette(p, 2, 0, 0);
  Ct_LoadOnePalette(p, 3, 1, 0);
  Ct_LoadBgTiles(p, 0x4020, 1);
  Ct_DrawMapToScreenblock(p, 1, 2, 6, 0, 0);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[39]);
  Ct_LoadOnePalette(p, 0, 5, 1);
  Ct_QueueTiles(p, 0x13F40);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[6]); Ct_LoadBgTiles(p, 0x7CC0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[3]); Ct_LoadBgTiles(p, 0x7F40, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[2]); Ct_LoadBgTiles(p, 0x81C0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[5]); Ct_LoadBgTiles(p, 0x85C0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[4]); Ct_LoadBgTiles(p, 0x8A40, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[9]); Ct_LoadBgTiles(p, 0x8E40, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[10]); Ct_LoadBgTiles(p, 0x92C0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[11]); Ct_LoadBgTiles(p, 0x96C0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[12]); Ct_LoadBgTiles(p, 0x9AC0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[8]); Ct_LoadBgTiles(p, 0x9EC0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[13]); Ct_LoadBgTiles(p, 0xA5C0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[14]); Ct_LoadBgTiles(p, 0xA600, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[44]);
  Ct_LoadOnePalette(((p) + ((s32 *)(p))[1]), 4, 0, 0);
  Ct_LoadOnePalette(((p) + ((s32 *)(p))[1]), 5, 1, 0);
  Ct_LoadBgTiles(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[51]), 0xA2C0, 1);
  Ct_LoadBgTiles(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[52]), 0xA440, 1);
  Menu_LoadDigitTiles();
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 0, 0, 0);
  Ct_LoadOnePalette(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[16]), 1, 0, 0);
  Save_EnableTimer();
  m4aMPlayFadeOutTemporarily(gMPlayInfoBgm, 3);
  (*(G_05FEC4 *) &gMenu).x8 = 0; (*(G_05FEC4 *) &gMenu).x12 = 0; (*(G_05FEC4 *) &gMenu).x10 = 0;
  if ((*(G_05FEC4 *) &gMenu).x428 & 0x40) (*(G_05FEC4 *) &gMenu).x = 12;
  else if ((*(G_05FEC4 *) &gMenu).x428 & 0x100) (*(G_05FEC4 *) &gMenu).x = 13;
  else (*(G_05FEC4 *) &gMenu).x = 11;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0601D4;
typedef struct { s32 x; s32 cur; u16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0601D4 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_0601D4;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_0601D4;

void SaveMenu_ReturnToTitleConfirm(void)
{
  u8 *q; u16 *p; s32 n, a, b;
  Menu_ClearTilemapBuffer((s32)((u8 *) &gSharedWork));
  q = (gUnk_0828FE58 + ((u8 *) &gUiPack));
  q += ((s32 *)q)[15];
  p = (u16 *)q;
  n = Menu_DrawText(10, 4, p, (s32)((u8 *) &gSharedWork), 1, 0x332, 17);
  n++;
  n += Menu_DrawText(10, 6, p + n, (s32)((u8 *) &gSharedWork), 1, 0x346, 17);
  n++;
  Menu_DrawText(10, 8, p + n, (s32)((u8 *) &gSharedWork), 1, 0x35E, 17);
  if (!((*(K_0601D4 *) &gInput).held & 1)) {
    if ((*(K_0601D4 *) &gInput).press & 0x10) {
      if (((G_0601D4 *)((u8 *) &gMenu))->x12) { ((G_0601D4 *)((u8 *) &gMenu))->x12 = 0; m4aSongNumStart(0x78); }
    } else if ((*(K_0601D4 *) &gInput).press & 0x20) {
      if (((G_0601D4 *)((u8 *) &gMenu))->x12 == 0) { ((G_0601D4 *)((u8 *) &gMenu))->x12 = 1; m4aSongNumStart(0x78); }
    }
  }
  if (((G_0601D4 *)((u8 *) &gMenu))->x12 == 0) {
    a = 4; b = 5;
    if ((*(K_0601D4 *) &gInput).press & 1) { ((G_0601D4 *)((u8 *) &gMenu))->x = 11; m4aSongNumStart(0x26F); }
  } else {
    a = 5; b = 4;
    if ((*(K_0601D4 *) &gInput).press & 1) { m4aMPlayFadeIn(gMPlayInfoBgm, 3); m4aSongNumStart(0x79); Game_LeaveMenu(); }
  }
  Menu_DrawTileRect(9, 10, 6, 2, 0x316, a);
  Menu_DrawTileRect(15, 10, 6, 2, 0x322, b);
  Menu_QueueTilemap((s32)((u8 *) &gSharedWork), 7);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_060344;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_060344 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_060344;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; } P_060344;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_060344;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_060344;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_060344;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_060344;

void SaveMenu_SaveConfirm(void)
{
  s32 r, a, b, i; s32 tmp;
  r = 0;
  Menu_ClearTilemapBuffer((s32)((u8 *) &gSharedWork));
  if (!((*(K_060344 *) &gInput).held & 1)) {
    if ((*(K_060344 *) &gInput).press & 0x10) { if ((*(G_060344 *) &gMenu).x12) { (*(G_060344 *) &gMenu).x12 = 0; m4aSongNumStart(0x78); } }
    else if ((*(K_060344 *) &gInput).press & 0x20) { if ((*(G_060344 *) &gMenu).x12 == 0) { (*(G_060344 *) &gMenu).x12 = 1; m4aSongNumStart(0x78); } }
  }
  if ((*(G_060344 *) &gMenu).x12 == 0) {
    a = 4; b = 5;
    if ((*(K_060344 *) &gInput).press & 1) { m4aSongNumStart(0x26F); r = 2; }
  } else {
    a = 5; b = 4;
    if ((*(K_060344 *) &gInput).press & 1) {
      tmp = 0;
      CpuSet(&tmp, (void *)0x6003800, 0x5000200);
      for (i = 0; i < 10; i++) { ((u16 *)0x6003914)[i] = (i + 0x1FA) | 0x2000; ((u16 *)0x6003954)[i] = (i + 0x204) | 0x2000; }
      for (i = 0; i < 12; i++) { ((u16 *)0x6003A92)[i] = (i + 0x296) | 0x2000; ((u16 *)0x6003AD2)[i] = (i + 0x2A6) | 0x2000; }
      for (i = 0; i < 12; i++) { ((u16 *)0x6003B12)[i] = (i + 0x2B6) | 0x2000; ((u16 *)0x6003B52)[i] = (i + 0x2C6) | 0x2000; }
      for (i = 0; i < 12; i++) { ((u16 *)0x6003B92)[i] = (i + 0x2D6) | 0x2000; ((u16 *)0x6003BD2)[i] = (i + 0x2E6) | 0x2000; }
      Save_Write(0x32E, 2);
      r = 1;
      goto out;
    }
  }
  Menu_DrawTileRect(9, 10, 6, 2, 0x316, a);
  Menu_DrawTileRect(15, 10, 6, 2, 0x322, b);
  Menu_DrawTileRect(8, 5, 16, 2, 0x20E, 2);
  Menu_DrawTileRect(11, 7, 10, 2, 0x1E6, 2);
  Menu_QueueTilemap((s32)((u8 *) &gSharedWork), 7);
  if ((*(K_060344 *) &gInput).press & 2) { m4aSongNumStart(0x26F); r = 2; }
  if (r) {
out:
    Save_DisableTimer();
    if (r == 2) {
      if ((*(G_060344 *) &gMenu).x428 & 8) { m4aMPlayFadeIn(gMPlayInfoBgm, 3); (*(G_060344 *) &gMenu).x = 0; (*(G_060344 *) &gMenu).x8 = r; }
      else if (Menu_CheckClearResult()) { m4aMPlayFadeIn(gMPlayInfoBgm, 3); Game_LeaveMenu(); }
      else (*(G_060344 *) &gMenu).x = 14;
    } else { (*(G_060344 *) &gMenu).x = 13; m4aSongNumStart(0x79); }
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0605E4;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_0605E4 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[5]; u32 x438; u16 x43C; s16 x43E; } G_0605E4;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[5]; s16 x196; } P_0605E4;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_0605E4;

void SaveMenu_DeleteConfirm(void)
{
  s32 r, a, b;
  r = 0;
  Menu_ClearTilemapBuffer((s32)((u8 *) &gSharedWork));
  if (!((*(K_0605E4 *) &gInput).held & 1)) {
    if ((*(K_0605E4 *) &gInput).press & 0x10) {
      if ((*(G_0605E4 *) &gMenu).x12) { (*(G_0605E4 *) &gMenu).x12 = 0; m4aSongNumStart(0x78); }
    } else if ((*(K_0605E4 *) &gInput).press & 0x20) {
      if ((*(G_0605E4 *) &gMenu).x12 == 0) { (*(G_0605E4 *) &gMenu).x12 = 1; m4aSongNumStart(0x78); }
    }
  }
  if ((*(G_0605E4 *) &gMenu).x12 == 0) {
    a = 4; b = 5;
    if ((*(K_0605E4 *) &gInput).press & 1) { m4aSongNumStart(0x26F); if ((*(G_0605E4 *) &gMenu).x10 == 0) r = 2; else { (*(G_0605E4 *) &gMenu).x10 = 0; (*(G_0605E4 *) &gMenu).x12 = 0; } }
  } else {
    a = 5; b = 4;
    if ((*(K_0605E4 *) &gInput).press & 1) { m4aSongNumStart(0x79); if ((*(G_0605E4 *) &gMenu).x10 == 0) { (*(G_0605E4 *) &gMenu).x10++; (*(G_0605E4 *) &gMenu).x12 = 0; } else { Save_EraseHeader(); r = 1; } }
  }
  Menu_DrawTileRect(9, 10, 6, 2, 0x316, a);
  Menu_DrawTileRect(15, 10, 6, 2, 0x322, b);
  if ((*(G_0605E4 *) &gMenu).x10 == 0) Menu_DrawTileRect(6, 7, 18, 2, 0x22E, 2); else Menu_DrawTileRect(11, 7, 10, 2, 0x1E6, 2);
  Menu_QueueTilemap((s32)((u8 *) &gSharedWork), 7);
  if ((*(K_0605E4 *) &gInput).press & 2) { m4aSongNumStart(0x26F); if ((*(G_0605E4 *) &gMenu).x10 == 0) r = 2; else { (*(G_0605E4 *) &gMenu).x10 = 0; (*(G_0605E4 *) &gMenu).x12 = 0; } }
  if (r) {
    Save_DisableTimer();
    if (r == 2) { m4aMPlayFadeIn(gMPlayInfoBgm, 3); Game_LeaveMenu(); }
    else { m4aSongNumStart(0x79); (*(G_0605E4 *) &gMenu).x = 13; }
  }
}

void SaveMenu_ShowResult(void)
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
    u16 x8;
    u16 xA;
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
    u16 p426;
    u16 x428;
    u16 x42A;
    u16 x42C;
  } G;
  Menu_ClearTilemapBuffer((u8 *) (&gSharedWork));
  if (((G *) ((u8 *) (&gMenu)))->x428 & 0x40)
  {
    Menu_DrawTileRect(7, 9, 18, 2, 0x272, 2);
  }
  else
  {
    if (((G *) ((u8 *) (&gMenu)))->x428 & 0x100)
    {
      Menu_DrawTileRect(7, 9, 16, 2, 0x2F6, 2);
    }
    else
    {
      Menu_DrawTileRect(8, 9, 16, 2, 0x252, 2);
    }
  }
  if (gInput.unk_0A & 0xF3)
  {
    m4aMPlayFadeIn(gMPlayInfoBgm, 3);
    m4aSongNumStart(0x26F);
    if (((G *) ((u8 *) (&gMenu)))->x428 & 8)
    {
      ((G *) ((u8 *) (&gMenu)))->x = 0;
      ((G *) ((u8 *) (&gMenu)))->x8 = 2;
    }
    else
    {
      Game_LeaveMenu();
    }
  }
  Menu_QueueTilemap((u8 *) (&gSharedWork), 7);
}

void SaveData_CheckExists(void)
{
  Save_EnableTimer();
  Save_CheckExists();
}

void Shop_DrawScrollArrows(void)
{
  if (((s32) gMenu.unk_284) > 0)
  {
    Oam_AddPriority(0x1C4, 0xA, 0x34, 0x13, 0x4000, 0);
  }
  if (((s32) (gMenu.unk_284 + 5)) < ((s32) gShop.unk_184))
  {
    Oam_AddPriority(0x1C4, 0xA, 0x34, 0x65, 0x20004000, 0);
  }
}

s32 Shop_AddWeapon(I_0608F0 *w)
{
  s32 k, i, n; I_0608F0 *p; T_0608F0 *t;
  switch (w->b[0]) { case 'K': k = 0; break; case 'G': k = 1; break; case 'P': k = 2; break; default: return 0; }
  t = &(*(G_0608F0 *) &gMenu).t[k];
  if (t->n > 9) return 0;
  n = *(u16 *)(((s32 *)0x0825C884)[0] + 0x0825C880);
  p = ((I_0608F0 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + 0);
  for (i = 0; i < n && p != w; i++, p++);
  t->a[t->n] = i;
  t->n++;
  return 1;
}
