#include "global.h"

u16 IoRegs_Get(s32 arg0)
{
  u8 *v0;
  if (arg0 + 0xFC000000 > 0x60U)
  {
    return 0U;
  }
  else
  {
    v0 = gIoRegBuffer;
    return M2C_FIELD((arg0 + 0xFC000000 >> 1) * 2U + v0, u16 *, 0);
  }
}

s32 IoRegs_CopyToHardware(void)
{
  s32 v0;
  ((struct
  {
    s32 *f;
  } *) ((void *) 0x040000D4))->f = gIoRegBuffer;
  v0 = 0x040000D4;
  ((struct
  {
    u8 pad[4];
    volatile s32 f;
  } *) ((void *) v0))->f = 0x04000000;
  return ((struct
  {
    u8 pad[8];
    volatile s32 f;
  } *) ((void *) 0x040000D4))->f = 0x80000030;
}

void Menu_LoadStatusIcons(void)
{
  s32 i;
  for (i = 0; i < 3; i++)
  {
    u8 *g = gUnk_0828FE50;
    u32 t;
    s32 o = i * 4 + ((u32) g);
    t = (u32) gUnk_0828FD24;
    o = *((s32 *) (o + t));
    t -= 4;
    o += t;
    Ct_QueueTiles(g + o, 0x13DC0 + i * 128);
  }

}

void Menu_DrawStatusIcons(void)
{
  s32 var_r4;
  s32 var_r5;
  s32 var_r6;
  u32 temp_r7;
  temp_r7 = Character_GetAilmentMask(gMenu.characterIndex);
  var_r4 = 0;
  var_r6 = 0x1EE;
  var_r5 = 0x20;
  do
  {
    if (((s32) temp_r7) >> var_r4 & 1)
    {
      Oam_AddPriority(var_r6, 8, 0x38, var_r5, 0x40004000, 0);
      var_r5 += 9;
    }
    var_r6 += 4;
    var_r4 += 1;
  }
  while (var_r4 <= 2);
}

typedef struct { u8 b0; u8 b1; u8 b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_0551CC;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0551CC;

s32 Inventory_GainWeapon(u16 a)
{
  s32 k;
  struct MenuCharacter *t;
  IT_0551CC *p = ((IT_0551CC *) (*((s32 *) &gItemsPackWeaponsOffset) + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + a;
  switch (p->b0)
  {
    case 75:
      k = 0;
      break;

    case 71:
      k = 1;
      break;

    case 80:
      k = 2;
      break;

    default:
      return 0;

  }

  t = (struct MenuCharacter *) (&((T_0551CC *) &gMenuCharacters)[k]);
  if (t->weaponCount > 31)
    return 0;
  t->weapons[t->weaponCount] = a;
  t->newWeaponBits |= 1 << t->weaponCount;
  t->weaponCount++;
  return 1;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_055240;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_055240 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_055240;
typedef struct { u8 b0, b1, b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_055240;

s32 Inventory_GainArmor(u16 a)
{
  s32 k;
  struct CharacterInventory *t;
  s32 *tb;
  IT_055240 *p;
  tb = 0x0825C888;
  {
    IT_055240 *z = &((IT_055240 *) 0x0825C884)[a];
    p = *tb + ((s32) z);
  }
  switch (p->b0)
  {
    case 75:
      k = 0;
      break;

    case 71:
      k = 1;
      break;

    case 80:
      k = 2;
      break;

    default:
      return 0;

  }

  t = (struct CharacterInventory *) (&(*((G_055240 *) &gMenu)).t[k]);
  if (t->armorCount > 31)
    return 0;
  t->armors[t->armorCount] = a;
  t->newArmorBits |= 1 << t->armorCount;
  t->armorCount++;
  return 1;
}

s32 Inventory_GainAccessory(u16 arg0)
{
  if (gMenu.accessoryCount - 1 > 0x3F)
  {
    return 0;
  }
  M2C_FIELD(gMenu.accessoryCount * 2 + ((u8 *) &gMenu) + 0x202, u16 *, 0) = arg0;
  M2C_FIELD((gMenu.accessoryCount >> 5) * 4 + ((u8 *) gMenu.newAccessoryBits), s32 *, 0) |= 1 << (0x1F & gMenu.accessoryCount);
  gMenu.accessoryCount += 1;
  return 1;
}

s32 Inventory_GainItem(u16 arg0)
{
  s32 v0;
  u8 *temp_r1;
  v0 = 0x39A;
  if (0x7E < M2C_FIELD(temp_r1 = arg0 + ((u8 *) &gMenu) + v0, s8 *, 0))
  {
    return 0;
  }
  else
  {
    M2C_FIELD(temp_r1, u8 *, 0) += 1;
    gMenu.consumableTotal += 1;
    return 1;
  }
}

typedef struct { u8 pad[0x290]; u16 n; u16 ids[96]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_055358;

s32 Inventory_GainKeyItem(u16 a)
{
  s32 i;
  if (gMenu.keyItemCount > 63)
    return 0;
  for (i = 0; i < gMenu.keyItemCount; i++)
  {
    if ((*((G_055358 *) &gMenu)).ids[i] == a)
    {
      gMenu.newKeyItemQuantities[i]++;
      return 1;
    }
  }

  (*((G_055358 *) &gMenu)).ids[gMenu.keyItemCount] = a;
  gMenu.newKeyItemQuantities[gMenu.keyItemCount]++;
  gMenu.keyItemCount++;
  return 1;
}

s32 Inventory_GainById(struct InventoryInfo *a)
{
  u16 v = Item_FindIndexByCode(a);
  if (v == 0xFFFF)
  {
    return 0;
  }
  if (a->category == 'W')
  {
    return Inventory_GainWeapon(v);
  }
  else
  {
    if (a->category == 'D')
    {
      return Inventory_GainArmor(v);
    }
    else
    {
      if (a->category == 'A')
      {
        return Inventory_GainAccessory(v);
      }
      else
      {
        if (a->category == 'I')
        {
          return Inventory_GainItem(v);
        }
        else
        {
          if (a->category == 'E')
          {
            return Inventory_GainKeyItem(v);
          }
        }
      }
    }
  }
  return 0;
}

typedef struct { u8 b0; u8 b1; u8 b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_055440;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_055440;

s32 Inventory_AddWeapon(u16 a)
{
  s32 k;
  struct MenuCharacter *t;
  IT_055440 *p = ((IT_055440 *) (*((s32 *) &gItemsPackWeaponsOffset) + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + a;
  switch (p->b0)
  {
    case 75:
      k = 0;
      break;

    case 71:
      k = 1;
      break;

    case 80:
      k = 2;
      break;

    default:
      return 0;

  }

  t = (struct MenuCharacter *) (&((T_055440 *) &gMenuCharacters)[k]);
  if (t->weaponCount > 9)
    return 0;
  t->weapons[t->weaponCount] = a;
  t->weaponCount++;
  return 1;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0554A8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0554A8 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_0554A8;
typedef struct { u8 b0, b1, b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_0554A8;

s32 Inventory_AddArmor(u16 a)
{
  s32 k;
  struct CharacterInventory *t;
  s32 *tb;
  IT_0554A8 *p;
  tb = 0x0825C888;
  {
    IT_0554A8 *z = &((IT_0554A8 *) 0x0825C884)[a];
    p = *tb + ((s32) z);
  }
  switch (p->b0)
  {
    case 75:
      k = 0;
      break;

    case 71:
      k = 1;
      break;

    case 80:
      k = 2;
      break;

    default:
      return 0;

  }

  t = (struct CharacterInventory *) (&(*((G_0554A8 *) &gMenu)).t[k]);
  if (t->armorCount > 9)
    return 0;
  t->armors[t->armorCount] = a;
  t->armorCount++;
  return 1;
}

s32 Inventory_AddAccessory(u16 arg0)
{
  s32 v0;
  if (gMenu.accessoryCount - 1 > 0x1D)
  {
    return 0;
  }
  M2C_FIELD(gMenu.accessoryCount * 2 + ((u8 *) gMenu.accessories), u16 *, 0) = arg0;
  v0 = 1;
  gMenu.accessoryCount = gMenu.accessoryCount + v0;
  return 1;
}

s32 Inventory_AddItem(u16 a)
{
  s32 n;
  n = 0;
  switch (a)
  {
    case 0:
      n = 10;
      break;

    case 1:
      n = 5;
      break;

    case 2:
      n = 3;
      break;

    case 3:
      n = 10;
      break;

    case 4:
      n = 10;
      break;

    case 5:
      n = 5;
      break;

    case 6:
      n = 3;
      break;

  }

  if (gMenu.consumableQuantities[a] + gMenu.newConsumableQuantities[a] >= n)
    return 0;
  gMenu.consumableQuantities[a]++;
  gMenu.consumableTotal++;
  return 1;
}

typedef struct { u8 pad[0x290]; u16 n; u16 ids[64]; u8 q[64]; } G_0555E0;

s32 Inventory_AddKeyItem(u16 a)
{
  s32 i;
  if (gMenu.keyItemCount > 63)
    return 0;
  for (i = 0; i < gMenu.keyItemCount; i++)
  {
    if (gMenu.keyItems[i] == a)
    {
      (*((G_0555E0 *) &gMenu)).q[i]++;
      return 1;
    }
  }

  gMenu.keyItems[gMenu.keyItemCount] = a;
  (*((G_0555E0 *) &gMenu)).q[gMenu.keyItemCount]++;
  gMenu.keyItemCount++;
  return 1;
}

s32 Inventory_AddById(struct InventoryInfo *a)
{
  u16 v = Item_FindIndexByCode(a);
  if (v == 0xFFFF)
  {
    return 0;
  }
  if (a->category == 'W')
  {
    return Inventory_AddWeapon(v);
  }
  else
  {
    if (a->category == 'D')
    {
      return Inventory_AddArmor(v);
    }
    else
    {
      if (a->category == 'A')
      {
        return Inventory_AddAccessory(v);
      }
      else
      {
        if (a->category == 'I')
        {
          return Inventory_AddItem(v);
        }
        else
        {
          if (a->category == 'E')
          {
            return Inventory_AddKeyItem(v);
          }
        }
      }
    }
  }
  return 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0556C8;

void Inventory_SetupEquipment(s32 a)
{
  struct CharacterInventorySetup *t;
  switch (a)
  {
    case 3:
      t = &((T_0556C8 *) &gMenuCharacters)[0];
      t->wornAccessories[0] = 0;
      t->wornAccessories[1] = 0;
      break;

    case 4:
      t = &((T_0556C8 *) &gMenuCharacters)[1];
      t->wornAccessories[0] = 0;
      t->wornAccessories[1] = 0;
      break;

    case 5:
      t = &((T_0556C8 *) &gMenuCharacters)[2];
      t->wornAccessories[0] = 0;
      t->wornAccessories[1] = 0;
      break;

    case 2:
      t = &((T_0556C8 *) &gMenuCharacters)[1];
      Inventory_GainWeapon(Item_FindIndexByCode(gUnk_0806AAAC));
      t->newWeaponBits &= ~(1 << t->weaponCount - 1);
      t->equippedWeapon = t->weaponCount - 1;
      Inventory_GainArmor(Item_FindIndexByCode(gUnk_0806AAB4));
      t->newArmorBits &= ~(1 << t->armorCount - 1);
      t->equippedArmor = t->armorCount - 1;
      t->stats[0] += 11;
      if (t->stats[0] > 60)
      t->stats[0] = 60;
      t->stats[2] = 8;
      t->stats[3] = 3;
      t->stats[4] = 5;
      t->stats[5] = 5;
      break;

  }

}

void Menu_FixActiveCharacter(void)
{
  s32 i;
  u32 k = gMenu.menuFlags & 7;
  if (k - 1 <= 1 || k == 4)
    return;
  for (i = 0; i < 2; i++)
  {
    if (gMenu.characterIndex == 0 && !(gMenu.menuFlags & 1))
      gMenu.characterIndex = 1;
    if (gMenu.characterIndex == 1 && !(gMenu.menuFlags & 2))
      gMenu.characterIndex = 2;
    if (gMenu.characterIndex == 2 && !(gMenu.menuFlags & 4))
      gMenu.characterIndex = 0;
  }

}

void Menu_CycleHighlightPalette(struct FileData *arg0)
{
  u8 *v2;
  v2 = gHighlightPaletteCycle;
  Ct_LoadOnePalette(arg0, 0xE, M2C_FIELD(v2 + DivRem(gMenu.frameCounter >> 3, 6), u8 *, 0), 0);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_055834;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_055834 t[3]; u16 dn; u16 x202[65]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_055834;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_055834;

void Menu_LoadAccessoryIcon(s32 a, s32 b, s32 c)
{
  s32 *tb;
  IR_055834 *q;
  struct FileData *p;
  p = *((s32 *) 0x0828FD94) + 0x0828FD20;
  tb = 0x0825C88C;
  {
    IR_055834 *z = &((IR_055834 *) 0x0825C884)[(*((G_055834 *) &gMenu)).x202[b]];
    q = *tb + ((s32) z);
  }
  p = ((u8 *) p) + ((s32 *) p)[q->h1A + 1];
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, c, 1, 1);
  Ct_QueueTiles(p, a + 0x10000);
}

typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_055898;

void Menu_LoadItemIcon(s32 a, s32 b, s32 c)
{
  s32 *tb;
  IQ_055898 *q;
  u8 *p;
  p = *((s32 *) 0x0828FD98) + 0x0828FD20;
  tb = 0x0825C890;
  {
    IQ_055898 *z = &((IQ_055898 *) 0x0825C884)[b];
    q = *tb + ((s32) z);
  }
  if (q->h1A == 0)
    p = *((s32 *) 0x0828FDA0) + 0x0828FD20;
  else
    p += ((s32 *) p)[q->h1A];
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, c, 1, 1);
  Ct_QueueTiles(p, a + 0x10000);
}

typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_055900;

void Menu_LoadKeyItemIcon(s32 a, s32 b, s32 c)
{
  s32 *tb;
  IQ_055900 *q;
  u8 *p;
  p = *((s32 *) 0x0828FD9C) + 0x0828FD20;
  tb = 0x0825C894;
  {
    IQ_055900 *z = &((IQ_055900 *) 0x0825C884)[gMenu.keyItems[b]];
    q = *tb + ((s32) z);
  }
  if (q->h1A == 0)
    p = *((s32 *) 0x0828FDA0) + 0x0828FD20;
  else
    p += ((s32 *) p)[q->h1A];
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, c, 1, 1);
  Ct_QueueTiles(p, a + 0x10000);
}

typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_05597C;

void Hud_LoadItemIcon(s32 a, s32 b, s32 c)
{
  u8 *p;
  if (b > 0)
  {
    p = *((s32 *) 0x0828FD98) + 0x0828FD20;
    {
      s32 *tb = 0x0825C890;
      s32 o = b * 0x74;
      o += *tb;
      p += ((s32 *) p)[((IQ_05597C *) (o + 0x0825C810))->h1A];
    }
  }
  else
  {
    p = *((s32 *) 0x0828FD94) + 0x0828FD20;
    p = p + ((struct ArchiveFile *) p)->fileOffsets[0];
  }
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, c, 0, 1);
  Ct_QueueTiles(p, a);
}

typedef struct { u8 b0; u8 b1; u8 b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_0559E8;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0559E8;

void Menu_LoadWeaponIcon(s32 a, s32 b, s32 c, s32 d)
{
  struct MenuCharacter *t = (struct MenuCharacter *) (&((T_0559E8 *) &gMenuCharacters)[a]);
  IT_0559E8 *q;
  u8 *p = gUnk_0828FD8C + ((s32) (&gUnk_0828FD8C - 27));
  p += ((s32 *) p)[a + 1];
  q = ((IT_0559E8 *) (*((s32 *) &gItemsPackWeaponsOffset) + ((s32) (&(*((s32 *) &gItemsPackWeaponsOffset)))))) + t->weapons[c];
  p += ((s32 *) p)[q->b2 + 1];
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(p, d, 1, 1);
  ((void (*)(void *, s32)) Ct_QueueTiles)(p, b + 0x10000);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_055A54;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_055A54 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_055A54;
typedef struct { u8 b0, b1, b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_055A54;

void Menu_LoadArmorIcon(s32 a, s32 b, s32 c, s32 d)
{
  s32 *tb;
  IT_055A54 *q;
  struct CharacterInventory *t;
  struct FileData *p;
  t = (struct CharacterInventory *) (&(*((G_055A54 *) &gMenu)).t[a]);
  p = *((s32 *) 0x0828FD90) + 0x0828FD20;
  p = ((u8 *) p) + ((s32 *) p)[a + 1];
  tb = 0x0825C888;
  {
    IT_055A54 *z = &((IT_055A54 *) 0x0825C884)[t->armors[c]];
    q = *tb + ((s32) z);
  }
  p = ((u8 *) p) + ((s32 *) p)[q->b2 + 1];
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, d, 1, 1);
  Ct_QueueTiles(p, b + 0x10000);
}

void Menu_DrawAccessoryBonuses(struct CharacterInventory *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 i;
  s32 y;
  s32 col;
  struct AccessoryBonusRecord *p;
  col = 0;
  for (i = 0; i < 2; i++)
  {
    y = 16;
    {
      s32 *tb = 0x0825C88C;
      ItE_055AC4 *q = &((ItE_055AC4 *) 0x0825C884)[(*((struct M5A_055AC4 *) &gMenu)).f202[arg0->wornAccessories[i]]];
      p = *tb + ((s32) q);
    }
    if (p->bonusAT > 0)
    {
      Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 476, arg3);
      col = arg1;
    }
    else
      if (p->bonusAT < 0)
    {
      Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 477, arg3);
      col = arg2;
    }
    if (p->bonusAT != 0)
    {
      Menu_DrawNumber3(p->bonusAT, i * 6 + 3, y, (u8 *) ((struct MenuWork *) gSharedWork), col | 0x400);
      y++;
    }
    if (p->bonusSP > 0)
    {
      Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 478, arg3);
      col = arg1;
    }
    else
      if (p->bonusSP < 0)
    {
      Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 479, arg3);
      col = arg2;
    }
    if (p->bonusSP != 0)
    {
      Menu_DrawNumber3(p->bonusSP, i * 6 + 3, y, (u8 *) ((struct MenuWork *) gSharedWork), col | 0x400);
      y++;
    }
    if (p->bonusDF > 0)
    {
      Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 480, arg3);
      col = arg1;
    }
    else
      if (p->bonusDF < 0)
    {
      Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 481, arg3);
      col = arg2;
    }
    if (p->bonusDF != 0)
    {
      Menu_DrawNumber3(p->bonusDF, i * 6 + 3, y, (u8 *) ((struct MenuWork *) gSharedWork), col | 0x400);
      y++;
    }
    if (p->bonusAG > 0)
    {
      Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 482, arg3);
      col = arg1;
    }
    else
      if (p->bonusAG < 0)
    {
      Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 483, arg3);
      col = arg2;
    }
    if (p->bonusAG != 0)
    {
      Menu_DrawNumber3(p->bonusAG, i * 6 + 3, y, (u8 *) ((struct MenuWork *) gSharedWork), col | 0x400);
      y++;
    }
    if (p->bonusHP > 0)
    {
      Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 0x1E4, arg3);
      col = arg1;
      y++;
    }
    else
      if (p->bonusHP < 0)
    {
      Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 0x1E5, arg3);
      col = arg2;
      y++;
    }
    if (p->bonusHP != 0)
    {
      if (p->bonusHP < 100)
        Menu_DrawNumber3(p->bonusHP, i * 6 + 3, y, (u8 *) ((struct MenuWork *) gSharedWork), col | 0x400);
      else
        Menu_DrawNumber3(p->bonusHP, i * 6 + 2, y, (u8 *) ((struct MenuWork *) gSharedWork), col | 0x400);
    }
  }

}

void Menu_DrawGauge(s32 arg0, s32 arg1, struct MenuWork *arg2, s32 arg3, s32 arg4, u16 arg5)
{
  u16 t;
  s32 i;
  u16 *d;
  t = (arg5 & 0x20) >> 4;
  arg5 &= 0xF;
  if (arg3 == arg4)
  {
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + *((s32 *) 0x0828FD80), arg5, t * 2 + gUnk_0825293A[gUnk_03002F88 >> 5], 0);
  }
  else
  {
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + *((s32 *) 0x0828FD80), arg5, t * 2, 0);
  }
  if (++gUnk_03002F88 > 0xA0)
  {
    gUnk_03002F88 = 0;
  }
  d = ((u16 *) arg2) + arg0 + arg1 * 32;
  for (i = 0; i < arg3; i++)
  {
    u16 v;
    if (i < arg4)
    {
      v = t + 0x142 | arg5 << 12;
    }
    else
    {
      v = t + 0x143 | arg5 << 12;
    }
    d[i] = v;
    d[i + 32] = v + 4;
  }

}

typedef struct { u8 p0[14]; s16 fE; u8 p10[2]; u16 f12[73]; } MnRow_055E50;
typedef struct { u32 f0; s32 f4; u8 p8[12]; MnRow_055E50 rows[1]; } Mn_055E50;
typedef struct { u8 f0, f1, f2, p[0x75]; } I5_055E50;

void Menu_LoadCharacterGraphics(void)
{
  struct CharacterGraphicsArchive *p;
  struct CharacterInventory *r;
  s32 k;
  r = (struct CharacterInventory *) (&(*((Mn_055E50 *) &gMenu)).rows[gMenu.characterIndex]);
  {
    s32 *tb = 0x0825C884;
    I5_055E50 *q = &((I5_055E50 *) tb)[((MnRow_055E50 *) r)->f12[r->equippedWeapon]];
    k = ((I5_055E50 *) (*tb + ((s32) q)))->f2;
  }
  p = ((u8 *) 0x0828FD20) + *((s32 *) 0x0828FD6C);
  p = ((u8 *) p) + ((s32 *) p)[gMenu.characterIndex + 1];
  p = ((u8 *) p) + ((s32 *) p)[k + 1];
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(((u8 *) p) + p->topLeftPieceOffset, 0, 1, 1);
  Ct_QueueTiles(((u8 *) p) + p->topLeftPieceOffset, 0x10000);
  Ct_QueueTiles(((u8 *) p) + p->topSecondPieceOffset, 0x11000);
  Ct_QueueTiles(((u8 *) p) + p->bottomLeftOrTopRightPieceOffset, 0x11800);
  Ct_QueueTiles(((u8 *) p) + p->bottomRowPieceOffset, 0x12000);
  p = ((u8 *) 0x0828FD20) + *((s32 *) 0x0828FD70);
  p = ((u8 *) p) + ((s32 *) p)[gMenu.characterIndex + 1];
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(((u8 *) p) + p->topLeftPieceOffset, 8, 1, 1);
  Ct_LoadObjTiles(((u8 *) p) + p->topLeftPieceOffset, 0x2400, 1);
  Ct_LoadObjTiles(((u8 *) p) + p->topSecondPieceOffset, 0x2480, 1);
  Ct_LoadObjTiles(((u8 *) p) + p->bottomLeftOrTopRightPieceOffset, 0x2500, 1);
  Ct_LoadObjTiles(((u8 *) p) + p->bottomRowPieceOffset, 0x2580, 1);
  Ct_LoadObjTiles(((u8 *) p) + p->bottomMiddleOrRightPieceOffset, 0x25C0, 1);
  Ct_LoadObjTiles(((u8 *) p) + p->bottomRightPieceOffset, 0x2600, 1);
  if (((u32) gMenu.menuState) == 2 || ((u32) gMenu.menuState) == 3)
  {
    p = ((u8 *) 0x0828FD20) + *((s32 *) 0x0828FD84);
    p = ((u8 *) p) + ((s32 *) p)[gMenu.characterIndex + 1];
    p = ((u8 *) p) + ((s32 *) p)[k + 1];
    Ct_LoadOnePalette(((u8 *) p) + p->topLeftPieceOffset, 14, 0, 1);
    Ct_QueueTiles(((u8 *) p) + p->topLeftPieceOffset, 0x12640);
    Ct_QueueTiles(((u8 *) p) + p->topSecondPieceOffset, 0x12A40);
    Ct_QueueTiles(((u8 *) p) + p->bottomLeftOrTopRightPieceOffset, 0x12C40);
    Ct_QueueTiles(((u8 *) p) + p->bottomRowPieceOffset, 0x12D40);
    Ct_QueueTiles(((u8 *) p) + p->bottomMiddleOrRightPieceOffset, 0x12E40);
    p = ((u8 *) 0x0828FD20) + *((s32 *) 0x0828FD88);
    p = ((u8 *) p) + ((s32 *) p)[gMenu.characterIndex + 1];
    Ct_LoadOnePalette(((u8 *) p) + p->topLeftPieceOffset, 15, 0, 1);
    Ct_QueueTiles(((u8 *) p) + p->topLeftPieceOffset, 0x12F40);
    Ct_QueueTiles(((u8 *) p) + p->topSecondPieceOffset, 0x13340);
    Ct_QueueTiles(((u8 *) p) + p->bottomLeftOrTopRightPieceOffset, 0x13540);
    Ct_QueueTiles(((u8 *) p) + p->bottomRowPieceOffset, 0x13640);
    Ct_QueueTiles(((u8 *) p) + p->bottomMiddleOrRightPieceOffset, 0x13740);
  }
  Menu_LoadStatusIcons();
}

typedef struct { u16 f0, f2, f4, f6, f8, fA, fC; s16 fE; u16 f10; u16 f12[32]; s32 f54; u16 f58, f5A; u16 f5C[32]; s32 f9C; u16 fA0, fA2; } MRow_056040;
typedef struct { u32 f0; s32 f4; u8 p8[12]; MRow_056040 rows[3]; u16 f200; u16 f202[64]; u8 p282[6]; s32 f288, f28C; u16 f290; u16 f292[64]; u8 f312[64]; u8 f352[64]; u8 f392[8]; u8 f39A[8]; u16 f3A2; u8 p3A4[0x8A]; u16 f42E, f430, f432, f434; } Men_056040;
typedef struct { u16 f0, f2, a[32]; } RowB_056040;

void Inventory_InitNewGame(void)
{
  struct CharacterInventory *r;
  s32 i;
  u16 *p;
  u16 *e_;
  RowB_056040 *m;
  s32 z;
  gMenu.characterIndex = 0;
  r = (struct CharacterInventory *) (&(*((Men_056040 *) (&gMenu))).rows[gMenu.characterIndex]);
  r->stats[0] = 1;
  r->stats[6] = 1;
  r->stats[2] = 1;
  r->stats[3] = 0;
  r->stats[4] = 0;
  r->stats[5] = 0;
  r->weaponCount = 0;
  for (i = 0; i < 10; i++)
    ((MRow_056040 *) r)->f12[i] = 0;

  r->equippedWeapon = 0;
  r->armorCount = 0;
  for (i = 0; i < 10; i++)
  {
    u16 *q = r->armors;
    q[i] = 0;
  }

  r->equippedArmor = 0;
  *((u16 *) (&r->wornAccessories)) = 0;
  r->wornAccessories[1] = 0;
  r->newWeaponBits = 0;
  r->newArmorBits = 0;
  gMenu.characterIndex = 1;
  r = (struct CharacterInventory *) (&(*((Men_056040 *) (&gMenu))).rows[gMenu.characterIndex]);
  r->stats[0] = 10;
  r->stats[6] = 10;
  r->stats[2] = 5;
  r->stats[3] = 0;
  r->stats[4] = 3;
  r->stats[5] = 2;
  r->weaponCount = 0;
  for (i = 0; i < 10; i++)
    ((MRow_056040 *) r)->f12[i] = 0;

  r->equippedWeapon = 0;
  r->armorCount = 0;
  for (i = 0; i < 10; i++)
  {
    u16 *q = r->armors;
    q[i] = 0;
  }

  r->equippedArmor = 0;
  *((u16 *) (&r->wornAccessories)) = 0;
  r->wornAccessories[1] = 0;
  r->newWeaponBits = 0;
  r->newArmorBits = 0;
  gMenu.characterIndex = 2;
  r = (struct CharacterInventory *) (&(*((Men_056040 *) (&gMenu))).rows[gMenu.characterIndex]);
  r->stats[0] = 25;
  r->stats[6] = 25;
  r->stats[2] = 7;
  r->stats[3] = 0;
  r->stats[4] = 7;
  r->stats[5] = 7;
  r->weaponCount = 0;
  for (i = 0; i < 32; i++)
    ((MRow_056040 *) r)->f12[i] = 0;

  r->equippedWeapon = 0;
  r->armorCount = 0;
  for (i = 0; i < 32; i++)
  {
    u16 *q = r->armors;
    q[i] = 0;
  }

  r->equippedArmor = 0;
  *((u16 *) (&r->wornAccessories)) = 0;
  r->wornAccessories[1] = 0;
  r->newWeaponBits = 0;
  r->newArmorBits = 0;
  gMenu.accessoryCount = 1;
  for (i = 0; i < 64; i++)
    (*((Men_056040 *) (&gMenu))).f202[i] = 0;

  M2C_FIELD(&gMenu, s32 *, 0x288) = 0;
  gMenu.newAccessoryBits[1] = 0;
  gMenu.keyItemCount = 0;
  for (i = 0; i < 64; i++)
  {
    gMenu.keyItems[i] = 0;
    (*((Men_056040 *) (&gMenu))).f312[i] = 0;
    (*((Men_056040 *) (&gMenu))).f352[i] = 0;
  }

  for (i = 0; i < 8; i++)
  {
    (*((Men_056040 *) (&gMenu))).f392[i] = 0;
    (*((Men_056040 *) (&gMenu))).f39A[i] = 0;
  }

  gMenu.consumableTotal = 0;
  Inventory_GainById(gUnk_0806AABC);
  Inventory_GainById(gUnk_0806AAC4);
  Inventory_GainById(gUnk_0806AACC);
  Inventory_GainById(gUnk_0806AAD4);
  Inventory_GainById(gUnk_0806AADC);
  Inventory_GainById(gUnk_0806AAE4);
  for (i = 0; i < 3; i++)
  {
    r = (struct CharacterInventory *) (&(*((Men_056040 *) (&gMenu))).rows[i]);
    r->newWeaponBits = 0;
    r->newArmorBits = 0;
  }

  gMenu.maxWeapons = 10;
  gMenu.maxArmor = 10;
  gMenu.unk_432 = 20;
  gMenu.unk_434 = 20;
  gMenu.characterIndex = 0;
}

void Menu_InitNewGame(void)
{
  Inventory_InitNewGame();
  gMenu.levelUpFlags = 0;
  gMenu.shownMoney = 0;
  gMenu.shownExp = 0;
  gMenu.shownRowCount = 0;
}

void Menu_Reset(void)
{
  Ct_LoadObjTiles(gUnk_0828FDB4 + ((u8 *) &gUiPack), 0x3840, 1);
  Ct_LoadObjTiles(gUnk_0828FDB8 + ((u8 *) &gUiPack), 0x3880, 1);
  *((s16 *) &gUnk_03002F88) = 0;
  gMenu.cursor = 0;
  gMenu.accessorySlot = 0;
  gMenu.listScroll = 0;
  gMenu.menuState = 0;
  gMenu.subState = 0;
  gMenu.frameCounter = 0;
  gMenu.menuFlags = 1;
}

void Menu_OpenSave(void)
{
  Menu_Reset();
  gMenu.menuState = 0xA;
  gMenu.cursor = 0;
}

void Menu_OpenSaveFlag40(void)
{
  Menu_Reset();
  gMenu.menuState = 0xA;
  gMenu.cursor = 0;
  gMenu.menuFlags = 0x40 | gMenu.menuFlags;
}

void Menu_OpenSaveFlag100(void)
{
  Menu_Reset();
  gMenu.menuState = 0xA;
  gMenu.cursor = 0;
  gMenu.menuFlags = 0x100 | gMenu.menuFlags;
}

void Menu_OpenResult(void)
{
  Menu_Reset();
  gMenu.menuState = 0;
  gMenu.cursor = 0;
}

void Menu_OpenEquip(void)
{
  Menu_Reset();
  gMenu.menuState = 2;
  gMenu.cursor = 0;
}

s32 Menu_OpenShop(struct ShopId *arg0)
{
  Menu_Reset();
  if (Shop_FindStockList(arg0) == 0)
  {
    return 0;
  }
  gMenu.menuState = 8;
  gShop.shopId = arg0;
  return 1;
}

void Menu_Main(void)
{
  gMenuStateFuncs[gMenu.menuState]();
  gMenu.frameCounter += 1;
}

void Menu_QueueTilemap(s32 arg0, s32 arg1)
{
  VramQueue_AddVram(arg0, 0x500, arg1 << 0xB);
}

s32 Menu_ClearTilemapBuffer(s32 arg0)
{
  s32 sp0;
  sp0 = 0;
  ((struct
  {
    s32 *f;
  } *) 0x040000D4)->f = &sp0;
  ((struct
  {
    u8 pad[4];
    volatile s32 f;
  } *) 0x040000D4)->f = arg0;
  return ((struct
  {
    u8 pad[8];
    volatile s32 f;
  } *) ((void *) 0x040000D4))->f = -0x7afffec0U;
}

void Menu_DrawTileRect(s32 x, s32 y, s32 w, s32 h, s32 tile, s32 pal)
{
  s32 i;
  s32 j;
  pal <<= 12;
  for (i = 0; i < h; i++)
  {
    for (j = 0; j < w; j++)
    {
      *((u16 *) (((u8 *) ((struct MenuWork *) gSharedWork)) + ((y + i) * 64 + (x + j) * 2))) = tile + j + i * w | pal;
    }

  }

}

void Ct_LoadOnePalette(struct CtHeader *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  s32 v1;
  s32 v0;
  v0 = 1 & arg3;
  v1 = 0xF & arg1;
  v2 = arg2 & 0xF;
  Palette_Load(v1, v0, 1, ((u32) arg0->paletteOffset) + ((u8 *) arg0) + (v2 << 5));
}

void Ct_QueueTiles(struct CtHeader *arg0, s32 arg1)
{
  VramQueue_AddVram(((u8 *) arg0) + arg0->tileSetOffset, arg0->tileSetSize, arg1);
}

void Ct_QueueOneTile(u8 *arg0, s32 arg1, s32 arg2)
{
  VramQueue_AddVram(arg0 + M2C_FIELD(arg0, s32 *, 0x14) + (arg2 << 5), 0x20, arg1);
}

s32 Save_CalcChecksum(struct SaveWriteBuffer *arg0, struct SaveWriteBuffer *arg1)
{
  s32 i;
  s32 j;
  u8 sum;
  for (i = 0; i < 16; i++)
  {
    sum = 0;
    for (j = 0; j < 0xCA; j++)
    {
      sum += (((u8 *) arg0) + i)[j * 16];
    }

    ((u8 *) arg1)[i] = sum;
  }

  return 16;
}
