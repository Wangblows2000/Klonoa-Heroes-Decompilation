#include "global.h"

s32 Shop_AddArmor(struct ShopInfo *w)
{
  s32 k;
  s32 i;
  s32 n;
  I_06096C *p;
  struct CustomMenuInfo *t;
  switch (w->unk_00[0])
  {
    case 'K':
      k = 0;
      break;

    case 'G':
      k = 1;
      break;

    case 'P':
      k = 2;
      break;

    default:
      return 0;

  }

  t = (struct CustomMenuInfo *) (&(*((G_06096C *) ((struct Menu *) (&gMenu)))).t[k]);
  if (t->unk_5A > 9)
    return 0;
  n = *((u16 *) (((s32 *) 0x0825C884)[1] + 0x0825C880));
  p = ((I_06096C *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + 0;
  for (i = 0; i < n && p != w; i++, p++)
    ;

  t->unk_5C[t->unk_5A] = i;
  t->unk_5A++;
  return 1;
}

s32 Shop_AddAccessory(A_0609EC *arg0)
{
  s32 n;
  s32 i;
  A_0609EC *p;
  if (((struct Menu *) (&gMenu))->unk_200 - 1 > 29)
    return 0;
  n = *((u16 *) (((s32 *) 0x0825C884)[2] + 0x0825C880));
  p = ((A_0609EC *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + 0;
  for (i = 0; i < n && p != arg0; i++, p++)
    ;

  ((struct Menu *) (&gMenu))->unk_202[((struct Menu *) (&gMenu))->unk_200] = i;
  ((struct Menu *) (&gMenu))->unk_200++;
  return 1;
}

s32 Inventory_AddConsumable(O_060A58 *arg0)
{
  s32 i;
  s32 max;
  O_060A58 *p;
  u16 k;
  max = 0;
  p = ((O_060A58 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + 0;
  for (i = 0; i < 8 && p != arg0; i++, p++)
    ;

  k = i;
  switch (k)
  {
    case 0:

    case 3:

    case 4:
      max = 10;
      break;

    case 1:

    case 5:
      max = 5;
      break;

    case 2:

    case 6:
      max = 3;
      break;

  }

  if (((struct Menu *) (&gMenu))->unk_392[k] + ((struct Menu *) (&gMenu))->unk_39A[k] >= max)
    return 0;
  ((struct Menu *) (&gMenu))->unk_392[k]++;
  ((struct Menu *) (&gMenu))->unk_3A2++;
  return 1;
}

void Shop_DrawCharacterPanel(s32 arg0)
{
  s32 temp_r4;
  struct ShopInfo5 *temp_r4_2;
  temp_r4 = gUiPackCharacterPanelsOffset + (((u8 *) (&gUiPackCharacterPanelsOffset)) - 0x50);
  temp_r4_2 = temp_r4 + M2C_FIELD(arg0 * 4 + temp_r4, s32 *, 4);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(((u8 *) temp_r4_2) + temp_r4_2->unk_04, 3, 1, 1);
  ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(((u8 *) temp_r4_2) + temp_r4_2->unk_04, 0x2400, 1);
  ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(((u8 *) temp_r4_2) + temp_r4_2->unk_08, 0x2480, 1);
  ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(((u8 *) temp_r4_2) + temp_r4_2->unk_0C, 0x2500, 1);
  ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(((u8 *) temp_r4_2) + temp_r4_2->unk_10, 0x2580, 1);
  ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(((u8 *) temp_r4_2) + temp_r4_2->unk_14, 0x25C0, 1);
  ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(((u8 *) temp_r4_2) + temp_r4_2->unk_18, 0x2600, 1);
  ((void (*)(s32, s32, s32, s32, s32, s32)) Oam_AddPriority)(0x120, 3, 0x88, 0, 0x40000000, 0);
  ((void (*)(s32, s32, s32, s32, s32, s32)) Oam_AddPriority)(0x124, 3, 0x98, 0, 0x40000000, 0);
  ((void (*)(s32, s32, s32, s32, s32, s32)) Oam_AddPriority)(0x128, 3, 0xA8, 0, 0x40000000, 0);
  ((void (*)(s32, s32, s32, s32, s32, s32)) Oam_AddPriority)(0x12C, 3, 0x88, 0x10, 0x4000, 0);
  ((void (*)(s32, s32, s32, s32, s32, s32)) Oam_AddPriority)(0x12E, 3, 0x98, 0x10, 0x4000, 0);
  ((void (*)(s32, s32, s32, s32, s32, s32)) Oam_AddPriority)(0x130, 3, 0xA8, 0x10, 0x4000, 0);
}

void Shop_CopyStockToList(void)
{
  typedef struct
  {
    u16 a[0x80];
    s32 n;
    u16 b[0x40];
    s32 m;
  } P;
  s32 i;
  s32 k = 0;
  for (i = 0; i < ((struct Shop *) (&gShop))->unk_100; i++)
  {
    ((struct Shop *) (&gShop))->unk_104[k] = ((P *) ((u8 *) ((struct Shop *) (&gShop))))->a[i];
    k++;
  }

  ((struct Shop *) (&gShop))->unk_184 = k;
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_060C44;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_060C44;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_060C44;

void Shop_DrawBuyList(void)
{
  s32 k;
  s32 i;
  for (i = 0, k = 0; k < ((struct Shop *) (&gShop))->unk_184 && i < 5; i++, k++)
  {
    switch (((struct Shop *) (&gShop))->unk_80[k + ((struct Menu *) (&gMenu))->unk_284])
    {
      case 0:
      {
        I_060C44 *p = ((I_060C44 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + ((struct Shop *) (&gShop))->unk_104[k + ((struct Menu *) (&gMenu))->unk_284];
        Menu_DrawText(0, 3 + i * 2, p->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1E6 + i * 16, 20);
        Menu_DrawNumber8(p->price, 6, 3 + i * 2, (u8 *) ((struct MenuWork *) gSharedWork), 16);
        break;
      }

      case 1:
      {
        I_060C44 *p = ((I_060C44 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + ((struct Shop *) (&gShop))->unk_104[k + ((struct Menu *) (&gMenu))->unk_284];
        Menu_DrawText(0, 3 + i * 2, p->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1E6 + i * 16, 20);
        Menu_DrawNumber8(p->price, 6, 3 + i * 2, (u8 *) ((struct MenuWork *) gSharedWork), 16);
        break;
      }

      case 2:
      {
        A_060C44 *p = ((A_060C44 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + ((struct Shop *) (&gShop))->unk_104[k + ((struct Menu *) (&gMenu))->unk_284];
        Menu_DrawText(0, 3 + i * 2, p->b + 8, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1E6 + i * 60, 20);
        Menu_DrawNumber8(p->price, 6, 3 + i * 2, (u8 *) ((struct MenuWork *) gSharedWork), 16);
        Menu_DrawText(15, 3 + i * 2, p->c, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x204 + i * 60, 20);
        break;
      }

      case 3:
      {
        O_060C44 *p = ((O_060C44 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + ((struct Shop *) (&gShop))->unk_104[k + ((struct Menu *) (&gMenu))->unk_284];
        Menu_DrawText(0, 3 + i * 2, p->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1E6 + i * 60, 20);
        Menu_DrawNumber8(p->price, 6, 3 + i * 2, (u8 *) ((struct MenuWork *) gSharedWork), 16);
        Menu_DrawText(15, 3 + i * 2, p->h + 10, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x204 + i * 60, 20);
        break;
      }

    }

  }

}

struct ShopInfo3 *Shop_FindStockList(struct ShopId *w)
{
  u8 *a;
  struct ShopInfo3 *q;
  u32 n;
  u32 i;
  a = ((s32 *) 0x0825C880)[6] + 0x0825C880;
  n = *((u32 *) a);
  for (i = 0; i < n; i++)
  {
    q = a + ((s32 *) a)[i + 1];
    if (((u8 *) w)[0] == ((u8 *) q)[0] && ((u8 *) w)[1] == ((u8 *) q)[1] && ((u8 *) w)[2] == ((u8 *) q)[2] && ((u8 *) w)[3] == ((u8 *) q)[3])
    {
      return q;
    }
  }

  return 0;
}

typedef struct { u32 a:8; u32 b:8; u32 c:8; u32 d:8; u32 e:8; } ID_060E94;

void Shop_LoadStock(struct ShopId *arg0)
{
  u8 *q;
  s32 i;
  s32 n;
  ID_060E94 id;
  u16 k;
  u8 c;
  q = Shop_FindStockList(arg0);
  switch (arg0->unk_00)
  {
    case 'W':
      ((struct Shop *) (&gShop))->unk_188 = 0;
      break;

    case 'A':
      ((struct Shop *) (&gShop))->unk_188 = 3;
      break;

  }

  n = ((struct ShopInfo3 *) q)->unk_04;
  q += 6;
  ((struct Shop *) (&gShop))->unk_100 = 0;
  for (i = 0; i < n; i++)
  {
    id.a = ((struct ShopInfo3 *) q)->unk_00 + 'A';
    id.b = ((struct ShopInfo3 *) q)->unk_01 + 'A';
    id.c = ((struct ShopInfo3 *) q)->unk_02 + '0';
    id.d = ((struct ShopInfo3 *) q)->unk_03 + '0';
    id.e = M2C_FIELD((struct ShopInfo3 *) q, u8 *, 4) + '0';
    switch ((u8) (M2C_FIELD((struct InventoryInfo *) (&id), u32 *, 0) >> 8))
    {
      case 'W':
        ((struct Shop *) (&gShop))->unk_80[((struct Shop *) (&gShop))->unk_100] = 0;
        break;

      case 'D':
        ((struct Shop *) (&gShop))->unk_80[((struct Shop *) (&gShop))->unk_100] = 1;
        break;

      case 'A':
        ((struct Shop *) (&gShop))->unk_80[((struct Shop *) (&gShop))->unk_100] = 2;
        break;

      case 'I':
        ((struct Shop *) (&gShop))->unk_80[((struct Shop *) (&gShop))->unk_100] = 3;
        break;

    }

    k = Item_FindIndexByCode((struct InventoryInfo *) (&id));
    if (k != 0xFFFF)
    {
      ((struct Shop *) (&gShop))->unk_00[((struct Shop *) (&gShop))->unk_100] = k;
      ((struct Shop *) (&gShop))->unk_100++;
    }
    q += 6;
  }

}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_060FE0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_060FE0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_060FE0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_060FE0;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_060FE0;
typedef struct { s32 *p; s32 b, c; } SA_060FE0;
typedef struct { s32 *p; u16 k; u16 z; } SB_060FE0;
extern G_060FE0 gMenu_060FE0 __asm__("gMenu");
extern P_060FE0 gShop_060FE0 __asm__("gShop");
extern K_060FE0 gInput_060FE0 __asm__("gInput");
extern SA_060FE0 gMPlayTable_060FE0[] __asm__("gMPlayTable");
extern SB_060FE0 gSongTable_060FE0[] __asm__("gSongTable");

void Shop_Init(void)
{
  struct ShopInfo2 *a;
  struct LogoWork *q;
  s32 t1;
  s32 t2;
  s32 t3;
  s32 s;
  struct SoundInfo *e;
  SB_060FE0 *tab;
  s32 k;
  IoRegs_Set(0x4000000, 0x1360);
  IoRegs_Set(0x4000008, 0x704);
  IoRegs_Set(0x400000A, 0x605);
  t1 = 0;
  CpuSet(&t1, 0x6003800, 0x5000200);
  t2 = 0;
  CpuSet(&t2, 0x6003000, 0x5000200);
  t3 = 0;
  CpuSet(&t3, 0x6004000, 0x5000008);
  Shop_LoadStock(((struct Shop *) (&gShop_060FE0))->unk_18C);
  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  q = ((u8 *) a) + a->unk_10 + ((s32 *) (((u8 *) a) + a->unk_10))[(((struct Shop *) (&gShop_060FE0))->unk_18C->unk_01 - '1') * 4 + 2];
  Ct_LoadBgTiles(q, 0xAF40, 1);
  Ct_LoadOnePalette(q, 6, 0, 1);
  Ct_QueueTiles(q, 0x141C0);
  q = ((u8 *) a) + a->unk_10 + ((s32 *) (((u8 *) a) + a->unk_10))[(((struct Shop *) (&gShop_060FE0))->unk_18C->unk_01 - '1') * 4 + 1];
  Ct_LoadOnePalette(q, 8, 0, 0);
  Ct_LoadBgTiles(q, 0x6940, 1);
  Ct_DrawMapToScreenblock(q, 0x14A, 8, 6, 0, 0);
  q = ((u8 *) a) + a->unk_10 + ((s32 *) (((u8 *) a) + a->unk_10))[(((struct Shop *) (&gShop_060FE0))->unk_18C->unk_01 - '1') * 4 + 4];
  Ct_LoadBgTiles(q, 0xB740, 1);
  q = ((u8 *) a) + a->unk_10 + ((s32 *) (((u8 *) a) + a->unk_10))[(((struct Shop *) (&gShop_060FE0))->unk_18C->unk_01 - '1') * 4 + 3];
  Ct_LoadBgTiles(q, 0xB900, 1);
  q = ((u8 *) a) + a->unk_04;
  Ct_LoadBgTiles(q, 0xB400, 1);
  q = ((u8 *) a) + a->unk_0C;
  Ct_LoadOnePalette(q, 1, 0, 0);
  Ct_LoadBgTiles(q, 0xB240, 1);
  q = ((u8 *) a) + a->unk_04;
  Ct_LoadBgTiles(q, 0xB400, 1);
  q = ((u8 *) a) + a->unk_08;
  Ct_LoadBgTiles(q, 0xB700, 1);
  switch (((struct Shop *) (&gShop_060FE0))->unk_188)
  {
    case 0:

    case 1:
      q = ((u8 *) a) + a->unk_14 + ((s32 *) (((u8 *) a) + a->unk_14))[((struct Shop *) (&gShop_060FE0))->unk_18C->unk_01 - '0'];
      break;

    default:
      q = ((u8 *) a) + a->unk_18 + ((s32 *) (((u8 *) a) + a->unk_18))[((struct Shop *) (&gShop_060FE0))->unk_18C->unk_01 - '0'];
      break;

  }

  Ct_LoadOnePalette(((u8 *) q) + q->unk_04, 0, 0, 1);
  Ct_LoadOnePalette(((u8 *) q) + q->unk_04, 1, 1, 1);
  Ct_QueueTiles(((u8 *) q) + q->unk_04, 0x10000);
  Ct_QueueTiles(((u8 *) q) + ((s32) q->unk_08), 0x10400);
  Ct_QueueTiles(((u8 *) q) + q->unk_0C, 0x10600);
  Ct_QueueTiles(((u8 *) q) + q->unk_10, 0x10680);
  Ct_QueueTiles(((u8 *) q) + q->unk_14, 0x10700);
  Menu_LoadDigitTiles();
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[23] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[23]))[1], 0, 0, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[16], 4, 0, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[16], 5, 1, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[16], 5, 1, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 6, 6, 0);
  q = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[39];
  Ct_LoadOnePalette(q, 2, 5, 1);
  Ct_QueueTiles(q, 0x13F40);
  q = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[40];
  Ct_QueueTiles(q, 0x14140);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[24], 2, 0, 0);
  Ct_LoadBgTiles(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[24], 0x6840, 1);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[41], 12, 1, 1);
  Ct_LoadObjTiles(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[41], 0x38C0, 1);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[42], 13, 4, 1);
  Ct_LoadObjTiles(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[42], 0x3900, 1);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[37], 10, 3, 1);
  TownBg_LoadTiles(((struct Shop *) (&gShop_060FE0))->unk_18C, 14, 0, 7, 6, 10, 1, 1, 0, 0x26A, gUnk_020320C0);
  ((struct Menu *) (&gMenu_060FE0))->unk_08 = 0;
  ((struct Menu *) (&gMenu_060FE0))->unk_284 = 0;
  ((struct Menu *) (&gMenu_060FE0))->unk_10 = 0;
  ((struct Shop *) (&gShop_060FE0))->unk_190 = 0;
  ((struct Shop *) (&gShop_060FE0))->unk_192[0] = 0;
  ((struct Shop *) (&gShop_060FE0))->unk_192[1] = 0;
  ((struct Shop *) (&gShop_060FE0))->unk_196 = 0;
  ((struct Shop *) (&gShop_060FE0))->unk_198 = ((struct Menu *) (&gMenu_060FE0))->unk_04;
  ((struct Shop *) (&gShop_060FE0))->unk_19A = 0;
  ((struct Menu *) (&gMenu_060FE0))->unk_00 = 9;
  if (((struct Shop *) (&gShop_060FE0))->unk_18C->unk_01 < 0x36)
  {
    s = 19;
  }
  else
  {
    s = 26;
  }
  tab = gSongTable_060FE0;
  e = (struct SoundInfo *) (&tab[s]);
  k = e->unk_04;
  if (e->unk_00 != *gMPlayTable_060FE0[k].p)
  {
    m4aSongNumStart(s);
  }
}

s32 Item_CodesEqual(struct ShopId *arg0, u8 *arg1)
{
  s32 i;
  for (i = 0; i < 5; i++)
  {
    if (((u8 *) arg0)[i] != arg1[i])
    {
      return 0;
    }
  }

  return 1;
}

void Shop_MainMenuUpdate(void)
{
  s32 r;
  s32 k;
  struct ShopInfo7 *a;
  struct LogoWork *q;
  r = 0;
  q = 0;
  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  if (Item_CodesEqual(((struct Shop *) (&gShop))->unk_18C, gShopIdW511))
  {
    if (((s32 (*)(s32)) Party_GetMemberRank)(0) > 1)
      r = 1;
    else
      r = 2;
  }
  else
    if (Item_CodesEqual(((struct Shop *) (&gShop))->unk_18C, gShopIdW721) || Item_CodesEqual(((struct Shop *) (&gShop))->unk_18C, gShopIdA721))
  {
    if (((s32 (*)(s32)) Party_GetMemberRank)(0) > 3)
      r = 3;
    else
      r = 4;
  }
  if (r == 0)
  {
    q = ((u8 *) a) + a->unk_20;
    k = Menu_DrawText(9, 14, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
    k++;
  }
  else
  {
    switch (r)
    {
      case 1:
        q = ((u8 *) a) + a->unk_74;
        break;

      case 2:
        q = ((u8 *) a) + a->unk_78;
        break;

      case 3:
        q = ((u8 *) a) + a->unk_7C;
        break;

      case 4:
        q = ((u8 *) a) + a->unk_80;
        break;

    }

    k = Menu_DrawText(9, 14, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
    k++;
    Menu_DrawText(9, 16, ((u16 *) q) + k, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
    q = ((u8 *) a) + a->unk_20;
    k = Text_SkipLines(q, 1);
  }
  k += Text_SkipLines(((u16 *) q) + k, 1);
  k += Menu_DrawText(1, 3, ((u16 *) q) + k, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1E6, 20);
  k++;
  k += Menu_DrawText(1, 5, ((u16 *) q) + k, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1EE, 20);
  k++;
  Menu_DrawText(1, 7, ((u16 *) q) + k, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1F6, 20);
  if (((struct Input *) (&gInput))->unk_0C & 0x40)
  {
    if (((struct Shop *) (&gShop))->unk_190 <= 0)
      ((struct Shop *) (&gShop))->unk_190 = 0;
    else
    {
      ((struct Shop *) (&gShop))->unk_190--;
      m4aSongNumStart(0x78);
    }
  }
  else
    if (((struct Input *) (&gInput))->unk_0C & 0x80)
  {
    if (((struct Shop *) (&gShop))->unk_190 >= 2)
      ((struct Shop *) (&gShop))->unk_190 = 2;
    else
    {
      ((struct Shop *) (&gShop))->unk_190++;
      m4aSongNumStart(0x78);
    }
  }
  Menu_DrawCursorRow(0x1FA, 2, ((struct Shop *) (&gShop))->unk_190, ((struct Menu *) (&gMenu))->unk_426);
  if (((struct Input *) (&gInput))->unk_0A & 1)
  {
    switch (((struct Shop *) (&gShop))->unk_190)
    {
      case 0:
        ((struct Menu *) (&gMenu))->unk_08 = 0;
        ((struct Menu *) (&gMenu))->unk_284 = 0;
        ((struct Menu *) (&gMenu))->unk_10 = 1;
        m4aSongNumStart(0x79);
        break;

      case 1:
        ((struct Menu *) (&gMenu))->unk_08 = 0;
        ((struct Menu *) (&gMenu))->unk_284 = 0;
        ((struct Menu *) (&gMenu))->unk_10 = 7;
        m4aSongNumStart(0x79);
        break;

      case 2:
        m4aSongNumStart(0x26F);
        ((struct Menu *) (&gMenu))->unk_04 = ((struct Shop *) (&gShop))->unk_198;
        ((struct Shop *) (&gShop))->unk_188 = 0;
        ((struct Menu *) (&gMenu))->unk_428 &= 0xFF7F;
        Game_LeaveMenu();
        break;

    }

  }
  else
    if (((struct Input *) (&gInput))->unk_0A & 2)
  {
    ((struct Shop *) (&gShop))->unk_188 = 0;
    ((struct Menu *) (&gMenu))->unk_428 &= 0xFF7F;
    ((struct Menu *) (&gMenu))->unk_04 = ((struct Shop *) (&gShop))->unk_198;
    Game_LeaveMenu();
    m4aSongNumStart(0x26F);
  }
}

void Shop_DrawWeaponInfo(struct ShopInfo *w)
{
  s32 t;
  s32 i;
  s32 k;
  struct LogoWork *p;
  struct CustomMenuInfo *e;
  t = ((struct Menu *) (&gMenu))->unk_426 >> 2 & 7;
  if (t > 4)
    t = 8 - t;
  for (i = 0; i < w->unk_08[9]; i++)
  {
    s32 y = 0x1C8;
    s32 x = t / 2 - 122;
    Oam_AddPriority(y, 13, i * 8 - x, 51 - t * 3 / 4, 0x8000, 0);
  }

  for (i = 0; i < w->unk_08[10]; i++)
  {
    s32 y = 0x1C8;
    s32 x = t / 2 - 122;
    Oam_AddPriority(y, 13, i * 8 - x, 75 - t * 3 / 4, 0x8000, 0);
  }

  switch (w->unk_00[0])
  {
    case 'K':
      k = 0;
      break;

    case 'G':
      k = 1;
      break;

    case 'P':
      k = 2;
      break;

    default:
      k = 0;
      break;

  }

  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[27];
  p = ((u8 *) p) + ((struct LogoWork *) (k * 4 + ((u8 *) p)))->unk_04;
  p = ((u8 *) p) + ((struct LogoWork *) (w->unk_00[2] * 4 + ((u8 *) p)))->unk_04;
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, 4, 1, 1);
  Ct_QueueTiles(p, 0x144C0);
  Oam_AddPriority(0x226, 4, 48, 120, 0x40000000, 0);
  e = (struct CustomMenuInfo *) (&(*((G_061720 *) ((struct Menu *) (&gMenu)))).t[k]);
  w = ((I_061720 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + e->unk_12[e->unk_0E];
  Menu_DrawText(16, 3, w->unk_08, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x36A, 20);
  Menu_DrawGauge(15, 6, (u8 *) ((struct MenuWork *) gSharedWork), w->unk_08[9], e->unk_00[2], 34);
  Menu_DrawGauge(15, 9, (u8 *) ((struct MenuWork *) gSharedWork), w->unk_08[10], e->unk_00[3], 35);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[25];
  p = ((u8 *) p) + ((struct LogoWork *) (k * 4 + ((u8 *) p)))->unk_04;
  p = ((u8 *) p) + ((struct LogoWork *) (w->unk_00[2] * 4 + ((u8 *) p)))->unk_04;
  Ct_LoadOnePalette(((u8 *) p) + p->unk_04, 5, 0, 1);
  Ct_QueueTiles(((u8 *) p) + p->unk_04, 0x12640);
  Ct_QueueTiles(((u8 *) p) + ((s32) p->unk_08), 0x12A40);
  Ct_QueueTiles(((u8 *) p) + p->unk_0C, 0x12C40);
  Ct_QueueTiles(((u8 *) p) + p->unk_10, 0x12D40);
  Ct_QueueTiles(((u8 *) p) + p->unk_14, 0x12E40);
  Oam_AddPriority(306, 5, 152, 39, 0xC0004000, 1);
  Oam_AddPriority(338, 5, 216, 39, 0x80000000, 1);
  Oam_AddPriority(354, 5, 152, 71, 0x80004000, 1);
  Oam_AddPriority(362, 5, 184, 71, 0x80004000, 1);
  Oam_AddPriority(370, 5, 216, 71, 0x80004000, 1);
  Menu_DrawNumber8(e->unk_00[6], 17, 11, (u8 *) ((struct MenuWork *) gSharedWork), 16);
  Menu_DrawNumber8(e->unk_00[0], 20, 11, (u8 *) ((struct MenuWork *) gSharedWork), 16);
  Menu_DrawNumber3(e->unk_00[0], 24, 0, (u8 *) ((struct MenuWork *) gSharedWork), 16);
  Shop_DrawCharacterPanel(k);
  Oam_AddPriority(526, 6, 120, 40, 0x40004000, 1);
  Oam_AddPriority(530, 6, 152, 40, 0x4000, 1);
  Oam_AddPriority(532, 6, 120, 64, 0x40004000, 1);
  Oam_AddPriority(536, 6, 152, 64, 0x4000, 1);
}

void Shop_DrawArmorInfo(struct ShopInfo *w)
{
  s32 t;
  s32 i;
  s32 k;
  struct LogoWork *p;
  struct CustomMenuInfo *e;
  t = ((struct Menu *) (&gMenu))->unk_426 >> 2 & 7;
  if (t > 4)
    t = 8 - t;
  for (i = 0; i < w->unk_08[9]; i++)
  {
    s32 y = 0x1C8;
    s32 x = t / 2 - 122;
    Oam_AddPriority(y, 13, i * 8 - x, 51 - t * 3 / 4, 0x8000, 0);
  }

  for (i = 0; i < w->unk_08[10]; i++)
  {
    s32 y = 0x1C8;
    s32 x = t / 2 - 122;
    Oam_AddPriority(y, 13, i * 8 - x, 75 - t * 3 / 4, 0x8000, 0);
  }

  switch (w->unk_00[0])
  {
    case 'K':
      k = 0;
      break;

    case 'G':
      k = 1;
      break;

    case 'P':
      k = 2;
      break;

    default:
      k = 0;
      break;

  }

  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[28];
  p = ((u8 *) p) + ((struct LogoWork *) (k * 4 + ((u8 *) p)))->unk_04;
  p = ((u8 *) p) + ((struct LogoWork *) (w->unk_00[2] * 4 + ((u8 *) p)))->unk_04;
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, 4, 1, 1);
  Ct_QueueTiles(p, 0x144C0);
  Oam_AddPriority(0x226, 4, 48, 120, 0x40000000, 0);
  e = (struct CustomMenuInfo *) (&(*((G_061A5C *) ((struct Menu *) (&gMenu)))).t[k]);
  w = ((I_061A5C *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + e->unk_5C[e->unk_58];
  Menu_DrawText(16, 3, w->unk_08, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x36A, 20);
  Menu_DrawGauge(15, 6, (u8 *) ((struct MenuWork *) gSharedWork), w->unk_08[9], e->unk_00[4], 34);
  Menu_DrawGauge(15, 9, (u8 *) ((struct MenuWork *) gSharedWork), w->unk_08[10], e->unk_00[5], 35);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[26];
  p = ((u8 *) p) + ((struct LogoWork *) (k * 4 + ((u8 *) p)))->unk_04;
  Ct_LoadOnePalette(((u8 *) p) + p->unk_04, 5, 0, 1);
  Ct_QueueTiles(((u8 *) p) + p->unk_04, 0x12640);
  Ct_QueueTiles(((u8 *) p) + ((s32) p->unk_08), 0x12A40);
  Ct_QueueTiles(((u8 *) p) + p->unk_0C, 0x12C40);
  Ct_QueueTiles(((u8 *) p) + p->unk_10, 0x12D40);
  Ct_QueueTiles(((u8 *) p) + p->unk_14, 0x12E40);
  Oam_AddPriority(306, 5, 152, 39, 0xC0004000, 1);
  Oam_AddPriority(338, 5, 216, 39, 0x80000000, 1);
  Oam_AddPriority(354, 5, 152, 71, 0x80004000, 1);
  Oam_AddPriority(362, 5, 184, 71, 0x80004000, 1);
  Oam_AddPriority(370, 5, 216, 71, 0x80004000, 1);
  Menu_DrawNumber8(e->unk_00[6], 17, 11, (u8 *) ((struct MenuWork *) gSharedWork), 16);
  Menu_DrawNumber8(e->unk_00[0], 20, 11, (u8 *) ((struct MenuWork *) gSharedWork), 16);
  Menu_DrawNumber3(e->unk_00[0], 24, 0, (u8 *) ((struct MenuWork *) gSharedWork), 16);
  Shop_DrawCharacterPanel(k);
  Oam_AddPriority(538, 6, 120, 40, 0x40004000, 1);
  Oam_AddPriority(542, 6, 152, 40, 0x4000, 1);
  Oam_AddPriority(544, 6, 120, 64, 0x40004000, 1);
  Oam_AddPriority(548, 6, 152, 64, 0x4000, 1);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_061DA0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_061DA0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_061DA0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_061DA0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_061DA0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_061DA0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_061DA0;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_061DA0;

void Shop_BuyListUpdate(s32 mode)
{
  u8 *a;
  struct LogoWork *q;
  s32 len;
  s32 k;
  s32 t;
  u16 v;
  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  if ((*((K_061DA0 *) ((struct Input *) (&gInput)))).rep & 0x40)
  {
    (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8--;
    if ((*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 >= 0 || (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 > 0)
      m4aSongNumStart(0x78);
    if ((*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 < 0)
    {
      if ((*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 > 0)
        (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284--;
      (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 = 0;
    }
  }
  else
    if ((*((K_061DA0 *) ((struct Input *) (&gInput)))).rep & 0x80)
  {
    (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8++;
    if ((*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 <= (*((P_061DA0 *) ((struct Shop *) (&gShop)))).n - 1)
      m4aSongNumStart(0x78);
    if ((*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 > 4)
    {
      if ((*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 + 5 < (*((P_061DA0 *) ((struct Shop *) (&gShop)))).n)
        (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284++;
      (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 = 4;
    }
  }
  v = (*((K_061DA0 *) ((struct Input *) (&gInput)))).press & 0x10;
  if (v)
  {
    if ((*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 + 5 < (*((P_061DA0 *) ((struct Shop *) (&gShop)))).n)
      m4aSongNumStart(0x78);
    (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 += 5;
    if ((*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 + 5 > (*((P_061DA0 *) ((struct Shop *) (&gShop)))).n)
    {
      (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 = (*((P_061DA0 *) ((struct Shop *) (&gShop)))).n - 5;
      if ((*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 < 0)
        (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 = 0;
    }
  }
  else
    if ((*((K_061DA0 *) ((struct Input *) (&gInput)))).press & 0x20)
  {
    if ((*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 > 0)
      m4aSongNumStart(0x78);
    (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 -= 5;
    if ((*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 < 0)
      (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 = 0;
  }
  Shop_DrawScrollArrows();
  Shop_CopyStockToList();
  Shop_DrawBuyList();
  if ((*((P_061DA0 *) ((struct Shop *) (&gShop)))).n > 0)
  {
    len = 0;
    if ((*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 > (*((P_061DA0 *) ((struct Shop *) (&gShop)))).n - 1)
      (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 = (*((P_061DA0 *) ((struct Shop *) (&gShop)))).n - 1;
    if ((*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 > 4)
      (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 = 4;
    t = (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).p426 >> 2 & 7;
    if (t > 4)
      t = 8 - t;
    Menu_DrawCursorRow(0x1FA, 2, (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8, (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).p426);
    switch ((*((P_061DA0 *) ((struct Shop *) (&gShop)))).kind[(*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284])
    {
      case 0:
      {
        I_061DA0 *w = ((I_061DA0 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + (*((P_061DA0 *) ((struct Shop *) (&gShop)))).ids[(*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284];
        len = Menu_DrawText(9, 14, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
        Menu_DrawText(9, 16, w->c, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
        Shop_DrawWeaponInfo(w);
        break;
      }

      case 1:
      {
        I_061DA0 *w = ((I_061DA0 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + (*((P_061DA0 *) ((struct Shop *) (&gShop)))).ids[(*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284];
        len = Menu_DrawText(9, 14, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
        Menu_DrawText(9, 16, w->c, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
        Shop_DrawArmorInfo(w);
        break;
      }

      case 2:
      {
        A_061DA0 *w = ((A_061DA0 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + (*((P_061DA0 *) ((struct Shop *) (&gShop)))).ids[(*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284];
        len = Menu_DrawText(9, 14, ((struct ShopInfo *) w)->unk_08, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
        Menu_DrawText(9, 16, w->c + 36, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
        q = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[29];
        q = ((u8 *) q) + *(&((struct LogoWork *) (*((u16 *) (&w->b[26])) * 4 + ((u8 *) q)))->unk_04);
        ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 4, 1, 1);
        Ct_QueueTiles(q, 0x144C0);
        Oam_AddPriority(0x226, 4, 48, 120, 0x40000000, 0);
        break;
      }

      case 3:
      {
        O_061DA0 *w = ((O_061DA0 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + (*((P_061DA0 *) ((struct Shop *) (&gShop)))).ids[(*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284];
        len = Menu_DrawText(9, 14, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
        Menu_DrawText(9, 16, w->c, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
        q = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[30];
        q = ((u8 *) q) + ((s32 *) q)[w->h[9]];
        ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 4, 1, 1);
        Ct_QueueTiles(q, 0x144C0);
        Oam_AddPriority(0x226, 4, 48, 120, 0x40000000, 0);
        k = (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).e[(*((P_061DA0 *) ((struct Shop *) (&gShop)))).ids[(*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284]];
        if (k > 9)
        {
          Ct_QueueOneTile(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[17], 0x7AE0, k / 10 + 162);
          *(&((struct MenuWork *) gSharedWork)->unk_44A) = 0x41D7;
        }
        Ct_QueueOneTile(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[17], 0x7B00, DivRem(k, 10) + 162);
        *(&((struct MenuWork *) gSharedWork)->unk_44C) = 0x41D8;
        Ct_QueueOneTile(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[17], 0x7AC0, 89);
        *(&((struct MenuWork *) gSharedWork)->unk_44E) = 0x41D6;
        break;
      }

    }

    {
      struct LogoWork *q = a + ((s32 *) a)[9];
      Menu_DrawText(len + 10, 14, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, len * 2 + 0x312, 20);
    }
  }
  if ((*((K_061DA0 *) ((struct Input *) (&gInput)))).press & 1)
  {
    (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x10 = 2;
    (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).xA = 1;
    m4aSongNumStart(0x79);
  }
  else
    if ((*((K_061DA0 *) ((struct Input *) (&gInput)))).press & 2)
  {
    m4aSongNumStart(0x26F);
    (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x8 = 0;
    (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x284 = 0;
    (*((G_061DA0 *) ((struct Menu *) (&gMenu)))).x10 = 0;
    Menu_ClearTilemapBuffer((u8 *) ((struct MenuWork *) gSharedWork));
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_062300;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_062300 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_062300;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_062300;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_062300;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_062300;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_062300;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_062300;

void Shop_BuyConfirmUpdate(s32 mode)
{
  struct ShopInfo *w0;
  struct ShopInfo *w1;
  A_062300 *w2;
  O_062300 *w3;
  u8 *a;
  struct LogoWork *q;
  u16 *e;
  s32 len;
  s32 k;
  s32 t;
  s32 m;
  s32 c;
  s32 n;
  w0 = 0;
  w1 = 0;
  w2 = 0;
  w3 = 0;
  len = 0;
  m = Money_Get();
  Shop_CopyStockToList();
  Shop_DrawBuyList();
  if ((*((K_062300 *) ((struct Input *) (&gInput)))).press & 0x10)
  {
    if ((*((G_062300 *) ((struct Menu *) (&gMenu)))).xA <= 0)
    {
      m4aSongNumStart(0x78);
      (*((G_062300 *) ((struct Menu *) (&gMenu)))).xA = 1;
    }
  }
  else
    if ((*((K_062300 *) ((struct Input *) (&gInput)))).press & 0x20)
  {
    if ((*((G_062300 *) ((struct Menu *) (&gMenu)))).xA > 0)
    {
      m4aSongNumStart(0x78);
      (*((G_062300 *) ((struct Menu *) (&gMenu)))).xA = 0;
    }
  }
  k = (*((G_062300 *) ((struct Menu *) (&gMenu)))).p426 >> 2 & 7;
  if (k > 4)
    k = 8 - k;
  Menu_DrawRowHighlight(0x1FA, 2, (*((G_062300 *) ((struct Menu *) (&gMenu)))).x8);
  {
    s32 x;
    Oam_AddPriority(0x1FA, 2, (*((G_062300 *) ((struct Menu *) (&gMenu)))).xA * 40 + (x = k + 88), k + 140, 0x80000000, 0);
  }
  Oam_AddPriority(0x20A, 2, (*((G_062300 *) ((struct Menu *) (&gMenu)))).xA * 32 + 80, 128, 0x40000000, 1);
  if ((*((G_062300 *) ((struct Menu *) (&gMenu)))).xA == 1)
    Oam_AddPriority(0x20A, 2, (*((G_062300 *) ((struct Menu *) (&gMenu)))).xA * 40 + 80, 128, 0x40000000, 1);
  Shop_DrawScrollArrows();
  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  switch ((*((P_062300 *) ((struct Shop *) (&gShop)))).kind[(*((G_062300 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_062300 *) ((struct Menu *) (&gMenu)))).x284])
  {
    case 0:
      w0 = ((I_062300 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + (*((P_062300 *) ((struct Shop *) (&gShop)))).ids[(*((G_062300 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_062300 *) ((struct Menu *) (&gMenu)))).x284];
      len = Menu_DrawText(9, 14, ((I_062300 *) w0)->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
      Shop_DrawWeaponInfo(w0);
      break;

    case 1:
      w1 = ((I_062300 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + (*((P_062300 *) ((struct Shop *) (&gShop)))).ids[(*((G_062300 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_062300 *) ((struct Menu *) (&gMenu)))).x284];
      len = Menu_DrawText(9, 14, ((I_062300 *) w1)->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
      Shop_DrawArmorInfo(w1);
      break;

    case 2:
      w2 = ((A_062300 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + (*((P_062300 *) ((struct Shop *) (&gShop)))).ids[(*((G_062300 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_062300 *) ((struct Menu *) (&gMenu)))).x284];
      len = Menu_DrawText(9, 14, w2->b + 8, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
      q = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[29];
      q = ((u8 *) q) + *(&((struct LogoWork *) (*((u16 *) (&w2->b[26])) * 4 + ((u8 *) q)))->unk_04);
      ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 4, 1, 1);
      Ct_QueueTiles(q, 0x144C0);
      Oam_AddPriority(0x226, 4, 48, 120, 0x40000000, 0);
      break;

    case 3:
      w3 = ((O_062300 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + (*((P_062300 *) ((struct Shop *) (&gShop)))).ids[(*((G_062300 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_062300 *) ((struct Menu *) (&gMenu)))).x284];
      len = Menu_DrawText(9, 14, w3->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
      q = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[30];
      q = ((u8 *) q) + ((s32 *) q)[w3->h[9]];
      ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 4, 1, 1);
      Ct_QueueTiles(q, 0x144C0);
      Oam_AddPriority(0x226, 4, 48, 120, 0x40000000, 0);
      k = (*((G_062300 *) ((struct Menu *) (&gMenu)))).e[(*((P_062300 *) ((struct Shop *) (&gShop)))).ids[(*((G_062300 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_062300 *) ((struct Menu *) (&gMenu)))).x284]];
      if (k > 9)
    {
      Ct_QueueOneTile(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[17], 0x7AE0, k / 10 + 162);
      *(&((struct MenuWork *) gSharedWork)->unk_44A) = 0x41D7;
    }
      Ct_QueueOneTile(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[17], 0x7B00, DivRem(k, 10) + 162);
      *(&((struct MenuWork *) gSharedWork)->unk_44C) = 0x41D8;
      Ct_QueueOneTile(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[17], 0x7AC0, 89);
      *(&((struct MenuWork *) gSharedWork)->unk_44E) = 0x41D6;
      break;

  }

  e = a + ((s32 *) a)[10];
  n = Menu_DrawText(len + 10, 14, e, (u8 *) ((struct MenuWork *) gSharedWork), 1, len * 2 + 0x312, 20);
  n++;
  n += Menu_DrawText(10, 16, e + n, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
  n++;
  e += n;
  Menu_DrawText(14, 16, e, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x342, 20);
  if ((*((K_062300 *) ((struct Input *) (&gInput)))).press & 1)
  {
    if ((*((G_062300 *) ((struct Menu *) (&gMenu)))).xA == 0)
    {
      switch ((*((P_062300 *) ((struct Shop *) (&gShop)))).kind[(*((G_062300 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_062300 *) ((struct Menu *) (&gMenu)))).x284])
      {
        case 0:
          c = ((I_062300 *) w0)->price;
          if (m >= c)
        {
          if (Shop_AddWeapon(w0) == 1)
          {
            Money_Add(-c);
            m4aSongNumStart(0x79);
            (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 3;
          }
          else
          {
            (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 5;
            m4aSongNumStart(0x7C);
          }
        }
        else
        {
          (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 4;
          m4aSongNumStart(0x7C);
        }
          break;

        case 1:
          c = ((I_062300 *) w1)->price;
          if (m >= c)
        {
          if (Shop_AddArmor(w1) == 1)
          {
            Money_Add(-c);
            m4aSongNumStart(0x79);
            (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 3;
          }
          else
          {
            (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 5;
            m4aSongNumStart(0x7C);
          }
        }
        else
        {
          (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 4;
          m4aSongNumStart(0x7C);
        }
          break;

        case 2:
          c = w2->price;
          if (m >= c)
        {
          if (Shop_AddAccessory(w2) == 1)
          {
            Money_Add(-c);
            m4aSongNumStart(0x79);
            (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 3;
          }
          else
          {
            (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 5;
            m4aSongNumStart(0x7C);
          }
        }
        else
        {
          (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 4;
          m4aSongNumStart(0x7C);
        }
          break;

        case 3:
          c = w3->price;
          if (m >= c)
        {
          if (Inventory_AddConsumable(w3) == 1)
          {
            Money_Add(-c);
            m4aSongNumStart(0x79);
            (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 3;
          }
          else
          {
            (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 5;
            m4aSongNumStart(0x7C);
          }
        }
        else
        {
          (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 4;
          m4aSongNumStart(0x7C);
        }
          break;

      }

    }
    else
    {
      (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 1;
      m4aSongNumStart(0x26F);
    }
  }
  else
    if ((*((K_062300 *) ((struct Input *) (&gInput)))).press & 2)
  {
    (*((G_062300 *) ((struct Menu *) (&gMenu)))).x10 = 1;
    m4aSongNumStart(0x26F);
  }
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_062844;

void Shop_BuyThanksUpdate(void)
{
  u8 *a;
  u16 *q;
  s32 k;
  Shop_CopyStockToList();
  Shop_DrawBuyList();
  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  switch (((struct Shop *) (&gShop))->unk_80[((struct Menu *) (&gMenu))->unk_08 + ((struct Menu *) (&gMenu))->unk_284])
  {
    case 0:
      Shop_DrawWeaponInfo(((I_062844 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + ((struct Shop *) (&gShop))->unk_104[((struct Menu *) (&gMenu))->unk_08 + ((struct Menu *) (&gMenu))->unk_284]);
      break;

    case 1:
      Shop_DrawArmorInfo(((I_062844 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + ((struct Shop *) (&gShop))->unk_104[((struct Menu *) (&gMenu))->unk_08 + ((struct Menu *) (&gMenu))->unk_284]);
      break;

  }

  q = a + ((s32 *) a)[11];
  k = Menu_DrawText(9, 14, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20) + 1;
  q += k;
  Menu_DrawText(9, 16, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
  Shop_DrawScrollArrows();
  if (((struct Input *) (&gInput))->unk_0A & 0xF3)
  {
    ((struct Menu *) (&gMenu))->unk_10 = 1;
    m4aSongNumStart(0x26F);
  }
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_06294C;

void Shop_NotEnoughGoldUpdate(void)
{
  u8 *a;
  Shop_CopyStockToList();
  Shop_DrawBuyList();
  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  switch (((struct Shop *) (&gShop))->unk_80[((struct Menu *) (&gMenu))->unk_08 + ((struct Menu *) (&gMenu))->unk_284])
  {
    case 0:
      Shop_DrawWeaponInfo(((I_06294C *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + ((struct Shop *) (&gShop))->unk_104[((struct Menu *) (&gMenu))->unk_08 + ((struct Menu *) (&gMenu))->unk_284]);
      break;

    case 1:
      Shop_DrawArmorInfo(((I_06294C *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + ((struct Shop *) (&gShop))->unk_104[((struct Menu *) (&gMenu))->unk_08 + ((struct Menu *) (&gMenu))->unk_284]);
      break;

  }

  Menu_DrawText(9, 14, a + ((s32 *) a)[12], (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
  Shop_DrawScrollArrows();
  if (((struct Input *) (&gInput))->unk_0A & 0xF3)
  {
    ((struct Menu *) (&gMenu))->unk_10 = 1;
    m4aSongNumStart(0x26F);
  }
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_062A34;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_062A34;

void Shop_InventoryFullUpdate(void)
{
  struct ShopInfo4 *a;
  struct LogoWork *q;
  s32 c;
  s32 fl;
  s32 m;
  s32 len;
  struct LogoWork *e;
  struct ShopInfo *w;
  q = 0;
  c = 0;
  Shop_CopyStockToList();
  Shop_DrawBuyList();
  fl = 0;
  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  switch (((struct Shop *) (&gShop))->unk_80[((struct Menu *) (&gMenu))->unk_08 + ((struct Menu *) (&gMenu))->unk_284])
  {
    case 0:
    {
      w = ((I_062A34 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + ((struct Shop *) (&gShop))->unk_104[((struct Menu *) (&gMenu))->unk_08 + ((struct Menu *) (&gMenu))->unk_284];
      c = w->unk_00[0];
      Shop_DrawWeaponInfo(w);
      q = a->unk_64 + ((s32) a);
      break;
    }

    case 1:
    {
      struct ShopInfo *w = ((I_062A34 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + ((struct Shop *) (&gShop))->unk_104[((struct Menu *) (&gMenu))->unk_08 + ((struct Menu *) (&gMenu))->unk_284];
      c = w->unk_00[0];
      Shop_DrawArmorInfo(w);
      q = a->unk_68 + ((s32) a);
      break;
    }

    case 2:
      q = a->unk_6C + ((s32) a);
      fl = 1;
      c = M2C_FIELD((struct Menu *) (&gMenu), u8 *, 4);
      break;

    case 3:
      c = M2C_FIELD((struct Menu *) (&gMenu), u8 *, 4);
      fl = 1;
      q = (((O_062A34 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + ((struct Shop *) (&gShop))->unk_104[((struct Menu *) (&gMenu))->unk_08 + ((struct Menu *) (&gMenu))->unk_284])->h;
      break;

  }

  switch (c)
  {
    case 'G':
      e = ((u8 *) a) + a->unk_40;
      break;

    case 'P':
      e = ((u8 *) a) + a->unk_44;
      break;

    case 'K':

    default:
      e = ((u8 *) a) + a->unk_3C;
      break;

  }

  if (fl == 0)
  {
    len = Menu_DrawText(9, 14, e, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
    e = ((u8 *) a) + a->unk_34;
    m = Menu_DrawText(len + 10, 14, e, (u8 *) ((struct MenuWork *) gSharedWork), 1, len * 2 + 0x312, 20);
    m++;
  }
  else
  {
    e = ((u8 *) a) + a->unk_38;
    Menu_DrawText(9, 14, e, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
    e = ((u8 *) a) + a->unk_34;
    m = Text_SkipLines(e, 1);
  }
  len = Menu_DrawText(9, 16, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
  Menu_DrawText(len + 10, 16, ((u16 *) e) + m, (u8 *) ((struct MenuWork *) gSharedWork), 1, len * 2 + 0x33E, 20);
  Shop_DrawScrollArrows();
  if (((struct Input *) (&gInput))->unk_0A & 0xF3)
  {
    ((struct Menu *) (&gMenu))->unk_10 = 1;
    m4aSongNumStart(0x26F);
  }
}

void Shop_Update(void)
{
  u8 *a;
  struct LogoWork *q;
  s32 r;
  u16 v;
  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  r = Money_Get();
  Menu_ClearTilemapBuffer((u8 *) ((struct MenuWork *) gSharedWork));
  if ((((struct Menu *) (&gMenu))->unk_0C == 0 || ((struct Menu *) (&gMenu))->unk_0C == 1) && !(((struct Shop *) (&gShop))->unk_19A & 1))
  {
    q = a + ((struct ShopInfo8 *) a)->unk_10 + ((s32 *) (a + ((struct ShopInfo8 *) a)->unk_10))[(((struct Shop *) (&gShop))->unk_18C->unk_01 - '1') * 4 + 4];
    Ct_DrawMapToScreenblock(q, 0x3BA, 8, 6, 14, 0);
    q = a + ((struct ShopInfo8 *) a)->unk_04;
    Ct_LoadOnePalette(q, 7, 0, 0);
    Ct_DrawMapToScreenblock(q, 0x3A0, 7, 6, 15, 0);
  }
  Menu_DrawTileRect(9, 19, 12, 1, 0x392, 1);
  if (!(((struct Shop *) (&gShop))->unk_19A & 1) && (v = ((struct Shop *) (&gShop))->unk_19A & 4) == 0)
  {
    ((struct Shop *) (&gShop))->unk_19A |= 4;
    if (((struct Menu *) (&gMenu))->unk_0C == 2 || ((struct Menu *) (&gMenu))->unk_0C == 3)
    {
      q = a + ((struct ShopInfo8 *) a)->unk_08;
      Ct_LoadOnePalette(q, 7, 0, 0);
      Ct_DrawMapToScreenblock(q, 0x3B8, 7, 6, 14, 3);
      q = a + ((struct ShopInfo8 *) a)->unk_10 + ((s32 *) (a + ((struct ShopInfo8 *) a)->unk_10))[(((struct Shop *) (&gShop))->unk_18C->unk_01 - '1') * 4 + 3];
      Ct_DrawMapToScreenblock(q, 0x3C8, 10, 6, 14, 0);
    }
  }
  Oam_Add256Color(0, 0, 104, 0x80000000, 0);
  Oam_Add256Color(32, 0, 136, 0x80004000, 0);
  Oam_Add256Color(48, 32, 104, 0x8000, 0);
  Oam_Add256Color(52, 32, 120, 0x8000, 0);
  Oam_Add256Color(56, 32, 136, 0x8000, 0);
  switch (((struct Menu *) (&gMenu))->unk_10)
  {
    case 0:
      if (((struct Shop *) (&gShop))->unk_188 == 0)
      ((struct Menu *) (&gMenu))->unk_0C = 0;
    else
      ((struct Menu *) (&gMenu))->unk_0C = 2;
      Shop_MainMenuUpdate();
      break;

    case 1:
      Shop_BuyListUpdate(((struct Shop *) (&gShop))->unk_188);
      break;

    case 2:
      Shop_BuyConfirmUpdate(((struct Shop *) (&gShop))->unk_188);
      break;

    case 3:
      ((void (*)(s32 a)) Shop_BuyThanksUpdate)(((struct Shop *) (&gShop))->unk_188);
      break;

    case 4:
      ((void (*)(s32 a)) Shop_NotEnoughGoldUpdate)(((struct Shop *) (&gShop))->unk_188);
      break;

    case 5:
      ((void (*)(s32 a)) Shop_InventoryFullUpdate)(((struct Shop *) (&gShop))->unk_188);
      break;

    case 6:
      Shop_SellCharacterSelect();
      break;

    case 7:
      Shop_SellCategorySelect();
      break;

    case 8:
      Shop_SellListUpdate(((struct Menu *) (&gMenu))->unk_0C);
      break;

    case 9:
      Shop_SellConfirmUpdate(((struct Menu *) (&gMenu))->unk_0C);
      break;

    case 10:
      Shop_SellThanksUpdate(((struct Menu *) (&gMenu))->unk_0C);
      break;

    case 11:
      Shop_CannotSellUpdate(((struct Menu *) (&gMenu))->unk_0C);
      break;

  }

  Menu_DrawNumber8(r, 3, 0, (u8 *) ((struct MenuWork *) gSharedWork), 16);
  if (((struct Input *) (&gInput))->unk_0A & 8)
  {
    ((struct Menu *) (&gMenu))->unk_00 = 2;
    ((struct Menu *) (&gMenu))->unk_08 = 0;
    ((struct Menu *) (&gMenu))->unk_428 |= 0x80;
  }
  Menu_QueueTilemap((u8 *) ((struct MenuWork *) gSharedWork), 7);
  if (((struct Menu *) (&gMenu))->unk_10 == 0 || ((struct Menu *) (&gMenu))->unk_10 == 6 || ((struct Menu *) (&gMenu))->unk_10 == 7 || ((struct Menu *) (&gMenu))->unk_10 == 10 && (((struct Menu *) (&gMenu))->unk_0C == 0 || ((struct Menu *) (&gMenu))->unk_0C == 1) || ((struct Menu *) (&gMenu))->unk_10 == 8 && ((struct Shop *) (&gShop))->unk_184 <= 0 || (((struct Menu *) (&gMenu))->unk_10 == 8 || ((struct Menu *) (&gMenu))->unk_10 == 9) && ((struct Menu *) (&gMenu))->unk_0C > 1 && ((struct Menu *) (&gMenu))->unk_0C == 0)
  {
    ((struct Shop *) (&gShop))->unk_19A |= 2;
    TownBg_DrawTilemaps(((struct Shop *) (&gShop))->unk_18C, 14, 0, 7, 6, 10, 1, 1, 0, 0x26A, gUnk_020320C0);
    ((struct Shop *) (&gShop))->unk_19A |= 1;
    ((struct Shop *) (&gShop))->unk_19A &= 0xFFFB;
  }
  else
  {
    ((struct Shop *) (&gShop))->unk_19A &= 0xFFFD;
    ((struct Shop *) (&gShop))->unk_19A &= 0xFFFE;
  }
}

void Shop_LoadPortrait(s32 arg0, s32 arg1)
{
  struct ShopInfo6 *p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77]))[7] + *((s32 *) (arg0 * 4 + (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77]))[7]) + 4));
  Ct_LoadOnePalette(((u8 *) p) + p->unk_04, 0, 0, 1);
  Ct_LoadOnePalette(((u8 *) p) + p->unk_04, 1, 1, 1);
  Ct_QueueTiles(((u8 *) p) + p->unk_04, arg1 + 0x10000);
  Ct_QueueTiles(((u8 *) p) + p->unk_08, arg1 + 0x10400);
  Ct_QueueTiles(((u8 *) p) + p->unk_0C, arg1 + 0x10600);
  Ct_QueueTiles(((u8 *) p) + p->unk_10, arg1 + 0x10680);
  Ct_QueueTiles(((u8 *) p) + p->unk_14, arg1 + 0x10700);
}

void Shop_DrawPortrait(u32 arg0)
{
  u32 temp_r6;
  temp_r6 = arg0 >> 5;
  Oam_Add256Color(temp_r6, 0, 0x68, 0x80000000, 0);
  Oam_Add256Color(temp_r6 + 0x20, 0, 0x88, 0x80004000, 0);
  Oam_Add256Color(temp_r6 + 0x30, 0x20, 0x68, 0x8000, 0);
  Oam_Add256Color(temp_r6 + 0x34, 0x20, 0x78, 0x8000, 0);
  Oam_Add256Color(temp_r6 + 0x38, 0x20, 0x88, 0x8000, 0);
}

void Shop_LoadBackground(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  struct LogoWork *p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77]))[4] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77]))[4]))[arg0 * 4 - 3];
  Ct_LoadOnePalette(p, arg4, 0, 0);
  Ct_LoadBgTiles(p, (arg2 << 14) + (arg3 << 5), 1);
  Ct_DrawMapToScreenblock(p, arg3, arg4, arg1, 0, 0);
}

void Shop_BuildSellWeaponList(void)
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
    u16 a[128];
    s32 n;
    u16 b[64];
    s32 m;
  } P;
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((struct Menu *) (&gMenu))->unk_04]);
  s32 k = 0;
  s32 i;
  for (i = 0; i < t->unk_10; i++)
  {
    if (i != t->unk_0E)
    {
      ((struct Shop *) (&gShop))->unk_104[k++] = i;
    }
  }

  ((struct Shop *) (&gShop))->unk_184 = k;
  Inventory_SortWeaponsDescending(((struct Shop *) (&gShop))->unk_104, 0, k - 1, ((struct Menu *) (&gMenu))->unk_04);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0631E0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0631E0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_0631E0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_0631E0;

void Shop_DrawSellWeaponList(void)
{
  s32 i;
  s32 n;
  s32 k;
  struct CustomMenuInfo *t;
  I_0631E0 *p;
  t = (struct CustomMenuInfo *) (&(*((G_0631E0 *) ((struct Menu *) (&gMenu)))).t[((struct Menu *) (&gMenu))->unk_04]);
  k = ((struct Shop *) (&gShop))->unk_184 - ((struct Menu *) (&gMenu))->unk_284;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    p = ((I_0631E0 *) (gItemsPackWeaponsOffset[0] + ((s32) gItemsPackWeaponsOffset))) + t->unk_12[((struct Shop *) (&gShop))->unk_104[i + ((struct Menu *) (&gMenu))->unk_284]];
    Menu_DrawText(0, 3 + i * 2, p->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1E6 + i * 60, 20);
    Menu_DrawNumber8(p->price >> 1, 6, 3 + i * 2, (u8 *) ((struct MenuWork *) gSharedWork), 16);
  }

}

void Shop_BuildSellArmorList(void)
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
    u16 a[128];
    s32 n;
    u16 b[64];
    s32 m;
  } P;
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((struct Menu *) (&gMenu))->unk_04]);
  s32 k = 0;
  s32 i;
  for (i = 0; i < t->unk_5A; i++)
  {
    if (i != t->unk_58)
    {
      ((struct Shop *) (&gShop))->unk_104[k++] = i;
    }
  }

  ((struct Shop *) (&gShop))->unk_184 = k;
  Inventory_SortArmor_2(((struct Shop *) (&gShop))->unk_104, 0, k - 1, ((struct Menu *) (&gMenu))->unk_04);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_063320;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_063320 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_063320;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_063320;

void Shop_DrawSellArmorList(void)
{
  s32 i;
  s32 n;
  s32 k;
  struct CustomMenuInfo *t;
  I_063320 *p;
  t = (struct CustomMenuInfo *) (&(*((G_063320 *) ((struct Menu *) (&gMenu)))).t[((struct Menu *) (&gMenu))->unk_04]);
  k = ((struct Shop *) (&gShop))->unk_184 - ((struct Menu *) (&gMenu))->unk_284;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    p = ((I_063320 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + t->unk_5C[((struct Shop *) (&gShop))->unk_104[i + ((struct Menu *) (&gMenu))->unk_284]];
    Menu_DrawText(0, 3 + i * 2, p->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1E6 + i * 60, 20);
    Menu_DrawNumber8(p->price >> 1, 6, 3 + i * 2, (u8 *) ((struct MenuWork *) gSharedWork), 16);
  }

}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } TT_0633F8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; TT_0633F8 t[3]; u16 dn; u16 d[30]; } GG_0633F8;

void Shop_BuildSellAccessoryList(void)
{
  s32 i;
  s32 n;
  struct ShopInfo9 *t;
  n = 0;
  for (i = 1; i < ((struct Menu *) (&gMenu))->unk_200; i++)
  {
    t = (*((GG_0633F8 *) ((struct Menu *) (&gMenu)))).t;
    if (i == t->unk_A0[0] || i == t->unk_A0[1])
      continue;
    t = &(*((GG_0633F8 *) ((struct Menu *) (&gMenu)))).t[1];
    if (i == t->unk_A0[0] || i == t->unk_A0[1])
      continue;
    t = &(*((GG_0633F8 *) ((struct Menu *) (&gMenu)))).t[2];
    if (i == t->unk_A0[0] || i == t->unk_A0[1])
      continue;
    ((struct Shop *) (&gShop))->unk_104[n++] = i;
  }

  ((struct Shop *) (&gShop))->unk_184 = n;
  Inventory_SortAccessoriesDescending(((struct Shop *) (&gShop))->unk_104, 0, ((struct Shop *) (&gShop))->unk_184 - 1);
}

typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_0634B0;

void Shop_DrawSellAccessoryList(void)
{
  s32 i;
  s32 n;
  s32 k;
  A_0634B0 *p;
  k = ((struct Shop *) (&gShop))->unk_184 - ((struct Menu *) (&gMenu))->unk_284;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    p = ((A_0634B0 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + ((struct Menu *) (&gMenu))->unk_202[((struct Shop *) (&gShop))->unk_104[i + ((struct Menu *) (&gMenu))->unk_284]];
    Menu_DrawText(0, 3 + i * 2, ((u16 *) p->b) + 4, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1E6 + i * 60, 20);
    Menu_DrawNumber8(p->price >> 1, 6, 3 + i * 2, (u8 *) ((struct MenuWork *) gSharedWork), 16);
    Menu_DrawText(15, 3 + i * 2, p->c, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x204 + i * 60, 20);
  }

}

void Shop_BuildSellConsumableList(void)
{
  s32 i;
  s32 n;
  n = 0;
  for (i = 0; i < 7; i++)
    if (((struct Menu *) (&gMenu))->unk_392[i] > 0 || ((struct Menu *) (&gMenu))->unk_39A[i] > 0)
  {
    ((struct Shop *) (&gShop))->unk_104[n] = i;
    n++;
  }

  ((struct Shop *) (&gShop))->unk_184 = n;
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_0635F0;

void Shop_DrawSellConsumableList(void)
{
  s32 i;
  s32 n;
  s32 k;
  O_0635F0 *p;
  k = ((struct Shop *) (&gShop))->unk_184 - ((struct Menu *) (&gMenu))->unk_284;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    p = ((O_0635F0 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + ((struct Shop *) (&gShop))->unk_104[i + ((struct Menu *) (&gMenu))->unk_284];
    Menu_DrawText(0, 3 + i * 2, p->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1E6 + i * 60, 20);
    Menu_DrawNumber8(p->price >> 1, 6, 3 + i * 2, (u8 *) ((struct MenuWork *) gSharedWork), 16);
    Menu_DrawText(15, 3 + i * 2, p->h + 10, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x204 + i * 60, 20);
  }

}

void Shop_SellCharacterSelect(void)
{
  u8 *a;
  s32 v[3];
  s32 n;
  s32 len;
  s32 t;
  struct LogoWork *q;
  n = 0;
  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  q = a + ((s32 *) a)[18];
  Menu_DrawText(9, 14, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
  len = 0;
  if (((struct Menu *) (&gMenu))->unk_428 & 1)
  {
    q = a + ((s32 *) a)[15];
    len = Menu_DrawText(1, 3, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
    len++;
    v[n] = 0;
    n++;
  }
  if (((struct Menu *) (&gMenu))->unk_428 & 2)
  {
    q = a + ((s32 *) a)[16];
    len += Menu_DrawText(1, n * 2 + 3, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, len * 2 + 0x33E, 20);
    len++;
    v[n] = 1;
    n++;
  }
  if (((struct Menu *) (&gMenu))->unk_428 & 4)
  {
    q = a + ((s32 *) a)[17];
    Menu_DrawText(1, n * 2 + 3, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, len * 2 + 0x33E, 20);
    v[n] = 2;
    n++;
  }
  if (((struct Input *) (&gInput))->unk_0C & 0x40)
  {
    if (((struct Shop *) (&gShop))->unk_192[((struct Menu *) (&gMenu))->unk_0C] <= 0)
      ((struct Shop *) (&gShop))->unk_192[((struct Menu *) (&gMenu))->unk_0C] = 0;
    else
    {
      ((struct Shop *) (&gShop))->unk_192[((struct Menu *) (&gMenu))->unk_0C]--;
      m4aSongNumStart(0x78);
    }
  }
  else
    if (((struct Input *) (&gInput))->unk_0C & 0x80)
  {
    if (((struct Shop *) (&gShop))->unk_192[((struct Menu *) (&gMenu))->unk_0C] >= n - 1)
      ((struct Shop *) (&gShop))->unk_192[((struct Menu *) (&gMenu))->unk_0C] = n - 1;
    else
    {
      ((struct Shop *) (&gShop))->unk_192[((struct Menu *) (&gMenu))->unk_0C]++;
      m4aSongNumStart(0x78);
    }
  }
  t = ((struct Menu *) (&gMenu))->unk_426 >> 2 & 7;
  if (t > 4)
    t = 8 - t;
  Menu_DrawCursorRow(0x1FA, 2, ((struct Shop *) (&gShop))->unk_192[((struct Menu *) (&gMenu))->unk_0C], ((struct Menu *) (&gMenu))->unk_426);
  if (((struct Input *) (&gInput))->unk_0A & 1)
  {
    ((struct Menu *) (&gMenu))->unk_04 = v[((struct Shop *) (&gShop))->unk_192[((struct Menu *) (&gMenu))->unk_0C]];
    ((struct Menu *) (&gMenu))->unk_08 = 0;
    ((struct Menu *) (&gMenu))->unk_284 = 0;
    switch (((struct Menu *) (&gMenu))->unk_0C)
    {
      case 0:
        Shop_BuildSellWeaponList();
        break;

      case 1:
        Shop_BuildSellArmorList();
        break;

      case 2:
        Shop_BuildSellAccessoryList();
        break;

      case 3:
        Shop_BuildSellConsumableList();
        break;

    }

    ((struct Menu *) (&gMenu))->unk_10 = 8;
    m4aSongNumStart(0x79);
  }
  else
    if (((struct Input *) (&gInput))->unk_0A & 2)
  {
    m4aSongNumStart(0x26F);
    ((struct Menu *) (&gMenu))->unk_08 = 0;
    ((struct Menu *) (&gMenu))->unk_284 = 0;
    ((struct Menu *) (&gMenu))->unk_10 = 7;
  }
}

void Shop_SellCategorySelect(void)
{
  u8 *a;
  struct LogoWork *e;
  s32 n;
  s32 s;
  s32 t;
  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  a += ((struct LogoWork *) a)->unk_4C;
  e = a;
  n = Menu_DrawText(9, 14, e, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
  n++;
  s = n;
  n += Menu_DrawText(1, 3, ((u16 *) e) + n, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
  n++;
  n += Menu_DrawText(1, 5, ((u16 *) e) + n, (u8 *) ((struct MenuWork *) gSharedWork), 1, (n - s) * 2 + 0x33E, 20);
  n++;
  n += Menu_DrawText(1, 7, ((u16 *) e) + n, (u8 *) ((struct MenuWork *) gSharedWork), 1, (n - s) * 2 + 0x33E, 20);
  n++;
  Menu_DrawText(1, 9, ((u16 *) e) + n, (u8 *) ((struct MenuWork *) gSharedWork), 1, (n - s) * 2 + 0x33E, 20);
  if (((struct Input *) (&gInput))->unk_0C & 0x40)
  {
    if (((struct Shop *) (&gShop))->unk_196 <= 0)
      ((struct Shop *) (&gShop))->unk_196 = 0;
    else
    {
      ((struct Shop *) (&gShop))->unk_196--;
      m4aSongNumStart(0x78);
    }
  }
  else
    if (((struct Input *) (&gInput))->unk_0C & 0x80)
  {
    if (((struct Shop *) (&gShop))->unk_196 > 2)
      ((struct Shop *) (&gShop))->unk_196 = 3;
    else
    {
      ((struct Shop *) (&gShop))->unk_196++;
      m4aSongNumStart(0x78);
    }
  }
  t = ((struct Menu *) (&gMenu))->unk_426 >> 2 & 7;
  if (t > 4)
    t = 8 - t;
  Menu_DrawCursorRow(0x1FA, 2, ((struct Shop *) (&gShop))->unk_196, ((struct Menu *) (&gMenu))->unk_426);
  if (((struct Input *) (&gInput))->unk_0A & 1)
  {
    m4aSongNumStart(0x79);
    ((struct Menu *) (&gMenu))->unk_0C = ((struct Shop *) (&gShop))->unk_196;
    ((struct Menu *) (&gMenu))->unk_08 = 0;
    ((struct Menu *) (&gMenu))->unk_284 = 0;
    if (((struct Menu *) (&gMenu))->unk_0C == 0 || ((struct Menu *) (&gMenu))->unk_0C == 1)
      ((struct Menu *) (&gMenu))->unk_10 = 6;
    else
    {
      switch (((struct Menu *) (&gMenu))->unk_0C)
      {
        case 0:
          Shop_BuildSellWeaponList();
          break;

        case 1:
          Shop_BuildSellArmorList();
          break;

        case 2:
          Shop_BuildSellAccessoryList();
          break;

        case 3:
          Shop_BuildSellConsumableList();
          break;

      }

      ((struct Menu *) (&gMenu))->unk_10 = 8;
    }
  }
  else
    if (((struct Input *) (&gInput))->unk_0A & 2)
  {
    m4aSongNumStart(0x26F);
    ((struct Menu *) (&gMenu))->unk_08 = 0;
    ((struct Menu *) (&gMenu))->unk_284 = 0;
    ((struct Menu *) (&gMenu))->unk_10 = 0;
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_063B48;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_063B48 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_063B48;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_063B48;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_063B48;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_063B48;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_063B48;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_063B48;

void Shop_SellListUpdate(s32 arg)
{
  struct ShopInfo *w0;
  struct ShopInfo *w1;
  A_063B48 *w2;
  O_063B48 *w3;
  struct CustomMenuInfo *t;
  u8 *a;
  struct LogoWork *q;
  struct LogoWork *e;
  s32 len;
  s32 k;
  s32 n;
  u16 v;
  w0 = 0;
  w1 = 0;
  w2 = 0;
  w3 = 0;
  t = (struct CustomMenuInfo *) (&(*((G_063B48 *) ((struct Menu *) (&gMenu)))).t[(*((G_063B48 *) ((struct Menu *) (&gMenu)))).cur]);
  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  switch (arg)
  {
    case 0:
      Shop_BuildSellWeaponList();
      break;

    case 1:
      Shop_BuildSellArmorList();
      break;

    case 2:
      Shop_BuildSellAccessoryList();
      break;

    case 3:
      Shop_BuildSellConsumableList();
      break;

  }

  if ((*((P_063B48 *) ((struct Shop *) (&gShop)))).n <= 0)
  {
    struct LogoWork *q = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
    q = ((u8 *) q) + ((s32 *) q)[23];
    Menu_DrawText(9, 14, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
    if (!((*((K_063B48 *) ((struct Input *) (&gInput)))).press & 0xF3))
      return;
    (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 = 0;
    (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 = 0;
    if (arg == 0 || arg == 1)
      (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x10 = 6;
    else
      (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x10 = 7;
    return;
  }
  if ((*((K_063B48 *) ((struct Input *) (&gInput)))).rep & 0x40)
  {
    (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8--;
    if ((*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 >= 0 || (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 > 0)
      m4aSongNumStart(0x78);
    if ((*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 < 0)
    {
      if ((*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 > 0)
        (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284--;
      (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 = 0;
    }
  }
  else
    if ((*((K_063B48 *) ((struct Input *) (&gInput)))).rep & 0x80)
  {
    (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8++;
    if ((*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 <= (*((P_063B48 *) ((struct Shop *) (&gShop)))).n - 1)
      m4aSongNumStart(0x78);
    if ((*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 > 4)
    {
      if ((*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 + 5 < (*((P_063B48 *) ((struct Shop *) (&gShop)))).n)
        (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284++;
      (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 = 4;
    }
  }
  v = (*((K_063B48 *) ((struct Input *) (&gInput)))).press & 0x10;
  if (v)
  {
    if ((*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 + 5 < (*((P_063B48 *) ((struct Shop *) (&gShop)))).n)
      m4aSongNumStart(0x78);
    (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 += 5;
    if ((*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 + 5 > (*((P_063B48 *) ((struct Shop *) (&gShop)))).n)
    {
      (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 = (*((P_063B48 *) ((struct Shop *) (&gShop)))).n - 5;
      if ((*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 < 0)
        (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 = 0;
    }
  }
  else
    if ((*((K_063B48 *) ((struct Input *) (&gInput)))).press & 0x20)
  {
    if ((*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 > 0)
      m4aSongNumStart(0x78);
    (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 -= 5;
    if ((*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 < 0)
      (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 = 0;
  }
  switch (arg)
  {
    case 0:
      Shop_DrawSellWeaponList();
      break;

    case 1:
      Shop_DrawSellArmorList();
      break;

    case 2:
      Shop_DrawSellAccessoryList();
      break;

    case 3:
      Shop_DrawSellConsumableList();
      break;

  }

  if ((*((P_063B48 *) ((struct Shop *) (&gShop)))).n > 0)
  {
    len = 0;
    if ((*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 > (*((P_063B48 *) ((struct Shop *) (&gShop)))).n - 1)
      (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 = (*((P_063B48 *) ((struct Shop *) (&gShop)))).n - 1;
    if ((*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 > 4)
      (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 = 4;
    k = (*((G_063B48 *) ((struct Menu *) (&gMenu)))).p426 >> 2 & 7;
    if (k > 4)
      k = 8 - k;
    Menu_DrawCursorRow(0x1FA, 2, (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8, (*((G_063B48 *) ((struct Menu *) (&gMenu)))).p426);
    switch (arg)
    {
      case 0:
        w0 = ((I_063B48 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + ((T_063B48 *) t)->a[(*((P_063B48 *) ((struct Shop *) (&gShop)))).ids[(*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284]];
        len = Menu_DrawText(9, 14, ((I_063B48 *) w0)->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
        Shop_DrawWeaponInfo(w0);
        break;

      case 1:
        w1 = ((I_063B48 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + ((T_063B48 *) t)->b[(*((P_063B48 *) ((struct Shop *) (&gShop)))).ids[(*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284]];
        len = Menu_DrawText(9, 14, ((I_063B48 *) w1)->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
        Shop_DrawArmorInfo(w1);
        break;

      case 2:
        w2 = ((A_063B48 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + (*((G_063B48 *) ((struct Menu *) (&gMenu)))).d[(*((P_063B48 *) ((struct Shop *) (&gShop)))).ids[(*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284]];
        len = Menu_DrawText(9, 14, w2->b + 8, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
        q = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[29];
        q = ((u8 *) q) + *(&((struct LogoWork *) (*((u16 *) (&w2->b[26])) * 4 + ((u8 *) q)))->unk_04);
        ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 4, 1, 1);
        Ct_QueueTiles(q, 0x144C0);
        Oam_AddPriority(0x226, 4, 48, 120, 0x40000000, 0);
        break;

      case 3:
        w3 = ((O_063B48 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + (*((P_063B48 *) ((struct Shop *) (&gShop)))).ids[(*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284];
        len = Menu_DrawText(9, 14, w3->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
        q = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[30];
        q = ((u8 *) q) + ((s32 *) q)[w3->h[9]];
        ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 4, 1, 1);
        Ct_QueueTiles(q, 0x144C0);
        Oam_AddPriority(0x226, 4, 48, 120, 0x40000000, 0);
        k = (*((G_063B48 *) ((struct Menu *) (&gMenu)))).e[(*((P_063B48 *) ((struct Shop *) (&gShop)))).ids[(*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284]];
        if (k > 9)
      {
        Ct_QueueOneTile(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[17], 0x7AE0, k / 10 + 162);
        *(&((struct MenuWork *) gSharedWork)->unk_44A) = 0x41D7;
      }
        Ct_QueueOneTile(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[17], 0x7B00, DivRem(k, 10) + 162);
        *(&((struct MenuWork *) gSharedWork)->unk_44C) = 0x41D8;
        Ct_QueueOneTile(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[17], 0x7AC0, 89);
        *(&((struct MenuWork *) gSharedWork)->unk_44E) = 0x41D6;
        break;

    }

    e = a + ((s32 *) a)[20];
    n = Menu_DrawText(len + 10, 14, e, (u8 *) ((struct MenuWork *) gSharedWork), 1, len * 2 + 0x312, 20);
    n++;
    switch (arg)
    {
      case 0:
        len = Menu_DrawNumber8(((I_063B48 *) w0)->price >> 1, 9, 16, (u8 *) ((struct MenuWork *) gSharedWork), 0x410);
        break;

      case 1:
        len = Menu_DrawNumber8(((I_063B48 *) w1)->price >> 1, 9, 16, (u8 *) ((struct MenuWork *) gSharedWork), 0x410);
        break;

      case 2:
        len = Menu_DrawNumber8(w2->price >> 1, 9, 16, (u8 *) ((struct MenuWork *) gSharedWork), 0x410);
        break;

      case 3:
        len = Menu_DrawNumber8(w3->price >> 1, 9, 16, (u8 *) ((struct MenuWork *) gSharedWork), 0x410);
        break;

    }

    n += Menu_DrawText(len + 9, 16, ((u16 *) e) + n, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
    n++;
    Menu_DrawText(len + 14, 16, ((u16 *) e) + n, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x348, 20);
  }
  Shop_DrawScrollArrows();
  if ((*((K_063B48 *) ((struct Input *) (&gInput)))).press & 1)
  {
    (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x10 = 9;
    (*((G_063B48 *) ((struct Menu *) (&gMenu)))).xA = 1;
    m4aSongNumStart(0x79);
  }
  if ((*((K_063B48 *) ((struct Input *) (&gInput)))).press & 2)
  {
    m4aSongNumStart(0x26F);
    (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x8 = 0;
    (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x284 = 0;
    if (arg == 0 || arg == 1)
      (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x10 = 6;
    else
      (*((G_063B48 *) ((struct Menu *) (&gMenu)))).x10 = 7;
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_064214;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_064214 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_064214;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_064214;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_064214;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_064214;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_064214;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_064214;

void Shop_SellConfirmUpdate(s32 arg)
{
  struct ShopInfo *w0;
  struct ShopInfo *w1;
  A_064214 *w2;
  O_064214 *w3;
  struct CustomMenuInfo *t;
  u8 *a;
  struct LogoWork *q;
  u16 *e;
  s32 len;
  s32 k;
  s32 n;
  s32 pr;
  s32 keep;
  u16 v;
  w0 = 0;
  w1 = 0;
  w2 = 0;
  w3 = 0;
  len = 0;
  pr = 0;
  t = (struct CustomMenuInfo *) (&(*((G_064214 *) ((struct Menu *) (&gMenu)))).t[(*((G_064214 *) ((struct Menu *) (&gMenu)))).cur]);
  Money_Get();
  switch (arg)
  {
    case 0:
      Shop_BuildSellWeaponList();
      Shop_DrawSellWeaponList();
      break;

    case 1:
      Shop_BuildSellArmorList();
      Shop_DrawSellArmorList();
      break;

    case 2:
      Shop_BuildSellAccessoryList();
      Shop_DrawSellAccessoryList();
      break;

    case 3:
      Shop_DrawSellConsumableList();
      break;

  }

  v = (*((K_064214 *) ((struct Input *) (&gInput)))).press & 0x10;
  if (v)
  {
    if ((*((G_064214 *) ((struct Menu *) (&gMenu)))).xA <= 0)
    {
      m4aSongNumStart(0x78);
      (*((G_064214 *) ((struct Menu *) (&gMenu)))).xA = 1;
    }
  }
  else
    if ((*((K_064214 *) ((struct Input *) (&gInput)))).press & 0x20)
  {
    if ((*((G_064214 *) ((struct Menu *) (&gMenu)))).xA > 0)
    {
      m4aSongNumStart(0x78);
      (*((G_064214 *) ((struct Menu *) (&gMenu)))).xA = 0;
    }
  }
  k = (*((G_064214 *) ((struct Menu *) (&gMenu)))).p426 >> 2 & 7;
  if (k > 4)
    k = 8 - k;
  Menu_DrawRowHighlight(0x1FA, 2, (*((G_064214 *) ((struct Menu *) (&gMenu)))).x8);
  {
    s32 x;
    Oam_AddPriority(0x1FA, 2, (*((G_064214 *) ((struct Menu *) (&gMenu)))).xA * 40 + (x = k + 88), k + 140, 0x80000000, 0);
  }
  Oam_AddPriority(0x20A, 2, (*((G_064214 *) ((struct Menu *) (&gMenu)))).xA * 32 + 80, 128, 0x40000000, 1);
  if ((*((G_064214 *) ((struct Menu *) (&gMenu)))).xA == 1)
    Oam_AddPriority(0x20A, 2, (*((G_064214 *) ((struct Menu *) (&gMenu)))).xA * 40 + 80, 128, 0x40000000, 1);
  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  switch (arg)
  {
    case 0:
      w0 = ((I_064214 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + ((T_064214 *) t)->a[(*((P_064214 *) ((struct Shop *) (&gShop)))).ids[(*((G_064214 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_064214 *) ((struct Menu *) (&gMenu)))).x284]];
      len = Menu_DrawText(9, 14, ((I_064214 *) w0)->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
      pr = ((I_064214 *) w0)->price;
      Shop_DrawWeaponInfo(w0);
      break;

    case 1:
      w1 = ((I_064214 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + ((T_064214 *) t)->b[(*((P_064214 *) ((struct Shop *) (&gShop)))).ids[(*((G_064214 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_064214 *) ((struct Menu *) (&gMenu)))).x284]];
      len = Menu_DrawText(9, 14, ((I_064214 *) w1)->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
      pr = ((I_064214 *) w1)->price;
      Shop_DrawArmorInfo(w1);
      break;

    case 2:
      w2 = ((A_064214 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + (*((G_064214 *) ((struct Menu *) (&gMenu)))).d[(*((P_064214 *) ((struct Shop *) (&gShop)))).ids[(*((G_064214 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_064214 *) ((struct Menu *) (&gMenu)))).x284]];
      len = Menu_DrawText(9, 14, w2->b + 8, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
      pr = w2->price;
      q = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[29];
      q = ((u8 *) q) + *(&((struct LogoWork *) (*((u16 *) (&w2->b[26])) * 4 + ((u8 *) q)))->unk_04);
      ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 4, 1, 1);
      Ct_QueueTiles(q, 0x144C0);
      Oam_AddPriority(0x226, 4, 48, 120, 0x40000000, 0);
      break;

    case 3:
      w3 = ((O_064214 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + (*((P_064214 *) ((struct Shop *) (&gShop)))).ids[(*((G_064214 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_064214 *) ((struct Menu *) (&gMenu)))).x284];
      len = Menu_DrawText(9, 14, w3->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20);
      pr = w3->price;
      q = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[30];
      q = ((u8 *) q) + ((s32 *) q)[w3->h[9]];
      ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 4, 1, 1);
      Ct_QueueTiles(q, 0x144C0);
      Oam_AddPriority(0x226, 4, 48, 120, 0x40000000, 0);
      k = (*((G_064214 *) ((struct Menu *) (&gMenu)))).e[(*((P_064214 *) ((struct Shop *) (&gShop)))).ids[(*((G_064214 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_064214 *) ((struct Menu *) (&gMenu)))).x284]];
      if (k > 9)
    {
      Ct_QueueOneTile(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[17], 0x7AE0, k / 10 + 162);
      *(&((struct MenuWork *) gSharedWork)->unk_44A) = 0x41D7;
    }
      Ct_QueueOneTile(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[17], 0x7B00, DivRem(k, 10) + 162);
      *(&((struct MenuWork *) gSharedWork)->unk_44C) = 0x41D8;
      Ct_QueueOneTile(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[17], 0x7AC0, 89);
      *(&((struct MenuWork *) gSharedWork)->unk_44E) = 0x41D6;
      break;

  }

  e = a + ((s32 *) a)[21];
  n = Menu_DrawText(len + 10, 14, e, (u8 *) ((struct MenuWork *) gSharedWork), 1, len * 2 + 0x312, 20);
  n++;
  n += Menu_DrawText(10, 16, e + n, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
  n++;
  e += n;
  Menu_DrawText(14, 16, e, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x342, 20);
  Shop_DrawScrollArrows();
  if ((*((K_064214 *) ((struct Input *) (&gInput)))).press & 1)
  {
    if ((*((G_064214 *) ((struct Menu *) (&gMenu)))).xA == 0)
    {
      if (pr <= 0)
      {
        (*((G_064214 *) ((struct Menu *) (&gMenu)))).x10 = 11;
        m4aSongNumStart(0x7C);
      }
      else
      {
        keep = 0;
        m4aSongNumStart(0x79);
        switch (arg)
        {
          case 0:
            Money_Add(((I_064214 *) w0)->price >> 1);
            Inventory_RemoveWeapon((*((P_064214 *) ((struct Shop *) (&gShop)))).ids[(*((G_064214 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_064214 *) ((struct Menu *) (&gMenu)))).x284]);
            break;

          case 1:
            Money_Add(((I_064214 *) w1)->price >> 1);
            Inventory_RemoveArmor((*((P_064214 *) ((struct Shop *) (&gShop)))).ids[(*((G_064214 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_064214 *) ((struct Menu *) (&gMenu)))).x284]);
            break;

          case 2:
            Money_Add(w2->price >> 1);
            Inventory_RemoveAccessory((*((P_064214 *) ((struct Shop *) (&gShop)))).ids[(*((G_064214 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_064214 *) ((struct Menu *) (&gMenu)))).x284]);
            break;

          case 3:
            Money_Add(w3->price >> 1);
            Inventory_RemoveConsumable((*((P_064214 *) ((struct Shop *) (&gShop)))).ids[(*((G_064214 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_064214 *) ((struct Menu *) (&gMenu)))).x284]);
            k = (*((P_064214 *) ((struct Shop *) (&gShop)))).ids[(*((G_064214 *) ((struct Menu *) (&gMenu)))).x8 + (*((G_064214 *) ((struct Menu *) (&gMenu)))).x284];
            if ((*((G_064214 *) ((struct Menu *) (&gMenu)))).f[k] > 0 || (*((G_064214 *) ((struct Menu *) (&gMenu)))).e[k] > 0)
            keep = 1;
            break;

        }

        (*((G_064214 *) ((struct Menu *) (&gMenu)))).x10 = 10;
        if (!keep)
        {
          (*((P_064214 *) ((struct Shop *) (&gShop)))).n--;
          if ((*((P_064214 *) ((struct Shop *) (&gShop)))).n <= (*((G_064214 *) ((struct Menu *) (&gMenu)))).xA)
            (*((G_064214 *) ((struct Menu *) (&gMenu)))).xA = (*((P_064214 *) ((struct Shop *) (&gShop)))).n - 1;
          if ((*((G_064214 *) ((struct Menu *) (&gMenu)))).x284 > 0 && (*((P_064214 *) ((struct Shop *) (&gShop)))).n - (*((G_064214 *) ((struct Menu *) (&gMenu)))).x284 < 5)
            (*((G_064214 *) ((struct Menu *) (&gMenu)))).x284--;
        }
      }
    }
    else
    {
      (*((G_064214 *) ((struct Menu *) (&gMenu)))).x10 = 8;
      m4aSongNumStart(0x26F);
    }
  }
  else
    if ((*((K_064214 *) ((struct Input *) (&gInput)))).press & 2)
  {
    (*((G_064214 *) ((struct Menu *) (&gMenu)))).x10 = 8;
    m4aSongNumStart(0x26F);
  }
}

void Shop_SellThanksUpdate(s32 arg0)
{
  u8 *a;
  u16 *p;
  s32 n;
  switch (arg0)
  {
    case 0:
      Shop_BuildSellWeaponList();
      Shop_DrawSellWeaponList();
      break;

    case 1:
      Shop_BuildSellArmorList();
      Shop_DrawSellArmorList();
      break;

    case 2:
      Shop_BuildSellAccessoryList();
      Shop_DrawSellAccessoryList();
      break;

    case 3:
      Shop_BuildSellConsumableList();
      Shop_DrawSellConsumableList();
      break;

  }

  if (((struct Shop *) (&gShop))->unk_184 > 0)
  {
    a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
    a += ((struct LogoWork *) a)->unk_58;
    p = a;
    n = Menu_DrawText(9, 14, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20) + 1;
    p += n;
    Menu_DrawText(9, 16, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
    Shop_DrawScrollArrows();
    if (!(((struct Input *) (&gInput))->unk_0A & 0xF3))
      return;
  }
  ((struct Menu *) (&gMenu))->unk_10 = 8;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0649E0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0649E0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_0649E0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_0649E0;

void Shop_CannotSellUpdate(s32 arg0)
{
  u8 *a;
  u16 *q;
  s32 n;
  struct CustomMenuInfo *t;
  struct ShopInfo *w = 0;
  struct ShopInfo *d = 0;
  t = (struct CustomMenuInfo *) (&(*((G_0649E0 *) ((struct Menu *) (&gMenu)))).t[((struct Menu *) (&gMenu))->unk_04]);
  switch (arg0)
  {
    case 0:
      Shop_BuildSellWeaponList();
      Shop_DrawSellWeaponList();
      break;

    case 1:
      Shop_BuildSellArmorList();
      Shop_DrawSellArmorList();
      break;

    case 2:
      Shop_BuildSellAccessoryList();
      Shop_DrawSellAccessoryList();
      break;

    case 3:
      Shop_DrawSellConsumableList();
      break;

  }

  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  switch (arg0)
  {
    case 0:
      w = ((I_0649E0 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + t->unk_12[((struct Shop *) (&gShop))->unk_104[((struct Menu *) (&gMenu))->unk_08 + ((struct Menu *) (&gMenu))->unk_284]];
      break;

    case 1:
      d = ((I_0649E0 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + t->unk_5C[((struct Shop *) (&gShop))->unk_104[((struct Menu *) (&gMenu))->unk_08 + ((struct Menu *) (&gMenu))->unk_284]];
      break;

    case 2:

    case 3:
      break;

  }

  q = a + ((s32 *) a)[24];
  n = Menu_DrawText(9, 14, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x312, 20) + 1;
  q += n;
  Menu_DrawText(9, 16, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x33E, 20);
  switch (arg0)
  {
    case 0:
      Shop_DrawWeaponInfo(w);
      break;

    case 1:
      Shop_DrawArmorInfo(d);
      break;

  }

  Shop_DrawScrollArrows();
  if (((struct Input *) (&gInput))->unk_0A & 0xF3)
    ((struct Menu *) (&gMenu))->unk_10 = 8;
}

void Sound_Init(void)
{
  m4aSoundInit();
}

void Sound_Main(s32 arg0)
{
  m4aSoundMain();
}

typedef struct { s32 *p; s32 b, c; } SA_064B94;
typedef struct { s32 p; u16 k; u16 z; } SB_064B94;
extern SA_064B94 gMPlayTable_064B94[] __asm__("gMPlayTable");
extern SB_064B94 gSongTable_064B94[] __asm__("gSongTable");
void m4aSongNumStart_064B94(u16 a) __asm__("m4aSongNumStart");

void Sound_StopSongIfCurrent(u16 s)
{
  SB_064B94 *t = gSongTable_064B94;
  struct SoundInfo *e = (struct SoundInfo *) (&t[s]);
  s32 k = e->unk_04;
  if (e->unk_00 == *gMPlayTable_064B94[k].p)
  {
    m4aSongNumStart_064B94(k + 0x3D4);
  }
}

void Sound_SetMode97FC00(void)
{
  m4aSoundMode(0x97FC00);
}

void Sound_SetMode93EC00(void)
{
  m4aSoundMode(0x93EC00);
}
