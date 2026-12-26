#include "global.h"

u16 IoRegs_Get(s32 arg0)
{
  u8 *v0;
  if ((arg0 + 0xFC000000) > 0x60U)
  {
    return 0U;
  }
  else
  {
    v0 = gIoRegBuffer;
    return M2C_FIELD((((arg0 + 0xFC000000) >> 1) * 2U) + v0, u16 *, 0);
  }
}

s32 IoRegs_CopyToHardware(void)
{
  s32 v0;
  ((struct { s32 * f; } *) ((void *) 0x040000D4))->f = gIoRegBuffer;
  v0 = 0x040000D4;
  ((struct { u8 pad[4]; volatile s32 f; } *) ((void *) v0))->f = 0x04000000;
  return ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f = 0x80000030;
}

void Menu_LoadStatusIcons(void)
{
  s32 i;
  for (i = 0; i < 3; i++)
  {
    u8 *g = gUnk_0828FE50;
    u32 t;
    s32 o = (i * 4) + ((u32) g);
    t = (u32) gUnk_0828FD24;
    o = *((s32 *) (o + t));
    t -= 4;
    o += t;
    Ct_QueueTiles(g + ((s32) o), 0x13DC0 + (i * 128));
  }

}

void Menu_DrawStatusIcons(void)
{
  s32 var_r4;
  s32 var_r5;
  s32 var_r6;
  u32 temp_r7;
  temp_r7 = Character_GetAilmentMask(gMenu.unk_04);
  var_r4 = 0;
  var_r6 = 0x1EE;
  var_r5 = 0x20;
  do
  {
    if ((((s32) temp_r7) >> var_r4) & 1)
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
typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_0551CC;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_0551CC;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0551CC;
typedef struct { s32 x; s32 cur; u16 x8; u16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0551CC t[3]; u16 dn; u16 d[71]; u16 n; u16 ids[96]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_0551CC;

s32 Inventory_GainWeapon(u16 a)
{
  s32 k;
  T_0551CC *t;
  IT_0551CC *p = (IT_0551CC *)((*(s32 *) &gItemsPackWeaponsOffset) + (s32)&(*(s32 *) &gItemsPackWeaponsOffset)) + a;
  switch (p->b0) {
  case 75: k = 0; break;
  case 71: k = 1; break;
  case 80: k = 2; break;
  default: return 0;
  }
  t = &((T_0551CC *) &gMenuCharacters)[k];
  if (t->n > 31) return 0;
  t->a[t->n] = a;
  t->bits |= 1 << t->n;
  t->n++;
  return 1;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_055240;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_055240 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_055240;
typedef struct { u8 b0, b1, b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_055240;
typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_055240;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_055240;

s32 Inventory_GainArmor(u16 a)
{
    s32 k; T_055240 *t; s32 *tb; IT_055240 *p;
    tb = (s32 *)0x0825C888;
    { IT_055240 *z = &((IT_055240 *)0x0825C884)[a]; p = (IT_055240 *)(*tb + (s32)z); }
    switch (p->b0) {
    case 75: k = 0; break;
    case 71: k = 1; break;
    case 80: k = 2; break;
    default: return 0;
    }
    t = &(*(G_055240 *) &gMenu).t[k];
    if (t->n2 > 31) return 0;
    t->b[t->n2] = a;
    t->bits2 |= 1 << t->n2;
    t->n2++;
    return 1;
}

s32 Inventory_GainAccessory(u16 arg0)
{
  if ((gMenu.unk_200 - 1) > 0x3F)
  {
    return 0;
  }
  M2C_FIELD(((gMenu.unk_200 * 2) + ((u8 *) (&gMenu))) + 0x202, u16 *, 0) = arg0;
  M2C_FIELD(((gMenu.unk_200 >> 5) * 4) + (((u8 *) (&gMenu)) + 0x288), s32 *, 0) |= 1 << (0x1F & gMenu.unk_200);
  gMenu.unk_200 += 1;
  return 1;
}

s32 Inventory_GainItem(u16 arg0)
{
  s32 v0;
  u8 *temp_r1;
  v0 = 0x39A;
  if (0x7E < M2C_FIELD(temp_r1 = (arg0 + ((u8 *) (&gMenu))) + v0, s8 *, 0))
  {
    return 0;
  }
  else
  {
    M2C_FIELD(temp_r1, u8 *, 0) += 1;
    gMenu.unk_3A2 = (u16) (gMenu.unk_3A2 + 1);
    return 1;
  }
}

typedef struct { u8 pad[0x290]; u16 n; u16 ids[96]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_055358;

s32 Inventory_GainKeyItem(u16 a)
{
  s32 i;
  if ((*(G_055358 *) &gMenu).n > 63) return 0;
  for (i = 0; i < (*(G_055358 *) &gMenu).n; i++) {
    if ((*(G_055358 *) &gMenu).ids[i] == a) { (*(G_055358 *) &gMenu).q[i]++; return 1; }
  }
  (*(G_055358 *) &gMenu).ids[(*(G_055358 *) &gMenu).n] = a;
  (*(G_055358 *) &gMenu).q[(*(G_055358 *) &gMenu).n]++;
  (*(G_055358 *) &gMenu).n++;
  return 1;
}

s32 Inventory_GainById(u8 *a)
{
  u16 v = Item_FindIndexByCode(a);
  if (v == 0xFFFF)
  {
    return 0;
  }
  if (a[1] == 'W')
  {
    return Inventory_GainWeapon(v);
  }
  else
  {
    if (a[1] == 'D')
    {
      return Inventory_GainArmor(v);
    }
    else
    {
      if (a[1] == 'A')
      {
        return Inventory_GainAccessory(v);
      }
      else
      {
        if (a[1] == 'I')
        {
          return Inventory_GainItem(v);
        }
        else
        {
          if (a[1] == 'E')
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
typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_055440;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_055440;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_055440;
typedef struct { s32 x; s32 cur; u16 x8; u16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_055440 t[3]; u16 dn; u16 d[71]; u16 n; u16 ids[96]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_055440;

s32 Inventory_AddWeapon(u16 a)
{
  s32 k;
  T_055440 *t;
  IT_055440 *p = (IT_055440 *)((*(s32 *) &gItemsPackWeaponsOffset) + (s32)&(*(s32 *) &gItemsPackWeaponsOffset)) + a;
  switch (p->b0) {
  case 75: k = 0; break;
  case 71: k = 1; break;
  case 80: k = 2; break;
  default: return 0;
  }
  t = &((T_055440 *) &gMenuCharacters)[k];
  if (t->n > 9) return 0;
  t->a[t->n] = a;
  
  t->n++;
  return 1;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0554A8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0554A8 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_0554A8;
typedef struct { u8 b0, b1, b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_0554A8;
typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_0554A8;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_0554A8;

s32 Inventory_AddArmor(u16 a)
{
    s32 k; T_0554A8 *t; s32 *tb; IT_0554A8 *p;
    tb = (s32 *)0x0825C888;
    { IT_0554A8 *z = &((IT_0554A8 *)0x0825C884)[a]; p = (IT_0554A8 *)(*tb + (s32)z); }
    switch (p->b0) {
    case 75: k = 0; break;
    case 71: k = 1; break;
    case 80: k = 2; break;
    default: return 0;
    }
    t = &(*(G_0554A8 *) &gMenu).t[k];
    if (t->n2 > 9) return 0;
    t->b[t->n2] = a;
    t->n2++;
    return 1;
}

s32 Inventory_AddAccessory(u16 arg0)
{
  s32 v0;
  if (((s32) (gMenu.unk_200 - 1)) > 0x1D)
  {
    return 0;
  }
  M2C_FIELD((gMenu.unk_200 * 2) + (((u8 *) (&gMenu)) + 0x202), u16 *, 0) = arg0;
  v0 = 1;
  M2C_FIELD(((u8 *) (&gMenu)) + 0x44, u16 *, 0x1bc) = (u16) (gMenu.unk_200 + v0);
  return 1;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_055554;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_055554 t[3]; u16 dn; u16 x202[65]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_055554;

s32 Inventory_AddItem(u16 a)
{
    s32 n;
    n = 0;
    switch (a) {
    case 0: n = 10; break;
    case 1: n = 5; break;
    case 2: n = 3; break;
    case 3: n = 10; break;
    case 4: n = 10; break;
    case 5: n = 5; break;
    case 6: n = 3; break;
    }
    if ((*(G_055554 *) &gMenu).e[a] + (*(G_055554 *) &gMenu).f[a] >= n) return 0;
    (*(G_055554 *) &gMenu).e[a]++;
    (*(G_055554 *) &gMenu).g++;
    return 1;
}

typedef struct { u8 pad[0x290]; u16 n; u16 ids[64]; u8 q[64]; } G_0555E0;

s32 Inventory_AddKeyItem(u16 a)
{
  s32 i;
  if ((*(G_0555E0 *) &gMenu).n > 63) return 0;
  for (i = 0; i < (*(G_0555E0 *) &gMenu).n; i++) {
    if ((*(G_0555E0 *) &gMenu).ids[i] == a) { (*(G_0555E0 *) &gMenu).q[i]++; return 1; }
  }
  (*(G_0555E0 *) &gMenu).ids[(*(G_0555E0 *) &gMenu).n] = a;
  (*(G_0555E0 *) &gMenu).q[(*(G_0555E0 *) &gMenu).n]++;
  (*(G_0555E0 *) &gMenu).n++;
  return 1;
}

s32 Inventory_AddById(u8 *a)
{
  u16 v = Item_FindIndexByCode(a);
  if (v == 0xFFFF)
  {
    return 0;
  }
  if (a[1] == 'W')
  {
    return Inventory_AddWeapon(v);
  }
  else
  {
    if (a[1] == 'D')
    {
      return Inventory_AddArmor(v);
    }
    else
    {
      if (a[1] == 'A')
      {
        return Inventory_AddAccessory(v);
      }
      else
      {
        if (a[1] == 'I')
        {
          return Inventory_AddItem(v);
        }
        else
        {
          if (a[1] == 'E')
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
  T_0556C8 *t;
  switch (a) {
  case 3: t = &((T_0556C8 *) &gMenuCharacters)[0]; t->c[0] = 0; t->c[1] = 0; break;
  case 4: t = &((T_0556C8 *) &gMenuCharacters)[1]; t->c[0] = 0; t->c[1] = 0; break;
  case 5: t = &((T_0556C8 *) &gMenuCharacters)[2]; t->c[0] = 0; t->c[1] = 0; break;
  case 2:
    t = &((T_0556C8 *) &gMenuCharacters)[1];
    Inventory_GainWeapon(Item_FindIndexByCode(gUnk_0806AAAC));
    t->bits &= ~(1 << (t->n - 1));
    t->cur = t->n - 1;
    Inventory_GainArmor(Item_FindIndexByCode(gUnk_0806AAB4));
    t->bits2 &= ~(1 << (t->n2 - 1));
    t->cur2 = t->n2 - 1;
    t->u[0] += 11;
    if (t->u[0] > 60) t->u[0] = 60;
    t->u[2] = 8;
    t->u[3] = 3;
    t->u[4] = 5;
    t->u[5] = 5;
    break;
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05578C;
typedef struct { s32 x; s32 cur; u16 x8; u16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_05578C t[3]; u16 dn; u16 d[71]; u16 n; u16 ids[96]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_05578C;

void Menu_FixActiveCharacter(void)
{
  s32 i;
  u32 k = (*(G_05578C *) &gMenu).x428 & 7;
  if (k - 1 <= 1 || k == 4) return;
  for (i = 0; i < 2; i++) {
    if ((*(G_05578C *) &gMenu).cur == 0 && !((*(G_05578C *) &gMenu).x428 & 1)) (*(G_05578C *) &gMenu).cur = 1;
    if ((*(G_05578C *) &gMenu).cur == 1 && !((*(G_05578C *) &gMenu).x428 & 2)) (*(G_05578C *) &gMenu).cur = 2;
    if ((*(G_05578C *) &gMenu).cur == 2 && !((*(G_05578C *) &gMenu).x428 & 4)) (*(G_05578C *) &gMenu).cur = 0;
  }
}

void Menu_CycleHighlightPalette(s32 arg0)
{
  u8 *v2;
  v2 = gHighlightPaletteCycle;
  Ct_LoadOnePalette((void *) arg0, 0xE, M2C_FIELD(v2 + DivRem(gMenu.unk_426 >> 3, 6), u8 *, 0), 0);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_055834;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_055834 t[3]; u16 dn; u16 x202[65]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_055834;
typedef struct { u8 b0, b1, b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_055834;
typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_055834;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_055834;

void Menu_LoadAccessoryIcon(s32 a, s32 b, s32 c)
{
    s32 *tb; IR_055834 *q; u8 *p;
    p = ((u8 *)(*(s32 *)(0x0828FD94) + 0x0828FD20)); tb = (s32 *)0x0825C88C;
    { IR_055834 *z = &((IR_055834 *)0x0825C884)[(*(G_055834 *) &gMenu).x202[b]]; q = (IR_055834 *)(*tb + (s32)z); }
    p = ((p) + ((s32 *)(p))[(q->h1A) + 1]);
    ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, c, 1, 1);
    Ct_QueueTiles(p, a + 0x10000);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_055898;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_055898 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_055898;
typedef struct { u8 b0, b1, b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_055898;
typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_055898;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_055898;

void Menu_LoadItemIcon(s32 a, s32 b, s32 c)
{
    s32 *tb; IQ_055898 *q; u8 *p;
    p = ((u8 *)(*(s32 *)(0x0828FD98) + 0x0828FD20));
    tb = (s32 *)0x0825C890;
    { IQ_055898 *z = &((IQ_055898 *)0x0825C884)[b]; q = (IQ_055898 *)(*tb + (s32)z); }
    if (q->h1A == 0) p = ((u8 *)(*(s32 *)(0x0828FDA0) + 0x0828FD20));
    else p += ((s32 *)p)[q->h1A];
    ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, c, 1, 1);
    Ct_QueueTiles(p, a + 0x10000);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_055900;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_055900 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_055900;
typedef struct { u8 b0, b1, b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_055900;
typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_055900;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_055900;

void Menu_LoadKeyItemIcon(s32 a, s32 b, s32 c)
{
    s32 *tb; IQ_055900 *q; u8 *p;
    p = ((u8 *)(*(s32 *)(0x0828FD9C) + 0x0828FD20));
    tb = (s32 *)0x0825C894;
    { IQ_055900 *z = &((IQ_055900 *)0x0825C884)[(*(G_055900 *) &gMenu).ids[b]]; q = (IQ_055900 *)(*tb + (s32)z); }
    if (q->h1A == 0) p = ((u8 *)(*(s32 *)(0x0828FDA0) + 0x0828FD20));
    else p += ((s32 *)p)[q->h1A];
    ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, c, 1, 1);
    Ct_QueueTiles(p, a + 0x10000);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05597C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_05597C t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_05597C;
typedef struct { u8 b0, b1, b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_05597C;
typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_05597C;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_05597C;

void Hud_LoadItemIcon(s32 a, s32 b, s32 c)
{
    u8 *p;
    if (b > 0) {
        p = ((u8 *)(*(s32 *)(0x0828FD98) + 0x0828FD20));
        { s32 *tb = (s32 *)0x0825C890; s32 o = b * 0x74; o += *tb; p += ((s32 *)p)[((IQ_05597C *)(o + 0x0825C810))->h1A]; }
    } else {
        p = ((u8 *)(*(s32 *)(0x0828FD94) + 0x0828FD20));
        p = ((p) + ((s32 *)(p))[(0) + 1]);
    }
    ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, c, 0, 1);
    Ct_QueueTiles(p, a);
}

typedef struct { u8 b0; u8 b1; u8 b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_0559E8;
typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_0559E8;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_0559E8;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0559E8;
typedef struct { s32 x; s32 cur; u16 x8; u16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0559E8 t[3]; u16 dn; u16 d[71]; u16 n; u16 ids[96]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_0559E8;

void Menu_LoadWeaponIcon(s32 a, s32 b, s32 c, s32 d)
{
  T_0559E8 *t = &((T_0559E8 *) &gMenuCharacters)[a];
  IT_0559E8 *q;
  u8 *p = (u8 *)(gUnk_0828FD8C + (s32)(&gUnk_0828FD8C - 27));
  p += ((s32 *)p)[a + 1];
  q = (IT_0559E8 *)((*(s32 *) &gItemsPackWeaponsOffset) + (s32)&(*(s32 *) &gItemsPackWeaponsOffset)) + t->a[c];
  p += ((s32 *)p)[q->b2 + 1];
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(p, d, 1, 1);
  ((void (*)(void *, s32)) Ct_QueueTiles)(p, b + 0x10000);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_055A54;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_055A54 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; s16 x42E; s16 x430; u16 x432[3]; s32 x438; s16 x43C; s16 x43E; } G_055A54;
typedef struct { u8 b0, b1, b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_055A54;
typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_055A54;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_055A54;

void Menu_LoadArmorIcon(s32 a, s32 b, s32 c, s32 d)
{
    s32 *tb; IT_055A54 *q; T_055A54 *t; u8 *p;
    t = &(*(G_055A54 *) &gMenu).t[a];
    p = ((u8 *)(*(s32 *)(0x0828FD90) + 0x0828FD20));
    p = ((p) + ((s32 *)(p))[(a) + 1]);
    tb = (s32 *)0x0825C888;
    { IT_055A54 *z = &((IT_055A54 *)0x0825C884)[t->b[c]]; q = (IT_055A54 *)(*tb + (s32)z); }
    p = ((p) + ((s32 *)(p))[(q->b2) + 1]);
    ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, d, 1, 1);
    Ct_QueueTiles(p, b + 0x10000);
}

void Menu_DrawAccessoryBonuses(MRo_055AC4 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 i, y, col;
    ItE_055AC4 *p;
    col = 0;
    for (i = 0; i < 2; i++) {
        y = 16;
        { s32 *tb = (s32 *)0x0825C88C; ItE_055AC4 *q = &((ItE_055AC4 *)0x0825C884)[(*(struct M5A_055AC4 *) &gMenu).f202[arg0->fA0[i]]]; p = (ItE_055AC4 *)(*tb + (s32)q); } 
        if (p->f1C > 0) { Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 476, arg3); col = arg1; }
        else if (p->f1C < 0) { Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 477, arg3); col = arg2; }
        if (p->f1C != 0) { Menu_DrawNumber3(p->f1C, i * 6 + 3, y, (s32)((u8 *) &gSharedWork), col | 0x400); y++; }
        if (p->f1E > 0) { Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 478, arg3); col = arg1; }
        else if (p->f1E < 0) { Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 479, arg3); col = arg2; }
        if (p->f1E != 0) { Menu_DrawNumber3(p->f1E, i * 6 + 3, y, (s32)((u8 *) &gSharedWork), col | 0x400); y++; }
        if (p->f20 > 0) { Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 480, arg3); col = arg1; }
        else if (p->f20 < 0) { Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 481, arg3); col = arg2; }
        if (p->f20 != 0) { Menu_DrawNumber3(p->f20, i * 6 + 3, y, (s32)((u8 *) &gSharedWork), col | 0x400); y++; }
        if (p->f22 > 0) { Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 482, arg3); col = arg1; }
        else if (p->f22 < 0) { Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 483, arg3); col = arg2; }
        if (p->f22 != 0) { Menu_DrawNumber3(p->f22, i * 6 + 3, y, (s32)((u8 *) &gSharedWork), col | 0x400); y++; }
        if (p->f24 > 0) { Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 0x1E4, arg3); col = arg1; y++; }
        else if (p->f24 < 0) { Menu_DrawTileRect(i * 6 + 2, y, 1, 1, 0x1E5, arg3); col = arg2; y++; }
        if (p->f24 != 0) {
            if (p->f24 < 100) Menu_DrawNumber3(p->f24, i * 6 + 3, y, (s32)((u8 *) &gSharedWork), col | 0x400);
            else Menu_DrawNumber3(p->f24, i * 6 + 2, y, (s32)((u8 *) &gSharedWork), col | 0x400);
        }
    }
}

void Menu_DrawGauge(s32 arg0, s32 arg1, u16 *arg2, s32 arg3, s32 arg4, u16 arg5)
{
  u16 t;
  s32 i;
  u16 *d;
  t = (arg5 & 0x20) >> 4;
  arg5 &= 0xF;
  if (arg3 == arg4)
  {
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + (*((s32 *) 0x0828FD80)), arg5, (t * 2) + gUnk_0825293A[gUnk_03002F88 >> 5], 0);
  }
  else
  {
    Ct_LoadOnePalette(((u8 *) 0x0828FD20) + (*((s32 *) 0x0828FD80)), arg5, t * 2, 0);
  }
  if ((++gUnk_03002F88) > 0xA0)
  {
    gUnk_03002F88 = 0;
  }
  d = (arg2 + arg0) + (arg1 * 32);
  for (i = 0; i < arg3; i++)
  {
    u16 v;
    if (i < arg4)
    {
      v = (t + 0x142) | (arg5 << 12);
    }
    else
    {
      v = (t + 0x143) | (arg5 << 12);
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
    u8 *p;
    MnRow_055E50 *r;
    s32 k;
    r = &(*(Mn_055E50 *) &gMenu).rows[(*(Mn_055E50 *) &gMenu).f4];
    { s32 *tb = (void *)0x0825C884; I5_055E50 *q = &((I5_055E50 *)tb)[r->f12[r->fE]]; k = ((I5_055E50 *)(*(s32 *)tb + (s32)q))->f2; }
    p = ((u8 *)0x0828FD20 + *(s32 *)(0x0828FD6C));
    p = ((p) + ((s32 *)(p))[((*(Mn_055E50 *) &gMenu).f4) + 1]);
    p = ((p) + ((s32 *)(p))[(k) + 1]);
    ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(((p) + ((s32 *)(p))[(0) + 1]), 0, 1, 1);
    Ct_QueueTiles(((p) + ((s32 *)(p))[(0) + 1]), 0x10000);
    Ct_QueueTiles(((p) + ((s32 *)(p))[(1) + 1]), 0x11000);
    Ct_QueueTiles(((p) + ((s32 *)(p))[(2) + 1]), 0x11800);
    Ct_QueueTiles(((p) + ((s32 *)(p))[(3) + 1]), 0x12000);
    p = ((u8 *)0x0828FD20 + *(s32 *)(0x0828FD70));
    p = ((p) + ((s32 *)(p))[((*(Mn_055E50 *) &gMenu).f4) + 1]);
    ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(((p) + ((s32 *)(p))[(0) + 1]), 8, 1, 1);
    Ct_LoadObjTiles(((p) + ((s32 *)(p))[(0) + 1]), 0x2400, 1);
    Ct_LoadObjTiles(((p) + ((s32 *)(p))[(1) + 1]), 0x2480, 1);
    Ct_LoadObjTiles(((p) + ((s32 *)(p))[(2) + 1]), 0x2500, 1);
    Ct_LoadObjTiles(((p) + ((s32 *)(p))[(3) + 1]), 0x2580, 1);
    Ct_LoadObjTiles(((p) + ((s32 *)(p))[(4) + 1]), 0x25C0, 1);
    Ct_LoadObjTiles(((p) + ((s32 *)(p))[(5) + 1]), 0x2600, 1);
    if ((*(Mn_055E50 *) &gMenu).f0 == 2 || (*(Mn_055E50 *) &gMenu).f0 == 3) {
        p = ((u8 *)0x0828FD20 + *(s32 *)(0x0828FD84));
        p = ((p) + ((s32 *)(p))[((*(Mn_055E50 *) &gMenu).f4) + 1]);
        p = ((p) + ((s32 *)(p))[(k) + 1]);
        Ct_LoadOnePalette(((p) + ((s32 *)(p))[(0) + 1]), 14, 0, 1);
        Ct_QueueTiles(((p) + ((s32 *)(p))[(0) + 1]), 0x12640);
        Ct_QueueTiles(((p) + ((s32 *)(p))[(1) + 1]), 0x12A40);
        Ct_QueueTiles(((p) + ((s32 *)(p))[(2) + 1]), 0x12C40);
        Ct_QueueTiles(((p) + ((s32 *)(p))[(3) + 1]), 0x12D40);
        Ct_QueueTiles(((p) + ((s32 *)(p))[(4) + 1]), 0x12E40);
        p = ((u8 *)0x0828FD20 + *(s32 *)(0x0828FD88));
        p = ((p) + ((s32 *)(p))[((*(Mn_055E50 *) &gMenu).f4) + 1]);
        Ct_LoadOnePalette(((p) + ((s32 *)(p))[(0) + 1]), 15, 0, 1);
        Ct_QueueTiles(((p) + ((s32 *)(p))[(0) + 1]), 0x12F40);
        Ct_QueueTiles(((p) + ((s32 *)(p))[(1) + 1]), 0x13340);
        Ct_QueueTiles(((p) + ((s32 *)(p))[(2) + 1]), 0x13540);
        Ct_QueueTiles(((p) + ((s32 *)(p))[(3) + 1]), 0x13640);
        Ct_QueueTiles(((p) + ((s32 *)(p))[(4) + 1]), 0x13740);
    }
    Menu_LoadStatusIcons();
}

typedef struct { u16 f0, f2, f4, f6, f8, fA, fC; s16 fE; u16 f10; u16 f12[32]; s32 f54; u16 f58, f5A; u16 f5C[32]; s32 f9C; u16 fA0, fA2; } MRow_056040;
typedef struct { u32 f0; s32 f4; u8 p8[12]; MRow_056040 rows[3]; u16 f200; u16 f202[64]; u8 p282[6]; s32 f288, f28C; u16 f290; u16 f292[64]; u8 f312[64]; u8 f352[64]; u8 f392[8]; u8 f39A[8]; u16 f3A2; u8 p3A4[0x8A]; u16 f42E, f430, f432, f434; } Men_056040;
typedef struct { u16 f0, f2, a[32]; } RowB_056040;

void Inventory_InitNewGame(void)
{
    MRow_056040 *r;
    s32 i; u16 *p, *e_; RowB_056040 *m; s32 z;
    (*(Men_056040 *) &gMenu).f4 = 0; r = &(*(Men_056040 *) &gMenu).rows[(*(Men_056040 *) &gMenu).f4]; r->f0 = 1; r->fC = 1; r->f4 = 1; r->f6 = 0; r->f8 = 0; r->fA = 0; r->f10 = 0; for (i = 0; i < 10; i++) r->f12[i] = 0; r->fE = 0; r->f5A = 0; for (i = 0; i < 10; i++) { u16 *q = r->f5C; q[i] = 0; } r->f58 = 0; r->fA0 = 0; r->fA2 = 0; r->f54 = 0; r->f9C = 0;
    (*(Men_056040 *) &gMenu).f4 = 1; r = &(*(Men_056040 *) &gMenu).rows[(*(Men_056040 *) &gMenu).f4]; r->f0 = 10; r->fC = 10; r->f4 = 5; r->f6 = 0; r->f8 = 3; r->fA = 2; r->f10 = 0; for (i = 0; i < 10; i++) r->f12[i] = 0; r->fE = 0; r->f5A = 0; for (i = 0; i < 10; i++) { u16 *q = r->f5C; q[i] = 0; } r->f58 = 0; r->fA0 = 0; r->fA2 = 0; r->f54 = 0; r->f9C = 0;
    (*(Men_056040 *) &gMenu).f4 = 2; r = &(*(Men_056040 *) &gMenu).rows[(*(Men_056040 *) &gMenu).f4]; r->f0 = 25; r->fC = 25; r->f4 = 7; r->f6 = 0; r->f8 = 7; r->fA = 7; r->f10 = 0; for (i = 0; i < 32; i++) r->f12[i] = 0; r->fE = 0; r->f5A = 0; for (i = 0; i < 32; i++) { u16 *q = r->f5C; q[i] = 0; } r->f58 = 0; r->fA0 = 0; r->fA2 = 0; r->f54 = 0; r->f9C = 0;
    (*(Men_056040 *) &gMenu).f200 = 1;
    for (i = 0; i < 64; i++) (*(Men_056040 *) &gMenu).f202[i] = 0;
    (*(Men_056040 *) &gMenu).f288 = 0;
    (*(Men_056040 *) &gMenu).f28C = 0;
    (*(Men_056040 *) &gMenu).f290 = 0;
    for (i = 0; i < 64; i++) {
        (*(Men_056040 *) &gMenu).f292[i] = 0;
        (*(Men_056040 *) &gMenu).f312[i] = 0;
        (*(Men_056040 *) &gMenu).f352[i] = 0;
    }
    for (i = 0; i < 8; i++) {
        (*(Men_056040 *) &gMenu).f392[i] = 0;
        (*(Men_056040 *) &gMenu).f39A[i] = 0;
    }
    (*(Men_056040 *) &gMenu).f3A2 = 0;
    Inventory_GainById(gUnk_0806AABC);
    Inventory_GainById(gUnk_0806AAC4);
    Inventory_GainById(gUnk_0806AACC);
    Inventory_GainById(gUnk_0806AAD4);
    Inventory_GainById(gUnk_0806AADC);
    Inventory_GainById(gUnk_0806AAE4);
    for (i = 0; i < 3; i++) {
        r = &(*(Men_056040 *) &gMenu).rows[i];
        r->f54 = 0;
        r->f9C = 0;
    }
    (*(Men_056040 *) &gMenu).f42E = 10;
    (*(Men_056040 *) &gMenu).f430 = 10;
    (*(Men_056040 *) &gMenu).f432 = 20;
    (*(Men_056040 *) &gMenu).f434 = 20;
    (*(Men_056040 *) &gMenu).f4 = 0;
}

void Menu_InitNewGame(void)
{
  Inventory_InitNewGame();
  gMenu.unk_42A = 0;
  gMenu.unk_438 = 0;
  gMenu.unk_43C = 0;
  gMenu.unk_43E = 0;
}

void Menu_Reset(void)
{
  Ct_LoadObjTiles(gUnk_0828FDB4 + ((u8 *) (&gUiPack)), 0x3840, 1);
  Ct_LoadObjTiles(gUnk_0828FDB8 + ((u8 *) (&gUiPack)), 0x3880, 1);
  *((s16 *) (&gUnk_03002F88)) = 0;
  gMenu.unk_08 = 0;
  gMenu.unk_282 = 0;
  gMenu.unk_284 = 0;
  gMenu.unk_00 = 0;
  gMenu.unk_10 = 0;
  gMenu.unk_426 = 0;
  gMenu.unk_428 = 1;
}

void Menu_OpenSave(void)
{
  Menu_Reset();
  gMenu.unk_00 = 0xA;
  gMenu.unk_08 = 0;
}

void Menu_OpenSaveFlag40(void)
{
  Menu_Reset();
  gMenu.unk_00 = 0xA;
  gMenu.unk_08 = 0;
  gMenu.unk_428 = (u16) (0x40 | gMenu.unk_428);
}

void Menu_OpenSaveFlag100(void)
{
  Menu_Reset();
  gMenu.unk_00 = 0xA;
  gMenu.unk_08 = 0;
  gMenu.unk_428 = (u16) (0x100 | gMenu.unk_428);
}

void Menu_OpenResult(void)
{
  Menu_Reset();
  gMenu.unk_00 = 0;
  gMenu.unk_08 = 0;
}

void Menu_OpenEquip(void)
{
  Menu_Reset();
  gMenu.unk_00 = 2;
  gMenu.unk_08 = 0;
}

s32 Menu_OpenShop(s32 arg0)
{
  Menu_Reset();
  if (Shop_FindStockList((void *) arg0) == 0)
  {
    return 0;
  }
  *((s32 *) ((u8 *) (&gMenu))) = 8;
  gShop.unk_18C = arg0;
  return 1;
}

void Menu_Main(void)
{
  gMenuStateFuncs[gMenu.unk_00]();
  gMenu.unk_426 = (u16) (gMenu.unk_426 + 1);
}

void Menu_QueueTilemap(s32 arg0, s32 arg1)
{
  VramQueue_AddVram(arg0, 0x500, arg1 << 0xB);
}

s32 Menu_ClearTilemapBuffer(s32 arg0)
{
  s32 sp0;
  sp0 = 0;
  ((struct { s32 * f; } *) (0x040000D4))->f = &sp0;
  ((struct { u8 pad[4]; volatile s32 f; } *) (0x040000D4))->f = arg0;
  return ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f = -0x7afffec0U;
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
      *((u16 *) (((u8 *) (&gSharedWork)) + (((y + i) * 64) + ((x + j) * 2)))) = ((tile + j) + (i * w)) | pal;
    }

  }

}

void Ct_LoadOnePalette(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  s32 v1;
  s32 v0;
  v0 = 1 & arg3;
  v1 = 0xF & arg1;
  v2 = arg2 & 0xF;
  Palette_Load(v1, v0, 1, (M2C_FIELD(0x8U + arg0, u32 *, 0x0) + arg0) + (v2 << 5));
}

void Ct_QueueTiles(u8 *arg0, s32 arg1)
{
  VramQueue_AddVram((s32) (arg0 + M2C_FIELD(arg0, s32 *, 0x14)), M2C_FIELD(arg0, s32 *, 0x10), arg1);
}

void Ct_QueueOneTile(u8 *arg0, s32 arg1, s32 arg2)
{
  VramQueue_AddVram((s32) ((arg0 + M2C_FIELD(arg0, s32 *, 0x14)) + (arg2 << 5)), 0x20, arg1);
}

s32 Save_CalcChecksum(u8 *arg0, u8 *arg1)
{
  s32 i;
  s32 j;
  u8 sum;
  for (i = 0; i < 16; i++)
  {
    sum = 0;
    for (j = 0; j < 0xCA; j++)
    {
      sum += (arg0 + i)[j * 16];
    }

    arg1[i] = sum;
  }

  return 16;
}
