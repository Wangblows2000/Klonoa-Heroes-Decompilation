#include "global.h"

void Menu_DrawMedalIcon(void)
{
  s32 v = ((s32 (*)(s32)) Party_GetMemberRank)(gMenu.characterIndex);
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
  s32 c = gMenu.characterIndex;
  struct CharacterInventory *t = (struct CharacterInventory *) (&((G *) ((u8 *) &gMenu))->t[c]);
  I *p = ((I *) (*((s32 *) &gItemsPackWeaponsOffset) + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + t->weapons[t->equippedWeapon];
  E *a = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) &gMenu))->d[arg0];
  E *b = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) &gMenu))->d[arg1];
  if (t->stats[2] < p->h[13])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v = Character_GetGrowthStat(t->stats[2], c, 0, f) + a->h[14] + b->h[14];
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
  s32 c = gMenu.characterIndex;
  struct CharacterInventory *t = (struct CharacterInventory *) (&((G *) ((u8 *) &gMenu))->t[c]);
  I *p = ((I *) (*((s32 *) &gItemsPackWeaponsOffset) + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + t->weapons[t->equippedWeapon];
  E *a = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) &gMenu))->d[arg0];
  E *b = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) &gMenu))->d[arg1];
  if (t->stats[3] < p->h[14])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v = Character_GetGrowthStat(t->stats[3], c, 1, f) + a->h[15] + b->h[15];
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
  s32 c = gMenu.characterIndex;
  struct CharacterInventory *t = (struct CharacterInventory *) (&((G *) ((u8 *) &gMenu))->t[c]);
  I *p = ((I *) (gItemsPackArmorOffset + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + t->armors[t->equippedArmor];
  E *a = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) &gMenu))->d[arg0];
  E *b = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) &gMenu))->d[arg1];
  if (t->stats[4] < p->h[13])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v = Character_GetGrowthStat(t->stats[4], c, 2, f) + a->h[16] + b->h[16];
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
  s32 c = gMenu.characterIndex;
  struct CharacterInventory *t = (struct CharacterInventory *) (&((G *) ((u8 *) &gMenu))->t[c]);
  I *p = ((I *) (gItemsPackArmorOffset + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + t->armors[t->equippedArmor];
  E *a = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) &gMenu))->d[arg0];
  E *b = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) &gMenu))->d[arg1];
  if (t->stats[5] < p->h[14])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v = Character_GetGrowthStat(t->stats[5], c, 3, f) + a->h[17] + b->h[17];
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
  s32 c = gMenu.characterIndex;
  struct CharacterInventory *t = (struct CharacterInventory *) (&((G *) ((u8 *) &gMenu))->t[c]);
  E *p = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) &gMenu))->d[arg0];
  E *q = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) &gMenu))->d[arg1];
  v = ((s16 (*)(s32, s32)) Character_CalcBaseMaxHp)(c, t->stats[0]) + p->h[18] + q->h[18];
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

typedef volatile u32 vu32_05A8BC;

void AccessoryMenu_Init(void)
{
  struct FileData *p;
  IoRegs_Set(0x04000000, 0x1360);
  IoRegs_Set(0x04000008, 0x704);
  IoRegs_Set(0x0400000A, 0x605);
  {
    vu32_05A8BC tmp = 0;
    CpuSet(&tmp, 0x06003800, 0x05000000 | 0x200);
  }
  ;
  {
    vu32_05A8BC tmp = 0;
    CpuSet(&tmp, 0x06003000, 0x05000000 | 0x200);
  }
  ;
  {
    vu32_05A8BC tmp = 0;
    CpuSet(&tmp, 0x06004000, 0x05000000 | 8);
  }
  ;
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[5];
  Ct_LoadOnePalette(p, 14, 0, 0);
  Ct_LoadOnePalette(p, 15, 1, 0);
  Ct_LoadBgTiles(p, 0x4020, 1);
  Ct_DrawMapToScreenblock(p, 1, 14, 6, 0, 0);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[8];
  Ct_LoadBgTiles(p, 0x7340, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[9];
  Ct_LoadBgTiles(p, 0x7700, 1);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[37], 10, 3, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[33];
  Ct_LoadOnePalette(p, 6, 0, 1);
  Ct_QueueTiles(p, 0x14240);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[34];
  Ct_QueueTiles(p, 0x14340);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[35];
  Ct_LoadOnePalette(p, 7, 0, 1);
  Ct_QueueTiles(p, 0x14440);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[36];
  Ct_QueueTiles(p, 0x14540);
  Menu_LoadCharacterGraphics();
  Menu_LoadDigitTiles();
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[16], 0, 0, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[16], 1, 1, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[21], 3, 0, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[21], 4, 1, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 6, 0, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 7, 1, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 8, 2, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 2, 7, 0);
  gMenu.cursor = 0;
  gMenu.listScroll = 0;
  gMenu.accessorySlot = 0;
  gMenu.menuState = 5;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05AAC4;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05AAC4 t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05AAC4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05AAC4;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05AAC4;

void AccessoryMenu_Update(void)
{
  u16 list[64];
  s16 a;
  s16 b;
  u16 c;
  s16 a2;
  s16 b2;
  u16 c2;
  s32 d;
  s32 d2;
  struct AccessoryMenuCharacter *t;
  s32 n;
  s32 i;
  s32 k;
  s32 y;
  s32 v;
  s32 w;
  struct FileData *q;
  Menu_CycleHighlightPalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[5]);
  Menu_ClearTilemapBuffer((u8 *) ((struct MenuWork *) gSharedWork));
  n = 0;
  list[n++] = 0;
  for (i = 1; i < gMenu.accessoryCount; i++)
  {
    t = (*((G_05AAC4 *) &gMenu)).t;
    if (i == t->wornAccessories[0] || i == t->wornAccessories[1])
      continue;
    t = &(*((G_05AAC4 *) &gMenu)).t[1];
    if (i == t->wornAccessories[0] || i == t->wornAccessories[1])
      continue;
    t = &(*((G_05AAC4 *) &gMenu)).t[2];
    if (i == t->wornAccessories[0] || i == t->wornAccessories[1])
      continue;
    list[n++] = i;
  }

  Inventory_SortAccessoriesDescending(list, 1, n - 1);
  t = (struct CharacterInventory *) (&(*((G_05AAC4 *) &gMenu)).t[gMenu.characterIndex]);
  if (gMenu.cursor <= 1)
  {
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[33], 6, gMenuCursorPaletteCycle[DivRem(gMenu.frameCounter >> 3, 6)], 1);
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[35], 7, 0, 1);
  }
  else
  {
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[33], 6, 0, 1);
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[35], 7, gMenuCursorPaletteCycle[DivRem(gMenu.frameCounter >> 3, 6)], 1);
  }
  if (gMenu.cursor <= 1 && gInput.pressedKeys & 2)
  {
    m4aSongNumStart(0x26F);
    if (gMenu.menuFlags & 0x80)
      gMenu.menuState = 8;
    else
      if (gMenu.menuFlags & 8)
    {
      ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) Character_GetStageResults)(gMenu.characterIndex, &a, &b, &c, &d);
      gMenu.shownExp = c;
      gMenu.shownMoney = d;
      gMenu.menuState = 0;
      gMenu.cursor = 0;
      return;
    }
    else
    {
      Game_LeaveMenu();
      return;
    }
  }
  if ((gMenu.menuFlags & 7) != 1 && (gMenu.menuFlags & 7) != 2 && (gMenu.menuFlags & 7) != 4)
  {
    if (gGameState.buttonSetting == 0)
      Menu_DrawTileRect(0, 19, 15, 1, 0x19A, 14);
    else
      Menu_DrawTileRect(15, 19, 15, 1, 0x1C7, 14);
  }
  if (gGameState.buttonSetting == 0)
    Menu_DrawTileRect(15, 19, 15, 1, 0x1A9, 14);
  else
    Menu_DrawTileRect(0, 19, 15, 1, 0x1B8, 14);
  if (gMenu.cursor <= 1)
  {
    if (gInput.pressedKeys & 0x40)
    {
      m4aSongNumStart(0x78);
      gMenu.accessorySlot--;
      if (gMenu.accessorySlot < 0)
        gMenu.accessorySlot = 1;
    }
    else
      if (gInput.pressedKeys & 0x80)
    {
      m4aSongNumStart(0x78);
      gMenu.accessorySlot++;
      if (gMenu.accessorySlot > 1)
        gMenu.accessorySlot = 0;
    }
    if (gInput.pressedKeys & 1)
    {
      m4aSongNumStart(0x79);
      gMenu.cursor = 2;
    }
  }
  else
  {
    if (gInput.repeatKeys & 0x40)
    {
      gMenu.cursor--;
      if (n > 0 && (gMenu.cursor > 1 || gMenu.listScroll > 0))
        m4aSongNumStart(0x78);
      if (gMenu.cursor <= 1)
      {
        if (gMenu.listScroll > 0)
          gMenu.listScroll--;
        gMenu.cursor = 2;
      }
    }
    else
      if (gInput.repeatKeys & 0x80)
    {
      gMenu.cursor++;
      if (n > 0 && gMenu.cursor + gMenu.listScroll <= n + 1)
        m4aSongNumStart(0x78);
      if (gMenu.cursor + gMenu.listScroll > n + 1)
        gMenu.cursor = n - ((s16) (gMenu.listScroll - 1));
      if (gMenu.cursor > 5)
      {
        if (gMenu.listScroll + 4 < n)
          gMenu.listScroll++;
        gMenu.cursor = 5;
      }
    }
    if (n > 4)
    {
      if (gInput.pressedKeys & 0x10)
      {
        if (n > 0 && gMenu.listScroll + 4 < n)
          m4aSongNumStart(0x78);
        gMenu.listScroll += 4;
        if (gMenu.listScroll + 4 > n)
          gMenu.listScroll = n - 4;
      }
      else
        if (gInput.pressedKeys & 0x20)
      {
        if (n > 0 && gMenu.listScroll > 0)
          m4aSongNumStart(0x78);
        gMenu.listScroll -= 4;
        if (gMenu.listScroll < 0)
          gMenu.listScroll = 0;
      }
    }
    if (gInput.pressedKeys & 2)
    {
      gMenu.cursor = 0;
      m4aSongNumStart(0x26F);
    }
    if (gInput.pressedKeys & 1)
    {
      m4aSongNumStart(0x7D);
      t->wornAccessories[gMenu.accessorySlot] = list[gMenu.listScroll + gMenu.cursor - 2];
      gMenu.cursor = 0;
      Character_RefreshMaxHp(gMenu.characterIndex);
    }
  }
  if (gMenu.listScroll > 0)
    Oam_AddPriority(0x1C4, 10, 104, 49, 0x4000, 0);
  if (gMenu.listScroll + 4 < n)
    Oam_AddPriority(0x1C4, 10, 104, 120, 0x20004000, 0);
  y = gMenu.accessorySlot * 24;
  if (gMenu.cursor <= 1)
  {
    k = gMenu.frameCounter >> 1 & 7;
    if (k > 4)
      k = 8 - k;
  }
  else
    k = 0;
  Oam_AddPriority(0x212, 6, 88 - k, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x21A, 6, 120 - k, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x21A, 6, 152 - k, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x21A, 6, 184 - k, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x21A, 6, 216 - k, y + 13, 0x80004000, 0);
  if (gMenu.cursor <= 1)
    Menu_DrawText(13, 16, (((A_05AAC4 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + gMenu.accessories[t->wornAccessories[gMenu.accessorySlot]])->c, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x246, 17);
  else
  {
    k = gMenu.frameCounter >> 1 & 7;
    if (k > 4)
      k = 8 - k;
    {
      s32 z = gMenu.cursor * 16;
      Oam_AddPriority(0x222, 7, 92 - k, z + 29, 0x80004000, 0);
      Oam_AddPriority(0x22A, 7, 124 - k, z + 29, 0x80004000, 0);
      Oam_AddPriority(0x22A, 7, 156 - k, z + 29, 0x80004000, 0);
      Oam_AddPriority(0x22A, 7, 188 - k, z + 29, 0x80004000, 0);
      Oam_AddPriority(0x22A, 7, 220 - k, z + 29, 0x80004000, 0);
    }
    Menu_DrawText(13, 16, (((A_05AAC4 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + gMenu.accessories[list[gMenu.listScroll + gMenu.cursor - 2]])->c, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x246, 17);
  }
  for (i = 0; i < 2; i++)
    if (t->wornAccessories[i] >= 0)
  {
    q = ((I_05AAC4 *) (((A_05AAC4 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + gMenu.accessories[t->wornAccessories[i]]))->h;
    Menu_DrawText(17, 1 + i * 3, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, i * 16 + 0x1E6, 16);
  }

  Menu_LoadAccessoryIcon(0x3F40, t->wornAccessories[0], 9);
  Menu_LoadAccessoryIcon(0x3FC0, t->wornAccessories[1], 15);
  Oam_AddPriority(0x1FA, 9, 104, 8, 0x40000000, 0);
  Oam_AddPriority(0x1FE, 15, 104, 32, 0x40000000, 0);
  for (i = 0; i < 4 && i + gMenu.listScroll < n; i++)
  {
    {
      v = i * 16 + 0x206;
      q = ((I_05AAC4 *) (((A_05AAC4 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + gMenu.accessories[list[i + gMenu.listScroll]]))->h;
      Menu_DrawText(17, 7 + i * 2, q, (u8 *) ((struct MenuWork *) gSharedWork), 1, v, 17);
    }
    Menu_LoadAccessoryIcon(0x4040 + i * 128, list[i + gMenu.listScroll], i + 11);
    Oam_AddPriority(0x4040 + i * 128 >> 5, i + 11, 104, 56 + i * 16, 0x40000000, 0);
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
  Menu_DrawNumber3(t->stats[0], 7, 0, (u8 *) ((struct MenuWork *) gSharedWork), 19);
  ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) Character_GetStageResults)(gMenu.characterIndex, &a2, &b2, &c2, &d2);
  Menu_DrawTileRect(1, 3, 3, 1, 0x12B, 2);
  Menu_DrawNumber3(a2, 4, 3, (u8 *) ((struct MenuWork *) gSharedWork), 2);
  Menu_DrawNumber3(0, 7, 3, (u8 *) ((struct MenuWork *) gSharedWork), 34);
  Menu_DrawNumber3(b2, 8, 3, (u8 *) ((struct MenuWork *) gSharedWork), 0x402);
  v = AccessoryMenu_PreviewAT(t->wornAccessories[0], t->wornAccessories[1]);
  Menu_DrawNumber3(v, 5, 14, (u8 *) ((struct MenuWork *) gSharedWork), 6);
  if (gMenu.cursor > 1)
  {
    w = AccessoryMenu_PreviewAT(list[gMenu.listScroll + gMenu.cursor - 2], t->wornAccessories[gMenu.accessorySlot ^ 1]);
    Menu_DrawNumber3(0, 8, 14, (u8 *) ((struct MenuWork *) gSharedWork), 70);
    if (w > v)
      Menu_DrawNumber3(w, 9, 14, (u8 *) ((struct MenuWork *) gSharedWork), 7);
    else
      if (w < v)
      Menu_DrawNumber3(w, 9, 14, (u8 *) ((struct MenuWork *) gSharedWork), 8);
    else
      Menu_DrawNumber3(w, 9, 14, (u8 *) ((struct MenuWork *) gSharedWork), 6);
  }
  v = AccessoryMenu_PreviewSP(t->wornAccessories[0], t->wornAccessories[1]);
  Menu_DrawNumber3(v, 5, 15, (u8 *) ((struct MenuWork *) gSharedWork), 6);
  if (gMenu.cursor > 1)
  {
    w = AccessoryMenu_PreviewSP(list[gMenu.listScroll + gMenu.cursor - 2], t->wornAccessories[gMenu.accessorySlot ^ 1]);
    Menu_DrawNumber3(0, 8, 15, (u8 *) ((struct MenuWork *) gSharedWork), 70);
    if (w > v)
      Menu_DrawNumber3(w, 9, 15, (u8 *) ((struct MenuWork *) gSharedWork), 7);
    else
      if (w < v)
      Menu_DrawNumber3(w, 9, 15, (u8 *) ((struct MenuWork *) gSharedWork), 8);
    else
      Menu_DrawNumber3(w, 9, 15, (u8 *) ((struct MenuWork *) gSharedWork), 6);
  }
  v = AccessoryMenu_PreviewDF(t->wornAccessories[0], t->wornAccessories[1]);
  Menu_DrawNumber3(v, 5, 16, (u8 *) ((struct MenuWork *) gSharedWork), 6);
  if (gMenu.cursor > 1)
  {
    w = AccessoryMenu_PreviewDF(list[gMenu.listScroll + gMenu.cursor - 2], t->wornAccessories[gMenu.accessorySlot ^ 1]);
    Menu_DrawNumber3(0, 8, 16, (u8 *) ((struct MenuWork *) gSharedWork), 70);
    if (w > v)
      Menu_DrawNumber3(w, 9, 16, (u8 *) ((struct MenuWork *) gSharedWork), 7);
    else
      if (w < v)
      Menu_DrawNumber3(w, 9, 16, (u8 *) ((struct MenuWork *) gSharedWork), 8);
    else
      Menu_DrawNumber3(w, 9, 16, (u8 *) ((struct MenuWork *) gSharedWork), 6);
  }
  v = AccessoryMenu_PreviewAG(t->wornAccessories[0], t->wornAccessories[1]);
  Menu_DrawNumber3(v, 5, 17, (u8 *) ((struct MenuWork *) gSharedWork), 6);
  if (gMenu.cursor > 1)
  {
    w = AccessoryMenu_PreviewAG(list[gMenu.listScroll + gMenu.cursor - 2], t->wornAccessories[gMenu.accessorySlot ^ 1]);
    Menu_DrawNumber3(0, 8, 17, (u8 *) ((struct MenuWork *) gSharedWork), 70);
    if (w > v)
      Menu_DrawNumber3(w, 9, 17, (u8 *) ((struct MenuWork *) gSharedWork), 7);
    else
      if (w < v)
      Menu_DrawNumber3(w, 9, 17, (u8 *) ((struct MenuWork *) gSharedWork), 8);
    else
      Menu_DrawNumber3(w, 9, 17, (u8 *) ((struct MenuWork *) gSharedWork), 6);
  }
  v = AccessoryMenu_PreviewHP(t->wornAccessories[0], t->wornAccessories[1]);
  Menu_DrawNumber3(v, 5, 18, (u8 *) ((struct MenuWork *) gSharedWork), 6);
  if (gMenu.cursor > 1)
  {
    w = AccessoryMenu_PreviewHP(list[gMenu.listScroll + gMenu.cursor - 2], t->wornAccessories[gMenu.accessorySlot ^ 1]);
    Menu_DrawNumber3(0, 8, 18, (u8 *) ((struct MenuWork *) gSharedWork), 70);
    if (w > v)
      Menu_DrawNumber3(w, 9, 18, (u8 *) ((struct MenuWork *) gSharedWork), 7);
    else
      if (w < v)
      Menu_DrawNumber3(w, 9, 18, (u8 *) ((struct MenuWork *) gSharedWork), 8);
    else
      Menu_DrawNumber3(w, 9, 18, (u8 *) ((struct MenuWork *) gSharedWork), 6);
  }
  if (gInput.pressedKeys & gGameState.shoulderKey2)
  {
    gMenu.menuState = 6;
    m4aSongNumStart(0x81);
  }
  if ((gMenu.menuFlags & 7) != 1 && (gMenu.menuFlags & 7) != 2 && (gMenu.menuFlags & 7) != 4)
  {
    if (gInput.pressedKeys & gGameState.shoulderKey1)
    {
      gMenu.characterIndex++;
      m4aSongNumStart(0x277);
      gMenu.characterIndex = DivRem(gMenu.characterIndex, 3);
      if (gMenu.characterIndex == 0 && !(gMenu.menuFlags & 1))
        gMenu.characterIndex = 1;
      if (gMenu.characterIndex == 1 && !(gMenu.menuFlags & 2))
        gMenu.characterIndex = 2;
      if (gMenu.characterIndex == 2 && !(gMenu.menuFlags & 4))
        gMenu.characterIndex = 0;
      Menu_LoadCharacterGraphics();
    }
  }
  Menu_QueueTilemap((u8 *) ((struct MenuWork *) gSharedWork), 7);
}

void OrganizeMenu_LoadCategoryButton(struct FileData *a, s32 b)
{
  struct ArchiveFile *p = a;
  s32 o;
  struct FileData *q;
  Ct_LoadObjTiles(((u8 *) p) + p->fileOffsets[0], b, 1);
  q = ((u8 *) p) + p->fileOffsets[1];
  Ct_LoadObjTiles(q, b + 0x100, 1);
  o = p->fileOffsets[2];
  q = ((u8 *) p) + o;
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

void OrganizeMenu_HandleListInput(s32 n)
{
  struct Menu *g = &gMenu;
  if (gInput.repeatKeys & 0x40)
  {
    if (--g->listCursor >= 0 || gMenu.listScroll > 0)
      m4aSongNumStart(0x78);
    if (gMenu.listCursor < 0)
    {
      if (gMenu.listScroll > 0)
        gMenu.listScroll--;
      gMenu.listCursor = 0;
    }
  }
  else
    if (gInput.repeatKeys & 0x80)
  {
    g->listCursor++;
    if (g->listCursor + g->listScroll <= n - 1)
      m4aSongNumStart(0x78);
    if (g->listCursor > n - 1)
      g->listCursor = n - 1;
    if (g->listCursor > 4)
    {
      if (g->listScroll + 5 < n)
        g->listScroll++;
      g->listCursor = 4;
    }
  }
  if (gInput.pressedKeys & 0x10)
  {
    if (gMenu.listScroll + 5 < n)
      m4aSongNumStart(0x78);
    gMenu.listScroll += 5;
    if (gMenu.listScroll + 5 > n)
    {
      gMenu.listScroll = n - 5;
      if (gMenu.listScroll < 0)
        gMenu.listScroll = 0;
    }
  }
  else
    if (gInput.pressedKeys & 0x20)
  {
    if (gMenu.listScroll > 0)
      m4aSongNumStart(0x78);
    gMenu.listScroll -= 5;
    if (gMenu.listScroll < 0)
      gMenu.listScroll = 0;
  }
}

void OrganizeMenu_DrawListCursor(s32 arg0)
{
  s32 y;
  s32 t;
  if (gMenu.listScroll > 0)
    Oam_AddPriority(0x1C4, 9, 0x70, 0x39, 0x4000, 0);
  if (gMenu.listScroll + 5 < arg0)
    Oam_AddPriority(0x1C4, 9, 0x70, 0x90, 0x20004000, 0);
  y = gMenu.listCursor * 16 + 0x38;
  t = gMenu.frameCounter >> 1 & 7;
  if (t > 4)
    t = 8 - t;
  if (gMenu.subState == 4 || gMenu.subState == 7 || gMenu.subState == 10 || gMenu.subState == 13 || gMenu.subState == 14 || gMenu.subState == 15)
  {
    t = 0;
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[33], 15, 0, 1);
  }
  else
  {
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[33], 15, gOrganizeCursorPaletteCycle[DivRem(gMenu.frameCounter >> 3, 6)], 1);
  }
  Oam_AddPriority(0x25E, 15, 0x58 - t, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x266, 15, 0x78 - t, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x266, 15, 0x98 - t, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x266, 15, 0xB8 - t, y + 13, 0x80004000, 0);
  Oam_AddPriority(0x266, 15, 0xD8 - t, y + 13, 0x80004000, 0);
}

void OrganizeMenu_Init(void)
{
  struct ArchiveFile *p;
  gUnk_03002F94 = 0;
  IoRegs_Set(0x4000000, 0x1360);
  IoRegs_Set(0x4000008, 0x704);
  IoRegs_Set(0x400000A, 0x605);
  {
    u32 z = 0;
    CpuSet(&z, 0x6003800, 0x5000200);
  }
  ;
  {
    u32 z = 0;
    CpuSet(&z, 0x6003000, 0x5000200);
  }
  ;
  {
    u32 z = 0;
    CpuSet(&z, 0x6004000, 0x5000008);
  }
  ;
  p = *((s32 *) 0x0828FD2C) + 0x0828FD20;
  Ct_LoadOnePalette(p, 14, 0, 0);
  Ct_LoadOnePalette(p, 15, 1, 0);
  Ct_LoadBgTiles(p, 0x4020, 1);
  p = *((s32 *) 0x0828FD48) + 0x0828FD20;
  Ct_LoadBgTiles(p, 0x7340, 1);
  p = *((s32 *) 0x0828FD4C) + 0x0828FD20;
  Ct_LoadBgTiles(p, 0x7700, 1);
  p = *((s32 *) 0x0828FD30) + 0x0828FD20;
  Ct_LoadBgTiles(p, 0x6940, 1);
  Menu_LoadCharacterGraphics();
  p = *((s32 *) 0x0828FDD0) + 0x0828FD20;
  Ct_LoadOnePalette(((u8 *) p) + p->fileOffsets[0], 7, 0, 0);
  Ct_LoadOnePalette(((u8 *) p) + p->fileOffsets[0], 8, 1, 0);
  Ct_LoadBgTiles(*((s32 *) 0x0828FDE4) + 0x0828FD20, 0x7CC0, 1);
  Ct_LoadBgTiles(*((s32 *) 0x0828FDE8) + 0x0828FD20, 0x7E40, 1);
  Ct_LoadBgTiles(*((s32 *) 0x0828FDEC) + 0x0828FD20, 0x7FC0, 1);
  Ct_LoadBgTiles(*((s32 *) 0x0828FDF0) + 0x0828FD20, 0x8140, 1);
  p = *((s32 *) 0x0828FDA4) + 0x0828FD20;
  Ct_QueueTiles(p, 0x14BC0);
  p = *((s32 *) 0x0828FDA8) + 0x0828FD20;
  Ct_QueueTiles(p, 0x14CC0);
  Ct_LoadOnePalette(*((s32 *) 0x0828FDB4) + 0x0828FD20, 9, 2, 1);
  p = *((s32 *) 0x0828FDD0) + 0x0828FD20;
  OrganizeMenu_LoadCategoryButton(p, 0x3F40);
  p = *((s32 *) 0x0828FDD4) + 0x0828FD20;
  OrganizeMenu_LoadCategoryButton(p, 0x41C0);
  p = *((s32 *) 0x0828FDD8) + 0x0828FD20;
  OrganizeMenu_LoadCategoryButton(p, 0x4440);
  p = *((s32 *) 0x0828FDDC) + 0x0828FD20;
  OrganizeMenu_LoadCategoryButton(p, 0x46C0);
  p = *((s32 *) 0x0828FDE0) + 0x0828FD20;
  OrganizeMenu_LoadCategoryButton(p, 0x4940);
  Menu_LoadDigitTiles();
  Ct_LoadOnePalette(*((u8 **) 0x0828FD7C) + (*((s32 *) (*((s32 *) 0x0828FD7C) + 0x0828FD24)) + 0x0828FD20), 9, 0, 0);
  Ct_LoadOnePalette(*((s32 *) 0x0828FD60) + 0x0828FD20, 0, 0, 0);
  Ct_LoadOnePalette(*((s32 *) 0x0828FD60) + 0x0828FD20, 1, 1, 0);
  Ct_LoadOnePalette(*((s32 *) 0x0828FD74) + 0x0828FD20, 2, 0, 0);
  Ct_LoadOnePalette(*((s32 *) 0x0828FD78) + 0x0828FD20, 3, 0, 0);
  Ct_LoadOnePalette(*((s32 *) 0x0828FD78) + 0x0828FD20, 4, 1, 0);
  Ct_LoadOnePalette(*((s32 *) 0x0828FD78) + 0x0828FD20, 5, 6, 0);
  Ct_LoadOnePalette(*((s32 *) 0x0828FD78) + 0x0828FD20, 6, 7, 0);
  gMenu.cursor = 0;
  gMenu.subState = 0;
  gMenu.menuState = 7;
}

void OrganizeMenu_CategoryInit(void)
{
  struct ArchiveFile *temp_r5;
  temp_r5 = gUiPackOrganizeCategoryBgOffset + ((u8 *) (&gUiPack));
  Ct_DrawMapToScreenblock(temp_r5, 0x14A, 0xE, 6, 0U, 0);
  temp_r5 = gUiPackWeaponButtonOffset + ((u8 *) (&gUiPack));
  Ct_LoadOnePalette(((u8 *) temp_r5) + temp_r5->fileOffsets[0], 0xB, 0, 1);
  Ct_LoadOnePalette(((u8 *) temp_r5) + temp_r5->fileOffsets[0], 0xA, 1, 1);
  gMenu.subState = 1;
}

void OrganizeMenu_CategoryUpdate(void)
{
  u16 *p;
  s32 n;
  s32 m;
  u16 a;
  u16 b;
  u16 c;
  s32 d;
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[65];
  n = Menu_DrawText(15, 2, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x216, 16) + 1;
  p += n;
  Menu_DrawText(16, 4, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 16);
  if (gInput.repeatKeys & 0x40)
  {
    if (gMenu.cursor <= 0)
      gMenu.cursor = 0;
    else
    {
      gMenu.cursor--;
      m4aSongNumStart(0x78);
    }
  }
  else
    if (gInput.repeatKeys & 0x80)
  {
    if (gMenu.cursor > 3)
      gMenu.cursor = 4;
    else
    {
      gMenu.cursor++;
      m4aSongNumStart(0x78);
    }
  }
  m = 1 << gMenu.cursor;
  OrganizeMenu_DrawCategoryButton(0x80, 0x40, 0x1FA, m & 1);
  OrganizeMenu_DrawCategoryButton(0x80, 0x50, 0x20E, m & 2);
  OrganizeMenu_DrawCategoryButton(0x80, 0x60, 0x222, m & 4);
  OrganizeMenu_DrawCategoryButton(0x80, 0x70, 0x236, m & 8);
  OrganizeMenu_DrawCategoryButton(0x80, 0x80, 0x24A, m & 16);
  gUnk_03002F94 += 2;
  if (gInput.pressedKeys & 1)
  {
    m4aSongNumStart(0x79);
    switch (gMenu.cursor)
    {
      case 0:
        gMenu.subState = 2;
        break;

      case 1:
        gMenu.subState = 5;
        break;

      case 2:
        gMenu.subState = 8;
        break;

      case 3:
        gMenu.subState = 11;
        break;

      case 4:
        gMenu.subState = 16;
        break;

    }

  }
  else
    if (gInput.pressedKeys & 2)
  {
    m4aSongNumStart(0x26F);
    Menu_FixActiveCharacter();
    if (gMenu.menuFlags & 0x80)
      gMenu.menuState = 8;
    else
      if (gMenu.menuFlags & 8)
    {
      ((void (*)(s32, u16 *, u16 *, u16 *, s32 *)) Character_GetStageResults)(gMenu.characterIndex, &a, &b, &c, &d);
      gMenu.shownExp = c;
      gMenu.shownMoney = d;
      gMenu.menuState = 0;
      gMenu.cursor = 0;
    }
    else
      Game_LeaveMenu();
  }
}

void OrganizeMenu_WeaponListInit(void)
{
  Ct_DrawMapToScreenblock(gUiPackOrganizeListBgOffset + ((u8 *) &gUiPack), 1, 0xE, 6, 0, 0);
  gMenu.subState = 3;
  gMenu.listCursor = 0;
  gMenu.listScroll = 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05C218;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05C218 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05C218;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05C218;

void OrganizeMenu_WeaponListUpdate(void)
{
  s32 i;
  s32 n;
  s32 k;
  s32 k2;
  struct CharacterInventory *t;
  struct FileData *p;
  t = (struct CharacterInventory *) (&(*((G_05C218 *) &gMenu)).t[gMenu.characterIndex]);
  n = 0;
  for (i = 0; i < t->weaponCount; i++)
    if (i != t->equippedWeapon)
    gMenu.sortedList[n++] = i;

  gMenu.listCount = n;
  Inventory_SortWeaponsDescending(gMenu.sortedList, 0, gMenu.listCount - 1, gMenu.characterIndex);
  if (gMenu.listCount <= 0)
  {
    if (gInput.pressedKeys & 1)
    {
      m4aSongNumStart(0x7C);
      return;
    }
  }
  else
  {
    OrganizeMenu_HandleListInput(gMenu.listCount);
    OrganizeMenu_DrawListCursor(gMenu.listCount);
  }
  k = gMenu.listCount - gMenu.listScroll;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    Menu_DrawText(17, 8 + i * 2, (((I_05C218 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + t->weapons[gMenu.sortedList[i + gMenu.listScroll]])->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, i * 16 + 0x276, 17);
    Menu_LoadWeaponIcon(gMenu.characterIndex, 0x4DC0 + i * 128, gMenu.sortedList[i + gMenu.listScroll], gOrganizeListIconPalettes[i]);
    Oam_AddPriority(0x4DC0 + i * 128 >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }

  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[66];
  k2 = Menu_DrawText(13, 1, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x216, 16);
  k2++;
  k2 += Menu_DrawText(15, 3, ((u16 *) p) + k2, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 16);
  k2++;
  Menu_DrawNumber8(t->weaponCount, 25, 3, (u8 *) ((struct MenuWork *) gSharedWork), 0x419);
  Menu_DrawText(15, 5, ((u16 *) p) + k2, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x256, 16);
  Menu_DrawNumber8(10, 25, 5, (u8 *) ((struct MenuWork *) gSharedWork), 0x419);
  if (gInput.pressedKeys & 1)
  {
    gMenu.subState = 4;
    gMenu.confirmYes = 0;
    m4aSongNumStart(0x79);
  }
  else
    if (gInput.pressedKeys & 2)
  {
    gMenu.subState = 0;
    m4aSongNumStart(0x26F);
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05C478;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05C478 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05C478;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05C478;

void OrganizeMenu_WeaponDiscardConfirm(void)
{
  s32 i;
  s32 n;
  s32 k;
  s32 a;
  s32 b;
  struct CharacterInventory *t;
  u16 *p;
  I_05C478 *w;
  t = (struct CharacterInventory *) (&(*((G_05C478 *) &gMenu)).t[gMenu.characterIndex]);
  n = 0;
  for (i = 0; i < t->weaponCount; i++)
    if (i != t->equippedWeapon)
    gMenu.sortedList[n++] = i;

  gMenu.listCount = n;
  Inventory_SortWeaponsDescending(gMenu.sortedList, 0, gMenu.listCount - 1, gMenu.characterIndex);
  OrganizeMenu_DrawListCursor(gMenu.listCount);
  k = gMenu.listCount - gMenu.listScroll;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    w = ((I_05C478 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + t->weapons[gMenu.sortedList[i + gMenu.listScroll]];
    Menu_DrawText(17, 8 + i * 2, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, i * 16 + 0x276, 17);
    Menu_LoadWeaponIcon(gMenu.characterIndex, 0x4DC0 + i * 128, gMenu.sortedList[i + gMenu.listScroll], gOrganizeListIconPalettes[i]);
    Oam_AddPriority(0x4DC0 + i * 128 >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }

  w = ((I_05C478 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + t->weapons[gMenu.sortedList[gMenu.listCursor + gMenu.listScroll]];
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[69];
  n = Menu_DrawText(15, 1, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x216, 17);
  {
    s32 m = Menu_DrawText(n + 16, 1, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, n * 2 + 0x216, 16);
    m++;
    p += m;
  }
  Menu_DrawText(16, 3, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 16);
  if (gInput.pressedKeys & 0x10)
  {
    if (gMenu.confirmYes)
    {
      gMenu.confirmYes = 0;
      m4aSongNumStart(0x78);
    }
  }
  else
    if (gInput.pressedKeys & 0x20)
  {
    if (gMenu.confirmYes == 0)
    {
      gMenu.confirmYes = 1;
      m4aSongNumStart(0x78);
    }
  }
  if (gMenu.confirmYes == 0)
  {
    a = 7;
    b = 8;
    if (gInput.pressedKeys & 1)
    {
      gMenu.subState = 3;
      m4aSongNumStart(0x26F);
    }
  }
  else
  {
    a = 8;
    b = 7;
    if (gInput.pressedKeys & 1)
    {
      if (Inventory_RemoveWeapon(gMenu.sortedList[gMenu.listCursor + gMenu.listScroll]) == 0)
        m4aSongNumStart(0x7C);
      else
      {
        gMenu.listCount--;
        if (gMenu.listCount <= gMenu.listCursor)
          gMenu.listCursor = gMenu.listCount - 1;
        if (gMenu.listScroll > 0 && gMenu.listCount > 4)
          gMenu.listScroll--;
        m4aSongNumStart(0x79);
      }
      gMenu.subState = 3;
      return;
    }
  }
  Menu_DrawTileRect(15, 5, 6, 2, 0x1FE, a);
  Menu_DrawTileRect(21, 5, 6, 2, 0x20A, b);
  if (gInput.pressedKeys & 2)
  {
    gMenu.subState = 3;
    m4aSongNumStart(0x26F);
  }
}

void OrganizeMenu_ArmorListInit(void)
{
  Ct_DrawMapToScreenblock(gUiPackOrganizeListBgOffset + ((u8 *) &gUiPack), 1, 0xE, 6, 0, 0);
  gMenu.subState = 6;
  gMenu.listCursor = 0;
  gMenu.listScroll = 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05C7F8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05C7F8 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05C7F8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05C7F8;

void OrganizeMenu_ArmorListUpdate(void)
{
  s32 i;
  s32 n;
  s32 k;
  s32 k2;
  struct CharacterInventory *t;
  struct FileData *p;
  t = (struct CharacterInventory *) (&(*((G_05C7F8 *) &gMenu)).t[gMenu.characterIndex]);
  n = 0;
  for (i = 0; i < t->armorCount; i++)
    if (i != t->equippedArmor)
    gMenu.sortedList[n++] = i;

  gMenu.listCount = n;
  Inventory_SortArmor_2(gMenu.sortedList, 0, gMenu.listCount - 1, gMenu.characterIndex);
  if (gMenu.listCount <= 0)
  {
    if (gInput.pressedKeys & 1)
    {
      m4aSongNumStart(0x7C);
      return;
    }
  }
  else
  {
    OrganizeMenu_HandleListInput(gMenu.listCount);
    OrganizeMenu_DrawListCursor(gMenu.listCount);
  }
  k = gMenu.listCount - gMenu.listScroll;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    Menu_DrawText(17, 8 + i * 2, (((I_05C7F8 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + t->armors[gMenu.sortedList[i + gMenu.listScroll]])->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, i * 16 + 0x296, 17);
    Menu_LoadArmorIcon(gMenu.characterIndex, 0x4DC0 + i * 128, gMenu.sortedList[i + gMenu.listScroll], gOrganizeListIconPalettes[i]);
    Oam_AddPriority(0x4DC0 + i * 128 >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }

  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[67];
  k2 = Menu_DrawText(13, 1, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x216, 16);
  k2++;
  k2 += Menu_DrawText(15, 3, ((u16 *) p) + k2, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 16);
  k2++;
  Menu_DrawNumber8(t->armorCount, 25, 3, (u8 *) ((struct MenuWork *) gSharedWork), 0x419);
  Menu_DrawText(15, 5, ((u16 *) p) + k2, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x256, 16);
  Menu_DrawNumber8(10, 25, 5, (u8 *) ((struct MenuWork *) gSharedWork), 0x419);
  if (gInput.pressedKeys & 1)
  {
    gMenu.subState = 7;
    gMenu.confirmYes = 0;
    m4aSongNumStart(0x79);
  }
  else
    if (gInput.pressedKeys & 2)
  {
    gMenu.subState = 0;
    m4aSongNumStart(0x26F);
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05CA68;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05CA68 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05CA68;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05CA68;

void OrganizeMenu_ArmorDiscardConfirm(void)
{
  s32 i;
  s32 n;
  s32 k;
  s32 a;
  s32 b;
  struct CharacterInventory *t;
  u16 *p;
  I_05CA68 *w;
  t = (struct CharacterInventory *) (&(*((G_05CA68 *) &gMenu)).t[gMenu.characterIndex]);
  n = 0;
  for (i = 0; i < t->armorCount; i++)
    if (i != t->equippedArmor)
    gMenu.sortedList[n++] = i;

  gMenu.listCount = n;
  Inventory_SortArmor_2(gMenu.sortedList, 0, gMenu.listCount - 1, gMenu.characterIndex);
  OrganizeMenu_DrawListCursor(gMenu.listCount);
  k = gMenu.listCount - gMenu.listScroll;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    w = ((I_05CA68 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + t->armors[gMenu.sortedList[i + gMenu.listScroll]];
    Menu_DrawText(17, 8 + i * 2, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, i * 16 + 0x276, 17);
    Menu_LoadArmorIcon(gMenu.characterIndex, 0x4DC0 + i * 128, gMenu.sortedList[i + gMenu.listScroll], gOrganizeListIconPalettes[i]);
    Oam_AddPriority(0x4DC0 + i * 128 >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }

  w = ((I_05CA68 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + t->armors[gMenu.sortedList[gMenu.listCursor + gMenu.listScroll]];
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[69];
  n = Menu_DrawText(15, 1, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x216, 17);
  {
    s32 m = Menu_DrawText(n + 16, 1, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, n * 2 + 0x216, 16);
    m++;
    p += m;
  }
  Menu_DrawText(16, 3, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 16);
  if (gInput.pressedKeys & 0x10)
  {
    if (gMenu.confirmYes)
    {
      gMenu.confirmYes = 0;
      m4aSongNumStart(0x78);
    }
  }
  else
    if (gInput.pressedKeys & 0x20)
  {
    if (gMenu.confirmYes == 0)
    {
      gMenu.confirmYes = 1;
      m4aSongNumStart(0x78);
    }
  }
  if (gMenu.confirmYes == 0)
  {
    a = 7;
    b = 8;
    if (gInput.pressedKeys & 1)
    {
      gMenu.subState = 6;
      m4aSongNumStart(0x26F);
    }
  }
  else
  {
    a = 8;
    b = 7;
    if (gInput.pressedKeys & 1)
    {
      if (Inventory_RemoveArmor(gMenu.sortedList[gMenu.listCursor + gMenu.listScroll]) == 0)
        m4aSongNumStart(0x7C);
      else
      {
        gMenu.listCount--;
        if (gMenu.listCount <= gMenu.listCursor)
          gMenu.listCursor = gMenu.listCount - 1;
        if (gMenu.listScroll > 0 && gMenu.listCount > 4)
          gMenu.listScroll--;
        m4aSongNumStart(0x79);
      }
      gMenu.subState = 6;
    }
  }
  Menu_DrawTileRect(15, 5, 6, 2, 0x1FE, a);
  Menu_DrawTileRect(21, 5, 6, 2, 0x20A, b);
  if (gInput.pressedKeys & 2)
  {
    gMenu.subState = 6;
    m4aSongNumStart(0x26F);
  }
}

void OrganizeMenu_AccessoryListInit(void)
{
  Ct_DrawMapToScreenblock(gUiPackOrganizeListBgOffset + ((u8 *) &gUiPack), 1, 0xE, 6, 0, 0);
  gMenu.subState = 9;
  gMenu.listCursor = 0;
  gMenu.listScroll = 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05CDEC;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05CDEC t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05CDEC;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05CDEC;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05CDEC;

void OrganizeMenu_AccessoryListUpdate(void)
{
  s32 i;
  s32 n;
  s32 k;
  s32 k2;
  struct OrganizeListCharacter *t;
  struct FileData *p;
  n = 0;
  for (i = 1; i < gMenu.accessoryCount; i++)
  {
    t = (*((G_05CDEC *) &gMenu)).t;
    if (i == t->wornAccessories[0] || i == t->wornAccessories[1])
      continue;
    t = &(*((G_05CDEC *) &gMenu)).t[1];
    if (i == t->wornAccessories[0] || i == t->wornAccessories[1])
      continue;
    t = &(*((G_05CDEC *) &gMenu)).t[2];
    if (i == t->wornAccessories[0] || i == t->wornAccessories[1])
      continue;
    gMenu.sortedList[n++] = i;
  }

  gMenu.listCount = n;
  Inventory_SortAccessoriesDescending(gMenu.sortedList, 0, gMenu.listCount - 1);
  if (gMenu.listCount <= 0)
  {
    if (gInput.pressedKeys & 1)
    {
      m4aSongNumStart(0x7C);
      return;
    }
  }
  else
  {
    OrganizeMenu_HandleListInput(gMenu.listCount);
    OrganizeMenu_DrawListCursor(gMenu.listCount);
  }
  k = gMenu.listCount - gMenu.listScroll;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    k2 = i * 16 + 0x296;
    Menu_DrawText(17, 8 + i * 2, ((I_05CDEC *) (((A_05CDEC *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + gMenu.accessories[gMenu.sortedList[i + gMenu.listScroll]]))->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, k2, 17);
    Menu_LoadAccessoryIcon(0x4DC0 + i * 128, gMenu.sortedList[i + gMenu.listScroll], gOrganizeListIconPalettes[i]);
    Oam_AddPriority(0x4DC0 + i * 128 >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }

  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[68];
  k2 = Menu_DrawText(13, 1, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x216, 16);
  k2++;
  k2 += Menu_DrawText(15, 3, ((u16 *) p) + k2, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 16);
  k2++;
  Menu_DrawNumber8(gMenu.accessoryCount - 1, 25, 3, (u8 *) ((struct MenuWork *) gSharedWork), 0x419);
  Menu_DrawText(15, 5, ((u16 *) p) + k2, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x256, 16);
  Menu_DrawNumber8(30, 25, 5, (u8 *) ((struct MenuWork *) gSharedWork), 0x419);
  if (gInput.pressedKeys & 1)
  {
    gMenu.subState = 10;
    gMenu.confirmYes = 0;
    m4aSongNumStart(0x79);
  }
  else
    if (gInput.pressedKeys & 2)
  {
    gMenu.subState = 0;
    m4aSongNumStart(0x26F);
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05D08C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05D08C t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05D08C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05D08C;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05D08C;

void OrganizeMenu_AccessoryDiscardConfirm(void)
{
  s32 i;
  s32 n;
  s32 k;
  s32 a;
  s32 b;
  struct OrganizeDiscardCharacter *t;
  u16 *p;
  A_05D08C *w;
  n = 0;
  for (i = 1; i < gMenu.accessoryCount; i++)
  {
    t = (*((G_05D08C *) &gMenu)).t;
    if (i == t->wornAccessories[0] || i == t->wornAccessories[1])
      continue;
    t = &(*((G_05D08C *) &gMenu)).t[1];
    if (i == t->wornAccessories[0] || i == t->wornAccessories[1])
      continue;
    t = &(*((G_05D08C *) &gMenu)).t[2];
    if (i == t->wornAccessories[0] || i == t->wornAccessories[1])
      continue;
    gMenu.sortedList[n++] = i;
  }

  gMenu.listCount = n;
  Inventory_SortAccessoriesDescending(gMenu.sortedList, 0, gMenu.listCount - 1);
  OrganizeMenu_DrawListCursor(gMenu.listCount);
  k = gMenu.listCount - gMenu.listScroll;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    w = ((A_05D08C *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + gMenu.accessories[gMenu.sortedList[i + gMenu.listScroll]];
    Menu_DrawText(17, 8 + i * 2, ((I_05D08C *) w)->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, i * 16 + 0x276, 17);
    Menu_LoadAccessoryIcon(0x4DC0 + i * 128, gMenu.sortedList[i + gMenu.listScroll], gOrganizeListIconPalettes[i]);
    Oam_AddPriority(0x4DC0 + i * 128 >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }

  w = ((A_05D08C *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + gMenu.accessories[gMenu.sortedList[gMenu.listCursor + gMenu.listScroll]];
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[69];
  n = Menu_DrawText(15, 1, ((I_05D08C *) w)->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x216, 17);
  {
    s32 m = Menu_DrawText(n + 16, 1, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, n * 2 + 0x216, 16);
    m++;
    p += m;
  }
  Menu_DrawText(16, 3, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 16);
  if (gInput.pressedKeys & 0x10)
  {
    if (gMenu.confirmYes)
    {
      gMenu.confirmYes = 0;
      m4aSongNumStart(0x78);
    }
  }
  else
    if (gInput.pressedKeys & 0x20)
  {
    if (gMenu.confirmYes == 0)
    {
      gMenu.confirmYes = 1;
      m4aSongNumStart(0x78);
    }
  }
  if (gMenu.confirmYes == 0)
  {
    a = 7;
    b = 8;
    if (gInput.pressedKeys & 1)
    {
      gMenu.subState = 9;
      m4aSongNumStart(0x26F);
    }
  }
  else
  {
    a = 8;
    b = 7;
    if (gInput.pressedKeys & 1)
    {
      if (Inventory_RemoveAccessory(gMenu.sortedList[gMenu.listCursor + gMenu.listScroll]) == 0)
        m4aSongNumStart(0x7C);
      else
      {
        gMenu.listCount--;
        if (gMenu.listCount <= gMenu.listCursor)
          gMenu.listCursor = gMenu.listCount - 1;
        if (gMenu.listScroll > 0 && gMenu.listCount > 4)
          gMenu.listScroll--;
        m4aSongNumStart(0x79);
      }
      gMenu.subState = 9;
    }
  }
  Menu_DrawTileRect(15, 5, 6, 2, 0x1FE, a);
  Menu_DrawTileRect(21, 5, 6, 2, 0x20A, b);
  if (gInput.pressedKeys & 2)
  {
    gMenu.subState = 9;
    m4aSongNumStart(0x26F);
  }
}

void OrganizeMenu_ConsumableListInit(void)
{
  Ct_DrawMapToScreenblock(gUiPackOrganizeListBgOffset + ((u8 *) &gUiPack), 1, 0xE, 6, 0, 0);
  gMenu.subState = 0xC;
  gMenu.listCursor = 0;
  gMenu.listScroll = 0;
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05D440;

void OrganizeMenu_ConsumableListUpdate(void)
{
  s32 i;
  s32 n;
  s32 k;
  s32 k2;
  s32 max;
  s32 v;
  struct FileData *p;
  O_05D440 *w;
  max = 0;
  n = 0;
  for (i = 0; i < 7; i++)
    if (gMenu.consumableQuantities[i] > 0 || gMenu.newConsumableQuantities[i] > 0)
    gMenu.sortedList[n++] = i;

  gMenu.listCount = n;
  if (gMenu.listCount <= gMenu.listCursor)
    gMenu.listCursor = n - 1;
  if (gMenu.listScroll > 0 && gMenu.listCount - gMenu.listScroll < 5)
    gMenu.listScroll--;
  if (gMenu.listCount <= 0)
  {
    if (gInput.pressedKeys & 1)
    {
      m4aSongNumStart(0x7C);
      return;
    }
  }
  else
  {
    OrganizeMenu_HandleListInput(gMenu.listCount);
    OrganizeMenu_DrawListCursor(gMenu.listCount);
  }
  k = gMenu.listCount - gMenu.listScroll;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    w = ((O_05D440 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + gMenu.sortedList[i + gMenu.listScroll];
    Menu_DrawText(17, 8 + i * 2, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, i * 16 + 0x276, 17);
    {
      s32 j = gMenu.sortedList[i + gMenu.listScroll];
      v = gMenu.consumableQuantities[j] + gMenu.newConsumableQuantities[j];
      Menu_DrawNumber8(v, 20, 8 + i * 2, (u8 *) ((struct MenuWork *) gSharedWork), 25);
    }
    Menu_LoadItemIcon(0x4DC0 + i * 128, gMenu.sortedList[i + gMenu.listScroll], gOrganizeListIconPalettes[i]);
    Oam_AddPriority(0x4DC0 + i * 128 >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }

  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[70];
  k2 = Menu_DrawText(13, 1, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x216, 16) + 1;
  k2 += Menu_DrawText(15, 3, ((u16 *) p) + k2, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 16);
  k2++;
  if (gMenu.listCount > 0)
  {
    {
      s32 j = gMenu.sortedList[gMenu.listCursor + gMenu.listScroll];
      v = gMenu.consumableQuantities[j] + gMenu.newConsumableQuantities[j];
      Menu_DrawNumber8(v, 25, 3, (u8 *) ((struct MenuWork *) gSharedWork), 0x419);
    }
    Menu_DrawText(15, 5, ((u16 *) p) + k2, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x256, 16);
    switch (gMenu.sortedList[gMenu.listCursor + gMenu.listScroll])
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

    Menu_DrawNumber8(max, 25, 5, (u8 *) ((struct MenuWork *) gSharedWork), 0x419);
  }
  else
    Menu_DrawNumber8(0, 25, 3, (u8 *) ((struct MenuWork *) gSharedWork), 0x419);
  if (gInput.pressedKeys & 1)
  {
    gMenu.subState = 13;
    gMenu.confirmYes = 1;
    m4aSongNumStart(0x79);
  }
  else
    if (gInput.pressedKeys & 2)
  {
    gMenu.subState = 0;
    m4aSongNumStart(0x26F);
  }
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05D7D0;

void OrganizeMenu_ConsumableActionSelect(void)
{
  s32 i;
  s32 n;
  s32 k;
  s32 k2;
  s32 a;
  s32 b;
  u16 *p;
  O_05D7D0 *w;
  n = 0;
  for (i = 0; i < 7; i++)
    if (gMenu.consumableQuantities[i] > 0 || gMenu.newConsumableQuantities[i] > 0)
    gMenu.sortedList[n++] = i;

  gMenu.listCount = n;
  OrganizeMenu_DrawListCursor(gMenu.listCount);
  if (gInput.pressedKeys & 0x10)
  {
    if (gMenu.confirmYes)
    {
      gMenu.confirmYes = 0;
      m4aSongNumStart(0x78);
    }
  }
  else
    if (gInput.pressedKeys & 0x20)
  {
    if (gMenu.confirmYes == 0)
    {
      gMenu.confirmYes = 1;
      m4aSongNumStart(0x78);
    }
  }
  if (gMenu.confirmYes == 0)
  {
    a = 7;
    b = 8;
    if (gInput.pressedKeys & 1)
    {
      gMenu.subState = 15;
      m4aSongNumStart(0x79);
    }
  }
  else
  {
    if (gInput.pressedKeys & 1)
    {
      gMenu.subState = 14;
      m4aSongNumStart(0x79);
      gMenu.confirmYes = 0;
    }
    a = 8;
    b = 7;
  }
  Menu_DrawTileRect(15, 5, 6, 2, 0x1E6, a);
  Menu_DrawTileRect(21, 5, 6, 2, 0x1F2, b);
  k = gMenu.listCount - gMenu.listScroll;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    w = ((O_05D7D0 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + gMenu.sortedList[i + gMenu.listScroll];
    Menu_DrawText(17, 8 + i * 2, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, i * 16 + 0x276, 17);
    k2 = gMenu.sortedList[i + gMenu.listScroll];
    Menu_DrawNumber8(gMenu.consumableQuantities[k2] + gMenu.newConsumableQuantities[k2], 20, 8 + i * 2, (u8 *) ((struct MenuWork *) gSharedWork), 25);
    Menu_LoadItemIcon(0x4DC0 + i * 128, gMenu.sortedList[i + gMenu.listScroll], gOrganizeListIconPalettes[i]);
    Oam_AddPriority(0x4DC0 + i * 128 >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }

  w = ((O_05D7D0 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + gMenu.sortedList[gMenu.listCursor + gMenu.listScroll];
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[71];
  n = Menu_DrawText(15, 1, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x216, 17);
  {
    s32 m = Menu_DrawText(n + 16, 1, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, n * 2 + 0x216, 16);
    m++;
    p += m;
  }
  Menu_DrawText(15, 3, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 16);
  if (gInput.pressedKeys & 2)
  {
    gMenu.subState = 12;
    m4aSongNumStart(0x26F);
  }
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05DABC;

void OrganizeMenu_ConsumableUseConfirm(void)
{
  s32 i;
  s32 n;
  s32 k;
  s32 k2;
  s32 a;
  s32 b;
  u16 *p;
  O_05DABC *w;
  n = 0;
  for (i = 0; i < 7; i++)
    if (gMenu.consumableQuantities[i] > 0 || gMenu.newConsumableQuantities[i] > 0)
    gMenu.sortedList[n++] = i;

  gMenu.listCount = n;
  OrganizeMenu_DrawListCursor(gMenu.listCount);
  if (gInput.pressedKeys & 0x10)
  {
    if (gMenu.confirmYes)
    {
      gMenu.confirmYes = 0;
      m4aSongNumStart(0x78);
    }
  }
  else
    if (gInput.pressedKeys & 0x20)
  {
    if (gMenu.confirmYes == 0)
    {
      gMenu.confirmYes = 1;
      m4aSongNumStart(0x78);
    }
  }
  if (gMenu.confirmYes == 0)
  {
    a = 7;
    b = 8;
  }
  else
  {
    a = 8;
    b = 7;
  }
  Menu_DrawTileRect(15, 5, 6, 2, 0x1FE, a);
  Menu_DrawTileRect(21, 5, 6, 2, 0x20A, b);
  k = gMenu.listCount - gMenu.listScroll;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    w = ((O_05DABC *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + gMenu.sortedList[i + gMenu.listScroll];
    Menu_DrawText(17, 8 + i * 2, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, i * 16 + 0x276, 17);
    k2 = gMenu.sortedList[i + gMenu.listScroll];
    Menu_DrawNumber8(gMenu.consumableQuantities[k2] + gMenu.newConsumableQuantities[k2], 20, 8 + i * 2, (u8 *) ((struct MenuWork *) gSharedWork), 25);
    Menu_LoadItemIcon(0x4DC0 + i * 128, gMenu.sortedList[i + gMenu.listScroll], gOrganizeListIconPalettes[i]);
    Oam_AddPriority(0x4DC0 + i * 128 >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }

  w = ((O_05DABC *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + gMenu.sortedList[gMenu.listCursor + gMenu.listScroll];
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[72];
  n = Menu_DrawText(15, 1, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x216, 17);
  {
    s32 m = Menu_DrawText(n + 16, 1, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, n * 2 + 0x216, 16);
    m++;
    p += m;
  }
  Menu_DrawText(16, 3, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 16);
  if (gMenu.confirmYes == 0)
  {
    if (gInput.pressedKeys & 1)
    {
      gMenu.subState = 12;
      m4aSongNumStart(0x26F);
    }
  }
  else
    if (gInput.pressedKeys & 1)
  {
    k = gMenu.sortedList[gMenu.listCursor + gMenu.listScroll];
    if (gMenu.consumableQuantities[k] > 0 || gMenu.newConsumableQuantities[k] > 0)
      Character_UseItem(gMenu.characterIndex, k + 1);
    gMenu.subState = 12;
  }
  if (gInput.pressedKeys & 2)
  {
    gMenu.subState = 12;
    m4aSongNumStart(0x26F);
  }
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05DDF8;

void OrganizeMenu_ConsumableDiscardConfirm(void)
{
  s32 i;
  s32 n;
  s32 k;
  s32 k2;
  s32 a;
  s32 b;
  u16 *p;
  O_05DDF8 *w;
  n = 0;
  for (i = 0; i < 7; i++)
    if (gMenu.consumableQuantities[i] > 0 || gMenu.newConsumableQuantities[i] > 0)
    gMenu.sortedList[n++] = i;

  gMenu.listCount = n;
  OrganizeMenu_DrawListCursor(gMenu.listCount);
  if (gInput.pressedKeys & 0x10)
  {
    if (gMenu.confirmYes)
    {
      gMenu.confirmYes = 0;
      m4aSongNumStart(0x78);
    }
  }
  else
    if (gInput.pressedKeys & 0x20)
  {
    if (gMenu.confirmYes == 0)
    {
      gMenu.confirmYes = 1;
      m4aSongNumStart(0x78);
    }
  }
  if (gMenu.confirmYes == 0)
  {
    a = 7;
    b = 8;
  }
  else
  {
    a = 8;
    b = 7;
  }
  Menu_DrawTileRect(15, 5, 6, 2, 0x1FE, a);
  Menu_DrawTileRect(21, 5, 6, 2, 0x20A, b);
  k = gMenu.listCount - gMenu.listScroll;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    w = ((O_05DDF8 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + gMenu.sortedList[i + gMenu.listScroll];
    Menu_DrawText(17, 8 + i * 2, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, i * 16 + 0x276, 17);
    k2 = gMenu.sortedList[i + gMenu.listScroll];
    Menu_DrawNumber8(gMenu.consumableQuantities[k2] + gMenu.newConsumableQuantities[k2], 20, 8 + i * 2, (u8 *) ((struct MenuWork *) gSharedWork), 25);
    Menu_LoadItemIcon(0x4DC0 + i * 128, gMenu.sortedList[i + gMenu.listScroll], gOrganizeListIconPalettes[i]);
    Oam_AddPriority(0x4DC0 + i * 128 >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }

  w = ((O_05DDF8 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + gMenu.sortedList[gMenu.listCursor + gMenu.listScroll];
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[73];
  n = Menu_DrawText(15, 1, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x216, 17);
  {
    s32 m = Menu_DrawText(n + 16, 1, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, n * 2 + 0x216, 16);
    m++;
    p += m;
  }
  Menu_DrawText(16, 3, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 16);
  if (gMenu.confirmYes == 0)
  {
    if (gInput.pressedKeys & 1)
    {
      gMenu.subState = 12;
      m4aSongNumStart(0x26F);
    }
  }
  else
    if (gInput.pressedKeys & 1)
  {
    if (Inventory_RemoveConsumable(gMenu.sortedList[gMenu.listCursor + gMenu.listScroll]) == 0)
      m4aSongNumStart(0x7C);
    else
      m4aSongNumStart(0x79);
    gMenu.subState = 12;
  }
  if (gInput.pressedKeys & 2)
  {
    gMenu.subState = 12;
    m4aSongNumStart(0x26F);
  }
}

void OrganizeMenu_KeyItemListInit(void)
{
  Ct_DrawMapToScreenblock(gUiPackOrganizeListBgOffset + ((u8 *) &gUiPack), 1, 0xE, 6, 0, 0);
  gMenu.subState = 0x11;
  gMenu.listCursor = 0;
  gMenu.listScroll = 0;
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05E160;

void OrganizeMenu_KeyItemListUpdate(void)
{
  s32 i;
  s32 n;
  s32 k;
  s32 v;
  O_05E160 *w;
  n = 0;
  for (i = 0; i < gMenu.keyItemCount; i++)
  {
    gMenu.sortedList[n] = i;
    n++;
  }

  gMenu.listCount = n;
  if (gMenu.listCount <= 0)
  {
    if (gInput.pressedKeys & 1)
    {
      m4aSongNumStart(0x7C);
      return;
    }
  }
  else
  {
    OrganizeMenu_HandleListInput(gMenu.listCount);
    OrganizeMenu_DrawListCursor(gMenu.listCount);
  }
  k = gMenu.listCount - gMenu.listScroll;
  n = 5;
  if (k < 5)
    n = k;
  for (i = 0; i < n; i++)
  {
    w = ((O_05E160 *) (((s32 *) 0x0825C884)[4] + 0x0825C884)) + gMenu.keyItems[gMenu.sortedList[i + gMenu.listScroll]];
    Menu_DrawText(17, 8 + i * 2, w->h, (u8 *) ((struct MenuWork *) gSharedWork), 1, i * 16 + 0x276, 17);
    v = gMenu.keyItemQuantities[gMenu.sortedList[i + gMenu.listScroll]] + gMenu.newKeyItemQuantities[gMenu.sortedList[i + gMenu.listScroll]];
    if (v > 1)
      Menu_DrawNumber8(v, 20, 8 + i * 2, (u8 *) ((struct MenuWork *) gSharedWork), 25);
    Menu_LoadKeyItemIcon(0x4DC0 + i * 128, gMenu.sortedList[i + gMenu.listScroll], gOrganizeListIconPalettes[i]);
    Oam_AddPriority(0x4DC0 + i * 128 >> 5, gOrganizeListIconPalettes[i], 112, 64 + i * 16, 0x40000000, 0);
  }

  if (gMenu.listCount > 0)
  {
    w = ((O_05E160 *) (((s32 *) 0x0825C884)[4] + 0x0825C884)) + gMenu.keyItems[gMenu.sortedList[gMenu.listCursor + gMenu.listScroll]];
    Menu_DrawText(13, 2, ((u8 *) w) + 28, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x216, 17);
    Menu_DrawText(13, 4, ((u8 *) w) + 68, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 17);
  }
  if (gInput.pressedKeys & 2)
  {
    gMenu.subState = 0;
    m4aSongNumStart(0x26F);
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05E3B4;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05E3B4 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05E3B4;

void OrganizeMenu_Update(void)
{
  s16 a;
  s16 b;
  u16 c;
  s32 d;
  s32 m;
  s32 i;
  struct CharacterInventory *t;
  t = (struct CharacterInventory *) (&(*((G_05E3B4 *) &gMenu)).t[gMenu.characterIndex]);
  if (gMenu.subState < 2)
    Menu_CycleHighlightPalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[4]);
  else
    Menu_CycleHighlightPalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[3]);
  Menu_ClearTilemapBuffer((u8 *) ((struct MenuWork *) gSharedWork));
  Menu_DrawNumber3(t->stats[0], 7, 0, (u8 *) ((struct MenuWork *) gSharedWork), 18);
  m = gMenu.menuFlags & 7;
  for (i = 0; i < 3; i++)
  {
    t = (struct CharacterInventory *) (&(*((G_05E3B4 *) &gMenu)).t[i]);
    if (t->weaponCount > 10 || t->armorCount > 10)
      m |= 1 << i;
  }

  if (m != 1 && m != 2 && m != 4)
  {
    if (gGameState.buttonSetting == 0)
      Menu_DrawTileRect(0, 19, 15, 1, 0x19A, 14);
    else
      Menu_DrawTileRect(15, 19, 15, 1, 0x1C7, 14);
  }
  if (gGameState.buttonSetting == 0)
    Menu_DrawTileRect(15, 19, 15, 1, 0x1A9, 14);
  else
    Menu_DrawTileRect(0, 19, 15, 1, 0x1B8, 14);
  if (m != 1 && m != 2 && m != 4)
  {
    if (gInput.pressedKeys & gGameState.shoulderKey1)
    {
      gMenu.characterIndex++;
      m4aSongNumStart(0x277);
      gMenu.characterIndex = DivRem(gMenu.characterIndex, 3);
      if (gMenu.characterIndex == 0 && !(m & 1))
        gMenu.characterIndex = 1;
      if (gMenu.characterIndex == 1 && !(m & 2))
        gMenu.characterIndex = 2;
      if (gMenu.characterIndex == 2 && !(m & 4))
        gMenu.characterIndex = 0;
      Menu_LoadCharacterGraphics();
      switch (gMenu.subState)
      {
        case 4:
          gMenu.subState = 3;
          gMenu.listCursor = 0;
          gMenu.listScroll = 0;
          break;

        case 7:
          gMenu.subState = 6;
          gMenu.listCursor = 0;
          gMenu.listScroll = 0;
          break;

        case 13:

        case 14:

        case 15:
          gMenu.subState = 12;
          break;

        case 3:

        case 6:
          gMenu.listCursor = 0;
          gMenu.listScroll = 0;
          break;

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
  ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) Character_GetStageResults)(gMenu.characterIndex, &a, &b, &c, &d);
  Menu_DrawTileRect(1, 3, 3, 1, 0x12B, 6);
  Menu_DrawNumber3(a, 4, 3, (u8 *) ((struct MenuWork *) gSharedWork), 6);
  Menu_DrawNumber3(0, 7, 3, (u8 *) ((struct MenuWork *) gSharedWork), 38);
  Menu_DrawNumber3(b, 8, 3, (u8 *) ((struct MenuWork *) gSharedWork), 0x406);
  gOrganizeMenuHandlers[gMenu.subState]();
  Menu_DrawNumber3(Character_GetTotalAT(), 5, 14, (u8 *) ((struct MenuWork *) gSharedWork), 3);
  Menu_DrawNumber3(Character_GetTotalSP(), 5, 15, (u8 *) ((struct MenuWork *) gSharedWork), 3);
  Menu_DrawNumber3(Character_GetTotalDF(), 5, 16, (u8 *) ((struct MenuWork *) gSharedWork), 3);
  Menu_DrawNumber3(Character_GetTotalAG(), 5, 17, (u8 *) ((struct MenuWork *) gSharedWork), 3);
  Menu_DrawNumber3(Character_GetMaxHP(), 5, 18, (u8 *) ((struct MenuWork *) gSharedWork), 3);
  if (gInput.pressedKeys & gGameState.shoulderKey2)
  {
    gMenu.menuState = 2;
    m4aSongNumStart(0x81);
    Menu_FixActiveCharacter();
  }
  Menu_QueueTilemap((u8 *) ((struct MenuWork *) gSharedWork), 7);
}

void CustomMenu_FindEquippedPositions(struct CharacterInventory *t)
{
  s32 i;
  for (i = 0; i < t->weaponCount; i++)
    gMenu.sortedList[i] = i;

  gMenu.listCount = t->weaponCount;
  Inventory_SortWeaponsDescending(gMenu.sortedList, 0, gMenu.listCount - 1, gMenu.characterIndex);
  for (i = 0; i < t->weaponCount; i++)
    if (gMenu.sortedList[i] == t->equippedWeapon)
  {
    gMenu.weaponPositionOrShopCategory = i;
    break;
  }

  for (i = 0; i < t->armorCount; i++)
    gMenu.sortedList[i] = i;

  gMenu.listCount = t->armorCount;
  Inventory_SortArmor_2(gMenu.sortedList, 0, gMenu.listCount - 1, gMenu.characterIndex);
  for (i = 0; i < t->armorCount; i++)
    if (gMenu.sortedList[i] == t->equippedArmor)
  {
    gMenu.armorPosition = i;
    break;
  }

}

void CustomMenu_FindEquippedWeaponPosition(struct CharacterInventory *arg0)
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
  struct CharacterInventory *t = arg0;
  s32 i;
  for (i = 0; i < t->weaponCount; i++)
  {
    ((G *) ((u8 *) &gMenu))->list[i] = i;
  }

  ((G *) ((u8 *) &gMenu))->cnt = t->weaponCount;
  Inventory_SortWeaponsDescending(((G *) ((u8 *) &gMenu))->list, 0, ((G *) ((u8 *) &gMenu))->cnt - 1, gMenu.characterIndex);
  for (i = 0; i < t->weaponCount; i++)
  {
    if (((G *) ((u8 *) &gMenu))->list[i] == t->equippedWeapon)
    {
      gMenu.weaponPositionOrShopCategory = i;
      break;
    }
  }

}

void CustomMenu_FindEquippedArmorPosition(struct CharacterInventory *arg0)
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
  struct CharacterInventory *t = arg0;
  s32 i;
  for (i = 0; i < t->armorCount; i++)
  {
    ((G *) ((u8 *) &gMenu))->list[i] = i;
  }

  ((G *) ((u8 *) &gMenu))->cnt = t->armorCount;
  Inventory_SortArmor_2(((G *) ((u8 *) &gMenu))->list, 0, ((G *) ((u8 *) &gMenu))->cnt - 1, gMenu.characterIndex);
  for (i = 0; i < t->armorCount; i++)
  {
    if (((G *) ((u8 *) &gMenu))->list[i] == t->equippedArmor)
    {
      gMenu.armorPosition = i;
      break;
    }
  }

}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05E9FC;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05E9FC t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05E9FC;

void CustomMenu_Init(void)
{
  struct FileData *p;
  struct CharacterInventory *t;
  s32 z;
  t = (struct CharacterInventory *) (&(*((G_05E9FC *) &gMenu)).t[gMenu.characterIndex]);
  CustomMenu_FindEquippedPositions(t);
  IoRegs_Set(0x04000000, 0x1360);
  IoRegs_Set(0x04000008, 0x704);
  IoRegs_Set(0x0400000A, 0x605);
  IoRegs_Set(0x04000050, 0x340);
  IoRegs_Set(0x04000052, 0x808);
  IoRegs_Set(0x04000054, 8);
  {
    s32 v = 0;
    CpuSet(&v, 0x06003800, 0x05000200);
  }
  {
    s32 v = 0;
    CpuSet(&v, 0x06003000, 0x05000200);
  }
  {
    s32 v = 0;
    CpuSet(&v, 0x06004000, 0x05000008);
  }
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[2];
  Ct_LoadOnePalette(p, 14, 0, 0);
  Ct_LoadOnePalette(p, 15, 1, 0);
  Ct_LoadBgTiles(p, 0x4020, 1);
  Ct_DrawMapToScreenblock(p, 1, 14, 6, 0, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[37], 11, 4, 1);
  Menu_LoadAccessoryIcon(0x3F40, t->wornAccessories[0], 9);
  Menu_LoadAccessoryIcon(0x3FC0, t->wornAccessories[1], 10);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[41], 12, 1, 1);
  Ct_LoadObjTiles(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[41], 0x38C0, 1);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[42], 13, 4, 1);
  Ct_LoadObjTiles(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[42], 0x3900, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[6];
  Ct_LoadBgTiles(p, 0x7340, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[7];
  Ct_LoadBgTiles(p, 0x7700, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[14];
  Ct_LoadBgTiles(p, 0x7AC0, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[15];
  Ct_LoadBgTiles(p, 0x7B80, 1);
  Ct_LoadOnePalette(p, 4, 0, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[24], 10, 0, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[24], 11, 0, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[24], 12, 4, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[24], 13, 4, 0);
  Ct_LoadBgTiles(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[24], 0x6840, 1);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[16], 0, 0, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[16], 1, 2, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[16], 2, 3, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[21], 5, 0, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 6, 3, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 7, 4, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 8, 5, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 3, 6, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 9, 7, 0);
  Menu_LoadCharacterGraphics();
  Menu_LoadDigitTiles();
  gMenu.cursor = 0;
  gMenu.menuState = 3;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05ECD8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; s16 xE; s16 x10; u16 x12; T_05ECD8 t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } GB_05ECD8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05ECD8;

void CustomMenu_Update(void)
{
  s16 a;
  s16 b;
  u16 c;
  s16 a2;
  s16 b2;
  u16 c2;
  s32 d;
  s32 d2;
  s32 x1;
  s32 x2;
  s32 x3;
  s32 x4;
  struct CharacterInventory *t;
  s32 i;
  s32 k;
  struct CustomMenuWeaponRecord *w;
  struct CustomMenuArmorRecord *q;
  t = (struct CharacterInventory *) (&(*((GB_05ECD8 *) &gMenu)).t[gMenu.characterIndex]);
  Menu_CycleHighlightPalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[2]);
  Menu_ClearTilemapBuffer((u8 *) ((struct MenuWork *) gSharedWork));
  if ((gMenu.menuFlags & 7) != 1 && (gMenu.menuFlags & 7) != 2 && (gMenu.menuFlags & 7) != 4)
  {
    if (gGameState.buttonSetting == 0)
      Menu_DrawTileRect(0, 19, 15, 1, 0x19A, 14);
    else
      Menu_DrawTileRect(15, 19, 15, 1, 0x1C7, 14);
  }
  if (gGameState.buttonSetting == 0)
    Menu_DrawTileRect(15, 19, 15, 1, 0x1A9, 14);
  else
    Menu_DrawTileRect(0, 19, 15, 1, 0x1B8, 14);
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
  if (gInput.repeatKeys & 0x40)
  {
    gMenu.cursor--;
    if (gMenu.cursor < 0)
      gMenu.cursor = 5;
    m4aSongNumStart(0x78);
  }
  else
    if (gInput.repeatKeys & 0x80)
  {
    gMenu.cursor++;
    if (gMenu.cursor > 5)
      gMenu.cursor = 0;
    m4aSongNumStart(0x78);
  }
  x1 = 104;
  x2 = 216;
  x3 = 136;
  x4 = 208;
  if (Party_HasSkill(gMenu.characterIndex, 3) != 1 && gMenu.cursor == 2)
  {
    if (gInput.repeatKeys & 0x40)
      gMenu.cursor--;
    if (gInput.repeatKeys & 0x80)
      gMenu.cursor++;
  }
  Menu_DrawNumber3(t->stats[0], 7, 0, (u8 *) ((struct MenuWork *) gSharedWork), 21);
  ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) Character_GetStageResults)(gMenu.characterIndex, &a, &b, &c, &d);
  Menu_DrawTileRect(1, 3, 3, 1, 0x12B, 9);
  Menu_DrawNumber3(a, 4, 3, (u8 *) ((struct MenuWork *) gSharedWork), 9);
  Menu_DrawNumber3(0, 7, 3, (u8 *) ((struct MenuWork *) gSharedWork), 41);
  Menu_DrawNumber3(b, 8, 3, (u8 *) ((struct MenuWork *) gSharedWork), 0x409);
  if (gMenu.cursor == 0)
  {
    for (i = 0; i < t->weaponCount; i++)
      gMenu.sortedList[i] = i;

    gMenu.listCount = i;
    Inventory_SortWeaponsDescending(gMenu.sortedList, 0, gMenu.listCount - 1, gMenu.characterIndex);
    if (gInput.repeatKeys & 0x10)
    {
      gMenu.weaponPositionOrShopCategory++;
      if (t->weaponCount <= 1)
        m4aSongNumStart(0x7C);
      else
        m4aSongNumStart(0x26C);
      if (gMenu.weaponPositionOrShopCategory >= t->weaponCount)
        gMenu.weaponPositionOrShopCategory = 0;
    }
    else
      if (gInput.repeatKeys & 0x20)
    {
      gMenu.weaponPositionOrShopCategory--;
      if (t->weaponCount <= 1)
        m4aSongNumStart(0x7C);
      else
        m4aSongNumStart(0x26C);
      if (gMenu.weaponPositionOrShopCategory < 0)
        gMenu.weaponPositionOrShopCategory = t->weaponCount - 1;
    }
    if (gMenu.sortedList[gMenu.weaponPositionOrShopCategory] != t->equippedWeapon)
    {
      w = ((I_05ECD8 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + t->weapons[t->equippedWeapon];
      Menu_DrawText(12, 0, w->nameAndStats, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1E6, 16);
      w = ((I_05ECD8 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + t->weapons[gMenu.sortedList[gMenu.weaponPositionOrShopCategory]];
      Menu_DrawText(21, 0, w->nameAndStats, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x206, 17);
      x3 += 24;
      x4 += 24;
      Menu_DrawText(13, 8, w->nameAndStats + 11, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x226, 2);
      k = gMenu.frameCounter >> 2 & 7;
      if (k > 4)
        k = 8 - k;
      {
        s32 i;
        for (i = 0; i < w->nameAndStats[9]; i++)
        {
          s32 x;
          Oam_AddPriority(0x1C8, 13, (x = k / 2 - 114, i * 8 - x), 27 - k * 3 / 4, 0x8000, 0);
        }

      }
      if (Party_HasSkill(gMenu.characterIndex, 3) == 1)
      {
        s32 i;
        for (i = 0; i < w->nameAndStats[10]; i++)
        {
          s32 x;
          Oam_AddPriority(0x1C8, 13, (x = k / 2 - 114, i * 8 - x), 51 - k * 3 / 4, 0x8000, 0);
        }

      }
      if (gInput.pressedKeys & 1)
      {
        t->equippedWeapon = gMenu.sortedList[gMenu.weaponPositionOrShopCategory];
        Menu_LoadCharacterGraphics();
        m4aSongNumStart(0x79);
      }
    }
  }
  else
    CustomMenu_FindEquippedWeaponPosition(t);
  if (gMenu.cursor != 0 || gMenu.sortedList[gMenu.weaponPositionOrShopCategory] == t->equippedWeapon)
  {
    w = ((I_05ECD8 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + t->weapons[t->equippedWeapon];
    Menu_DrawText(18, 0, w->nameAndStats, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1E6, 16);
    Menu_DrawText(13, 8, w->nameAndStats + 11, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x226, 2);
  }
  w = ((I_05ECD8 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + t->weapons[t->equippedWeapon];
  if (gMenu.cursor == 1)
  {
    if (gInput.repeatKeys & 0x10)
    {
      if (t->stats[6] != 0)
      {
        if (t->stats[2] < w->nameAndStats[9])
        {
          t->stats[6]--;
          t->stats[2]++;
          if (t->stats[2] == w->nameAndStats[9])
            m4aSongNumStart(0x80);
          else
            m4aSongNumStart(0x7E);
        }
        else
          m4aSongNumStart(0x7C);
      }
      else
        m4aSongNumStart(0x7C);
    }
    else
      if (gInput.repeatKeys & 0x20)
    {
      if (t->stats[2] != 0)
      {
        t->stats[2]--;
        m4aSongNumStart(0x7F);
      }
      else
        m4aSongNumStart(0x7C);
    }
  }
  if (t->stats[2] > w->nameAndStats[9])
    t->stats[2] = w->nameAndStats[9];
  Menu_DrawGauge(14, 3, (u8 *) ((struct MenuWork *) gSharedWork), w->nameAndStats[9], t->stats[2], 42);
  if (gMenu.cursor == 1)
    x2 = x1 + (w->nameAndStats[9] + 1) * 8;
  {
    s32 v;
    if (t->stats[2] < w->nameAndStats[9])
      k = 0;
    else
      k = 1;
    Menu_DrawNumber3(Character_GetGrowthStat(t->stats[2], gMenu.characterIndex, 0, k), 18, 2, (u8 *) ((struct MenuWork *) gSharedWork), 3);
    v = Inventory_GetAccessoryAT();
    if (v > 0)
    {
      k = 6;
      Menu_DrawNumber3(0, 21, 2, (u8 *) ((struct MenuWork *) gSharedWork), 134);
    }
    else
      if (v < 0)
    {
      k = 7;
      Menu_DrawNumber3(0, 21, 2, (u8 *) ((struct MenuWork *) gSharedWork), 0x107);
    }
    if (v != 0)
      Menu_DrawNumber3(v, 22, 2, (u8 *) ((struct MenuWork *) gSharedWork), (u16) (k | 0x400));
    Menu_DrawNumber3(Character_GetTotalAT(), 26, 2, (u8 *) ((struct MenuWork *) gSharedWork), 8);
  }
  if (Party_HasSkill(gMenu.characterIndex, 3) == 1)
  {
    s32 v;
    if (t->stats[3] < w->nameAndStats[10])
      k = 0;
    else
      k = 1;
    if (gMenu.cursor == 2)
    {
      if (gInput.repeatKeys & 0x10)
      {
        if (t->stats[6] != 0)
        {
          if (t->stats[3] < w->nameAndStats[10])
          {
            t->stats[6]--;
            t->stats[3]++;
            if (t->stats[3] == w->nameAndStats[10])
              m4aSongNumStart(0x80);
            else
              m4aSongNumStart(0x7E);
          }
          else
            m4aSongNumStart(0x7C);
        }
        else
          m4aSongNumStart(0x7C);
      }
      else
        if (gInput.repeatKeys & 0x20)
      {
        if (t->stats[3] != 0)
        {
          t->stats[3]--;
          m4aSongNumStart(0x7F);
        }
        else
          m4aSongNumStart(0x7C);
      }
    }
    if (t->stats[3] > w->nameAndStats[10])
      t->stats[3] = w->nameAndStats[10];
    Menu_DrawGauge(14, 6, (u8 *) ((struct MenuWork *) gSharedWork), w->nameAndStats[10], t->stats[3], 43);
    if (gMenu.cursor == 2)
      x2 = x1 + (w->nameAndStats[10] + 1) * 8;
    Menu_DrawNumber3(Character_GetGrowthStat(t->stats[3], gMenu.characterIndex, 1, k), 18, 5, (u8 *) ((struct MenuWork *) gSharedWork), 3);
    v = Inventory_GetAccessorySP();
    if (v > 0)
    {
      k = 6;
      Menu_DrawNumber3(0, 21, 5, (u8 *) ((struct MenuWork *) gSharedWork), 134);
    }
    else
      if (v < 0)
    {
      k = 7;
      Menu_DrawNumber3(0, 21, 5, (u8 *) ((struct MenuWork *) gSharedWork), 0x107);
    }
    if (v != 0)
      Menu_DrawNumber3(v, 22, 5, (u8 *) ((struct MenuWork *) gSharedWork), (u16) (k | 0x400));
    Menu_DrawNumber3(Character_GetTotalSP(), 26, 5, (u8 *) ((struct MenuWork *) gSharedWork), 8);
    for (i = 0; i < 6; i++)
      ((u16 *) 0x06003158)[i] = i + 0x1D6 | 0xE000;

  }
  else
    for (i = 0; i < 6; i++)
    ((u16 *) 0x06003158)[i] = 0xE1DB;

  if (gMenu.cursor == 3)
  {
    for (i = 0; i < t->armorCount; i++)
      gMenu.sortedList[i] = i;

    gMenu.listCount = i;
    Inventory_SortArmor_2(gMenu.sortedList, 0, gMenu.listCount - 1, gMenu.characterIndex);
    if (gInput.repeatKeys & 0x10)
    {
      gMenu.armorPosition++;
      if (t->armorCount <= 1)
        m4aSongNumStart(0x7C);
      else
        m4aSongNumStart(0x26C);
      if (gMenu.armorPosition >= t->armorCount)
        gMenu.armorPosition = 0;
    }
    else
      if (gInput.repeatKeys & 0x20)
    {
      gMenu.armorPosition--;
      if (t->armorCount <= 1)
        m4aSongNumStart(0x7C);
      else
        m4aSongNumStart(0x26C);
      if (gMenu.armorPosition < 0)
        gMenu.armorPosition = t->armorCount - 1;
    }
    if (gMenu.sortedList[gMenu.armorPosition] != t->equippedArmor)
    {
      q = ((I_05ECD8 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + t->armors[t->equippedArmor];
      Menu_DrawText(12, 9, q->nameAndStats, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1F6, 16);
      q = ((I_05ECD8 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + t->armors[gMenu.sortedList[gMenu.armorPosition]];
      Menu_DrawText(21, 9, q->nameAndStats, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x206, 17);
      x3 += 24;
      x4 += 24;
      Menu_DrawText(13, 17, q->nameAndStats + 11, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 2);
      k = gMenu.frameCounter >> 2 & 7;
      if (k > 4)
        k = 8 - k;
      {
        s32 i;
        for (i = 0; i < q->nameAndStats[9]; i++)
        {
          s32 x;
          Oam_AddPriority(0x1C8, 13, (x = k / 2 - 114, i * 8 - x), 99 - k * 3 / 4, 0x8000, 0);
        }

      }
      {
        s32 i;
        for (i = 0; i < q->nameAndStats[10]; i++)
        {
          s32 x;
          Oam_AddPriority(0x1C8, 13, (x = k / 2 - 114, i * 8 - x), 123 - k * 3 / 4, 0x8000, 0);
        }

      }
      if (gInput.pressedKeys & 1)
      {
        t->equippedArmor = gMenu.sortedList[gMenu.armorPosition];
        m4aSongNumStart(0x79);
      }
    }
  }
  else
    CustomMenu_FindEquippedArmorPosition(t);
  if (gMenu.cursor != 3 || gMenu.sortedList[gMenu.armorPosition] == t->equippedArmor)
  {
    q = ((I_05ECD8 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + t->armors[t->equippedArmor];
    Menu_DrawText(18, 9, q->nameAndStats, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x1F6, 16);
    Menu_DrawText(13, 17, q->nameAndStats + 11, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x236, 2);
  }
  q = ((I_05ECD8 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + t->armors[t->equippedArmor];
  if (gMenu.cursor == 4)
  {
    if (gInput.repeatKeys & 0x10)
    {
      if (t->stats[6] != 0)
      {
        if (t->stats[4] < q->nameAndStats[9])
        {
          t->stats[6]--;
          t->stats[4]++;
          if (t->stats[4] == q->nameAndStats[9])
            m4aSongNumStart(0x80);
          else
            m4aSongNumStart(0x7E);
        }
        else
          m4aSongNumStart(0x7C);
      }
      else
        m4aSongNumStart(0x7C);
    }
    else
      if (gInput.repeatKeys & 0x20)
    {
      if (t->stats[4] != 0)
      {
        t->stats[4]--;
        m4aSongNumStart(0x7F);
      }
      else
        m4aSongNumStart(0x7C);
    }
  }
  if (t->stats[4] > q->nameAndStats[9])
    t->stats[4] = q->nameAndStats[9];
  if (gMenu.cursor == 5)
  {
    if (gInput.repeatKeys & 0x10)
    {
      if (t->stats[6] != 0)
      {
        if (t->stats[5] < q->nameAndStats[10])
        {
          t->stats[6]--;
          t->stats[5]++;
          if (t->stats[5] == q->nameAndStats[10])
            m4aSongNumStart(0x80);
          else
            m4aSongNumStart(0x7E);
        }
        else
          m4aSongNumStart(0x7C);
      }
      else
        m4aSongNumStart(0x7C);
    }
    else
      if (gInput.repeatKeys & 0x20)
    {
      if (t->stats[5] != 0)
      {
        t->stats[5]--;
        m4aSongNumStart(0x7F);
      }
      else
        m4aSongNumStart(0x7C);
    }
  }
  if (t->stats[5] > q->nameAndStats[10])
    t->stats[5] = q->nameAndStats[10];
  Menu_DrawGauge(14, 12, (u8 *) ((struct MenuWork *) gSharedWork), q->nameAndStats[9], t->stats[4], 44);
  if (gMenu.cursor == 4)
    x2 = x1 + (q->nameAndStats[9] + 1) * 8;
  Menu_DrawGauge(14, 15, (u8 *) ((struct MenuWork *) gSharedWork), q->nameAndStats[10], t->stats[5], 45);
  if (gMenu.cursor == 5)
    x2 = x1 + (q->nameAndStats[10] + 1) * 8;
  {
    s32 v;
    if (t->stats[4] < q->nameAndStats[9])
      k = 0;
    else
      k = 1;
    Menu_DrawNumber3(Character_GetGrowthStat(t->stats[4], gMenu.characterIndex, 2, k), 18, 11, (u8 *) ((struct MenuWork *) gSharedWork), 3);
    v = Inventory_GetAccessoryDF();
    if (v > 0)
    {
      k = 6;
      Menu_DrawNumber3(0, 21, 11, (u8 *) ((struct MenuWork *) gSharedWork), 134);
    }
    else
      if (v < 0)
    {
      k = 7;
      Menu_DrawNumber3(0, 21, 11, (u8 *) ((struct MenuWork *) gSharedWork), 0x107);
    }
    if (v != 0)
      Menu_DrawNumber3(v, 22, 11, (u8 *) ((struct MenuWork *) gSharedWork), (u16) (k | 0x400));
    Menu_DrawNumber3(Character_GetTotalDF(), 26, 11, (u8 *) ((struct MenuWork *) gSharedWork), 8);
  }
  {
    s32 v;
    if (t->stats[5] < q->nameAndStats[10])
      k = 0;
    else
      k = 1;
    Menu_DrawNumber3(Character_GetGrowthStat(t->stats[5], gMenu.characterIndex, 3, k), 18, 14, (u8 *) ((struct MenuWork *) gSharedWork), 3);
    v = Inventory_GetAccessoryAG();
    if (v > 0)
    {
      k = 6;
      Menu_DrawNumber3(0, 21, 14, (u8 *) ((struct MenuWork *) gSharedWork), 134);
    }
    else
      if (v < 0)
    {
      k = 7;
      Menu_DrawNumber3(0, 21, 14, (u8 *) ((struct MenuWork *) gSharedWork), 0x107);
    }
    if (v != 0)
      Menu_DrawNumber3(v, 22, 14, (u8 *) ((struct MenuWork *) gSharedWork), (u16) (k | 0x400));
    Menu_DrawNumber3(Character_GetTotalAG(), 26, 14, (u8 *) ((struct MenuWork *) gSharedWork), 8);
  }
  t->stats[6] = t->stats[0] - t->stats[2] - t->stats[3] - t->stats[4] - t->stats[5];
  Menu_DrawNumberSprites(t->stats[6], 37, 108);
  Menu_DrawNumberSprites(t->stats[0], 61, 108);
  Menu_DrawAccessoryBonuses(t, 6, 7, 4);
  {
    s32 k;
    s32 y;
    k = gMenu.frameCounter >> 1 & 7;
    if (k > 4)
      k = 8 - k;
    if (gMenu.cursor == 0 || gMenu.cursor == 3)
    {
      x1 = x3;
      x2 = x4;
    }
    y = gMenu.cursor * 24;
    Oam_AddPriority(0x1C2, 11, x1 - k, y, 0x10008000, 0);
    Oam_AddPriority(0x1C2, 11, x2 + k - 1, y, 0x8000, 0);
  }
  if (gInput.pressedKeys & gGameState.shoulderKey2)
  {
    gMenu.menuState = 4;
    m4aSongNumStart(0x81);
  }
  else
    if (gInput.pressedKeys & 2)
  {
    m4aSongNumStart(0x26F);
    if (gMenu.menuFlags & 0x80)
      gMenu.menuState = 8;
    else
      if (gMenu.menuFlags & 8)
    {
      ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) Character_GetStageResults)(gMenu.characterIndex, &a2, &b2, &c2, &d2);
      gMenu.shownExp = c2;
      gMenu.shownMoney = d2;
      gMenu.menuState = 0;
      gMenu.cursor = 0;
    }
    else
      Game_LeaveMenu();
  }
  if ((gMenu.menuFlags & 7) != 1 && (gMenu.menuFlags & 7) != 2 && (gMenu.menuFlags & 7) != 4)
  {
    if (gInput.pressedKeys & gGameState.shoulderKey1)
    {
      gMenu.characterIndex++;
      m4aSongNumStart(0x277);
      gMenu.characterIndex = DivRem(gMenu.characterIndex, 3);
      if (gMenu.characterIndex == 0 && !(gMenu.menuFlags & 1))
        gMenu.characterIndex = 1;
      if (gMenu.characterIndex == 1 && !(gMenu.menuFlags & 2))
        gMenu.characterIndex = 2;
      if (gMenu.characterIndex == 2 && !(gMenu.menuFlags & 4))
        gMenu.characterIndex = 0;
      t = (struct CharacterInventory *) (&(*((GB_05ECD8 *) &gMenu)).t[gMenu.characterIndex]);
      Menu_LoadAccessoryIcon(0x3F40, t->wornAccessories[0], 9);
      Menu_LoadAccessoryIcon(0x3FC0, t->wornAccessories[1], 10);
      Menu_LoadCharacterGraphics();
      CustomMenu_FindEquippedPositions(t);
      gMenu.cursor = 0;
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
  Menu_QueueTilemap((u8 *) ((struct MenuWork *) gSharedWork), 7);
}

void SaveMenu_Init(void)
{
  struct ArchiveFile *p;
  s32 t1;
  s32 t2;
  s32 t3;
  IoRegs_Set(0x4000000, 0x1360);
  IoRegs_Set(0x4000008, 0x704);
  IoRegs_Set(0x400000A, 0x605);
  t1 = 0;
  CpuSet(&t1, 0x6003800, 0x5000200);
  t2 = 0;
  CpuSet(&t2, 0x6003000, 0x5000200);
  t3 = 0;
  CpuSet(&t3, 0x6004000, 0x5000008);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78]))[1];
  Ct_LoadOnePalette(p, 2, 0, 0);
  Ct_LoadOnePalette(p, 3, 1, 0);
  Ct_LoadBgTiles(p, 0x4020, 1);
  Ct_DrawMapToScreenblock(p, 1, 2, 6, 0, 0);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[39];
  Ct_LoadOnePalette(p, 0, 5, 1);
  Ct_QueueTiles(p, 0x13F40);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78]))[6];
  Ct_LoadBgTiles(p, 0x7CC0, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78]))[3];
  Ct_LoadBgTiles(p, 0x7F40, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78]))[2];
  Ct_LoadBgTiles(p, 0x81C0, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78]))[5];
  Ct_LoadBgTiles(p, 0x85C0, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78]))[4];
  Ct_LoadBgTiles(p, 0x8A40, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78]))[9];
  Ct_LoadBgTiles(p, 0x8E40, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78]))[10];
  Ct_LoadBgTiles(p, 0x92C0, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78]))[11];
  Ct_LoadBgTiles(p, 0x96C0, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78]))[12];
  Ct_LoadBgTiles(p, 0x9AC0, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78]))[8];
  Ct_LoadBgTiles(p, 0x9EC0, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78]))[13];
  Ct_LoadBgTiles(p, 0xA5C0, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78] + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[78]))[14];
  Ct_LoadBgTiles(p, 0xA600, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[44];
  Ct_LoadOnePalette(((u8 *) p) + p->fileOffsets[0], 4, 0, 0);
  Ct_LoadOnePalette(((u8 *) p) + p->fileOffsets[0], 5, 1, 0);
  Ct_LoadBgTiles(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[51], 0xA2C0, 1);
  Ct_LoadBgTiles(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[52], 0xA440, 1);
  Menu_LoadDigitTiles();
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 0, 0, 0);
  Ct_LoadOnePalette(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[16], 1, 0, 0);
  Save_EnableTimer();
  m4aMPlayFadeOutTemporarily(gMPlayInfoBgm, 3);
  gMenu.cursor = 0;
  gMenu.confirmYes = 0;
  gMenu.subState = 0;
  if (gMenu.menuFlags & 0x40)
    gMenu.menuState = 12;
  else
    if (gMenu.menuFlags & 0x100)
    gMenu.menuState = 13;
  else
    gMenu.menuState = 11;
}

void SaveMenu_ReturnToTitleConfirm(void)
{
  u8 *q;
  struct FileData *p;
  s32 n;
  s32 a;
  s32 b;
  Menu_ClearTilemapBuffer((u8 *) ((struct MenuWork *) gSharedWork));
  q = gUnk_0828FE58 + ((u8 *) (&gUiPack));
  q += ((struct ArchiveFile *) q)->fileOffsets[14];
  p = q;
  n = Menu_DrawText(10, 4, p, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x332, 17);
  n++;
  n += Menu_DrawText(10, 6, ((u16 *) p) + n, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x346, 17);
  n++;
  Menu_DrawText(10, 8, ((u16 *) p) + n, (u8 *) ((struct MenuWork *) gSharedWork), 1, 0x35E, 17);
  if (!(gInput.heldKeys & 1))
  {
    if (gInput.pressedKeys & 0x10)
    {
      if (gMenu.confirmYes)
      {
        gMenu.confirmYes = 0;
        m4aSongNumStart(0x78);
      }
    }
    else
      if (gInput.pressedKeys & 0x20)
    {
      if (gMenu.confirmYes == 0)
      {
        gMenu.confirmYes = 1;
        m4aSongNumStart(0x78);
      }
    }
  }
  if (gMenu.confirmYes == 0)
  {
    a = 4;
    b = 5;
    if (gInput.pressedKeys & 1)
    {
      gMenu.menuState = 11;
      m4aSongNumStart(0x26F);
    }
  }
  else
  {
    a = 5;
    b = 4;
    if (gInput.pressedKeys & 1)
    {
      m4aMPlayFadeIn(gMPlayInfoBgm, 3);
      m4aSongNumStart(0x79);
      Game_LeaveMenu();
    }
  }
  Menu_DrawTileRect(9, 10, 6, 2, 0x316, a);
  Menu_DrawTileRect(15, 10, 6, 2, 0x322, b);
  Menu_QueueTilemap((u8 *) ((struct MenuWork *) gSharedWork), 7);
}

void SaveMenu_SaveConfirm(void)
{
  s32 r;
  s32 a;
  s32 b;
  s32 i;
  s32 tmp;
  r = 0;
  Menu_ClearTilemapBuffer((u8 *) ((struct MenuWork *) gSharedWork));
  if (!(gInput.heldKeys & 1))
  {
    if (gInput.pressedKeys & 0x10)
    {
      if (gMenu.confirmYes)
      {
        gMenu.confirmYes = 0;
        m4aSongNumStart(0x78);
      }
    }
    else
      if (gInput.pressedKeys & 0x20)
    {
      if (gMenu.confirmYes == 0)
      {
        gMenu.confirmYes = 1;
        m4aSongNumStart(0x78);
      }
    }
  }
  if (gMenu.confirmYes == 0)
  {
    a = 4;
    b = 5;
    if (gInput.pressedKeys & 1)
    {
      m4aSongNumStart(0x26F);
      r = 2;
    }
  }
  else
  {
    a = 5;
    b = 4;
    if (gInput.pressedKeys & 1)
    {
      tmp = 0;
      CpuSet(&tmp, 0x6003800, 0x5000200);
      for (i = 0; i < 10; i++)
      {
        ((u16 *) 0x6003914)[i] = i + 0x1FA | 0x2000;
        ((u16 *) 0x6003954)[i] = i + 0x204 | 0x2000;
      }

      for (i = 0; i < 12; i++)
      {
        ((u16 *) 0x6003A92)[i] = i + 0x296 | 0x2000;
        ((u16 *) 0x6003AD2)[i] = i + 0x2A6 | 0x2000;
      }

      for (i = 0; i < 12; i++)
      {
        ((u16 *) 0x6003B12)[i] = i + 0x2B6 | 0x2000;
        ((u16 *) 0x6003B52)[i] = i + 0x2C6 | 0x2000;
      }

      for (i = 0; i < 12; i++)
      {
        ((u16 *) 0x6003B92)[i] = i + 0x2D6 | 0x2000;
        ((u16 *) 0x6003BD2)[i] = i + 0x2E6 | 0x2000;
      }

      Save_Write(0x32E, 2);
      r = 1;
      goto out;
    }
  }
  Menu_DrawTileRect(9, 10, 6, 2, 0x316, a);
  Menu_DrawTileRect(15, 10, 6, 2, 0x322, b);
  Menu_DrawTileRect(8, 5, 16, 2, 0x20E, 2);
  Menu_DrawTileRect(11, 7, 10, 2, 0x1E6, 2);
  Menu_QueueTilemap((u8 *) ((struct MenuWork *) gSharedWork), 7);
  if (gInput.pressedKeys & 2)
  {
    m4aSongNumStart(0x26F);
    r = 2;
  }
  if (r)
  {
    out:
    Save_DisableTimer();

    if (r == 2)
    {
      if (gMenu.menuFlags & 8)
      {
        m4aMPlayFadeIn(gMPlayInfoBgm, 3);
        gMenu.menuState = 0;
        gMenu.cursor = r;
      }
      else
        if (Menu_CheckClearResult())
      {
        m4aMPlayFadeIn(gMPlayInfoBgm, 3);
        Game_LeaveMenu();
      }
      else
        gMenu.menuState = 14;
    }
    else
    {
      gMenu.menuState = 13;
      m4aSongNumStart(0x79);
    }
  }
}

void SaveMenu_DeleteConfirm(void)
{
  s32 r;
  s32 a;
  s32 b;
  r = 0;
  Menu_ClearTilemapBuffer((u8 *) ((struct MenuWork *) gSharedWork));
  if (!(gInput.heldKeys & 1))
  {
    if (gInput.pressedKeys & 0x10)
    {
      if (gMenu.confirmYes)
      {
        gMenu.confirmYes = 0;
        m4aSongNumStart(0x78);
      }
    }
    else
      if (gInput.pressedKeys & 0x20)
    {
      if (gMenu.confirmYes == 0)
      {
        gMenu.confirmYes = 1;
        m4aSongNumStart(0x78);
      }
    }
  }
  if (gMenu.confirmYes == 0)
  {
    a = 4;
    b = 5;
    if (gInput.pressedKeys & 1)
    {
      m4aSongNumStart(0x26F);
      if (gMenu.subState == 0)
        r = 2;
      else
      {
        gMenu.subState = 0;
        gMenu.confirmYes = 0;
      }
    }
  }
  else
  {
    a = 5;
    b = 4;
    if (gInput.pressedKeys & 1)
    {
      m4aSongNumStart(0x79);
      if (gMenu.subState == 0)
      {
        gMenu.subState++;
        gMenu.confirmYes = 0;
      }
      else
      {
        Save_EraseHeader();
        r = 1;
      }
    }
  }
  Menu_DrawTileRect(9, 10, 6, 2, 0x316, a);
  Menu_DrawTileRect(15, 10, 6, 2, 0x322, b);
  if (gMenu.subState == 0)
    Menu_DrawTileRect(6, 7, 18, 2, 0x22E, 2);
  else
    Menu_DrawTileRect(11, 7, 10, 2, 0x1E6, 2);
  Menu_QueueTilemap((u8 *) ((struct MenuWork *) gSharedWork), 7);
  if (gInput.pressedKeys & 2)
  {
    m4aSongNumStart(0x26F);
    if (gMenu.subState == 0)
      r = 2;
    else
    {
      gMenu.subState = 0;
      gMenu.confirmYes = 0;
    }
  }
  if (r)
  {
    Save_DisableTimer();
    if (r == 2)
    {
      m4aMPlayFadeIn(gMPlayInfoBgm, 3);
      Game_LeaveMenu();
    }
    else
    {
      m4aSongNumStart(0x79);
      gMenu.menuState = 13;
    }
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
  Menu_ClearTilemapBuffer((struct MenuWork *) gSharedWork);
  if (((G *) ((u8 *) &gMenu))->x428 & 0x40)
  {
    Menu_DrawTileRect(7, 9, 18, 2, 0x272, 2);
  }
  else
  {
    if (((G *) ((u8 *) &gMenu))->x428 & 0x100)
    {
      Menu_DrawTileRect(7, 9, 16, 2, 0x2F6, 2);
    }
    else
    {
      Menu_DrawTileRect(8, 9, 16, 2, 0x252, 2);
    }
  }
  if (gInput.pressedKeys & 0xF3)
  {
    m4aMPlayFadeIn(gMPlayInfoBgm, 3);
    m4aSongNumStart(0x26F);
    if (((G *) ((u8 *) &gMenu))->x428 & 8)
    {
      ((G *) ((u8 *) &gMenu))->x = 0;
      ((G *) ((u8 *) &gMenu))->x8 = 2;
    }
    else
    {
      Game_LeaveMenu();
    }
  }
  Menu_QueueTilemap((struct MenuWork *) gSharedWork, 7);
}

void SaveData_CheckExists(void)
{
  Save_EnableTimer();
  Save_CheckExists();
}

void Shop_DrawScrollArrows(void)
{
  if (((s32) gMenu.listScroll) > 0)
  {
    Oam_AddPriority(0x1C4, 0xA, 0x34, 0x13, 0x4000, 0);
  }
  if (gMenu.listScroll + 5 < gShop.listCount)
  {
    Oam_AddPriority(0x1C4, 0xA, 0x34, 0x65, 0x20004000, 0);
  }
}

s32 Shop_AddWeapon(struct EquipmentRecord *w)
{
  s32 k;
  s32 i;
  s32 n;
  I_0608F0 *p;
  struct CharacterInventory *t;
  switch (w->itemId[0])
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

  t = (struct CharacterInventory *) (&(*((G_0608F0 *) &gMenu)).t[k]);
  if (t->weaponCount > 9)
    return 0;
  n = *((u16 *) (((s32 *) 0x0825C884)[0] + 0x0825C880));
  p = ((I_0608F0 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + 0;
  for (i = 0; i < n && p != w; i++, p++)
    ;

  t->weapons[t->weaponCount] = i;
  t->weaponCount++;
  return 1;
}
