#include "global.h"

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_058FD8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_058FD8 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_058FD8;

s32 Inventory_RemoveAccessory(u16 id)
{
  u8 tmp[64];
  struct Vec2 b;
  s32 i;
  struct CustomMenuInfo *t;
  for (i = 0; i < ((struct Menu *) (&gMenu))->unk_200; i++)
    if (((struct Menu *) (&gMenu))->unk_288[i >> 5] & 1 << (i & 31))
    tmp[i] = 1;
  else
    tmp[i] = 0;

  for (i = id; i < ((struct Menu *) (&gMenu))->unk_200 - 1; i++)
    tmp[i] = tmp[i + 1];

  b.x = (b.y = 0);
  for (i = 0; i < ((struct Menu *) (&gMenu))->unk_200 - 1; i++)
    if (tmp[i])
    ((u32 *) (&b))[i >> 5] |= 1 << (i & 31);

  ((struct Menu *) (&gMenu))->unk_288[0] = M2C_FIELD(&b, u32 *, 0);
  ((struct Menu *) (&gMenu))->unk_288[1] = M2C_FIELD(&b, u32 *, 4);
  ((struct Menu *) (&gMenu))->unk_200--;
  for (i = id; i < ((struct Menu *) (&gMenu))->unk_200; i++)
    ((struct Menu *) (&gMenu))->unk_202[i] = ((struct Menu *) (&gMenu))->unk_202[i + 1];

  for (i = 0; i < 3; i++)
  {
    t = (struct CustomMenuInfo *) (&(*((G_058FD8 *) ((struct Menu *) (&gMenu)))).t[i]);
    if (id < t->unk_A0[0])
      t->unk_A0[0]--;
    if (id < t->unk_A0[1])
      t->unk_A0[1]--;
  }

  return 1;
}

s32 Inventory_RemoveConsumable(u16 arg0)
{
  if (((struct Menu *) (&gMenu))->unk_39A[arg0] > 0)
    ((struct Menu *) (&gMenu))->unk_39A[arg0]--;
  else
    if (((struct Menu *) (&gMenu))->unk_392[arg0] > 0)
    ((struct Menu *) (&gMenu))->unk_392[arg0]--;
  else
    return 0;
  ((struct Menu *) (&gMenu))->unk_3A2--;
  return 1;
}

s32 Inventory_RemoveKeyItemSlot(u16 arg0)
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
  ((struct Menu *) (&gMenu))->unk_290--;
  for (i = arg0; i < ((struct Menu *) (&gMenu))->unk_290; i++)
  {
    ((struct Menu *) (&gMenu))->unk_292[i] = ((struct Menu *) (&gMenu))->unk_292[i + 1];
    ((struct Menu *) (&gMenu))->unk_312[i] = ((struct Menu *) (&gMenu))->unk_312[i + 1];
    ((struct Menu *) (&gMenu))->unk_352[i] = ((struct Menu *) (&gMenu))->unk_352[i + 1];
  }

  ((struct Menu *) (&gMenu))->unk_312[i] = 0;
  ((struct Menu *) (&gMenu))->unk_352[i] = 0;
  return 1;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0591F0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0591F0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_0591F0;

s32 Inventory_RemoveItemByCode(struct InventoryInfo *arg0)
{
  u16 id;
  u16 r;
  s32 i;
  s32 j;
  id = Item_FindIndexByCode(arg0);
  if (id == 0xFFFF)
    return 0;
  r = 0xFFFF;
  if (((u8 *) arg0)[1] == 'W')
  {
    for (i = 0; i < 3; i++)
      for (j = 0; j < (*((G_0591F0 *) ((struct Menu *) (&gMenu)))).t[i].n; j++)
      if ((*((G_0591F0 *) ((struct Menu *) (&gMenu)))).t[i].a[j] == id)
      r = id;

    if (r != 0xFFFF)
      return Inventory_RemoveWeapon(r);
  }
  if (((u8 *) arg0)[1] == 'D')
  {
    for (i = 0; i < 3; i++)
      for (j = 0; j < (*((G_0591F0 *) ((struct Menu *) (&gMenu)))).t[i].n2; j++)
      if ((*((G_0591F0 *) ((struct Menu *) (&gMenu)))).t[i].b[j] == id)
      r = id;

    if (r != 0xFFFF)
      return Inventory_RemoveArmor(id);
  }
  if (((u8 *) arg0)[1] == 'A')
  {
    for (j = 0; j < (*((G_0591F0 *) ((struct Menu *) (&gMenu)))).dn; j++)
      if ((*((G_0591F0 *) ((struct Menu *) (&gMenu)))).d[j] == id)
      r = id;

    if (r != 0xFFFF)
      return Inventory_RemoveAccessory(id);
  }
  if (((u8 *) arg0)[1] == 'I')
    return Inventory_RemoveConsumable(id);
  return 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05932C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_05932C t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_05932C;

void Inventory_DiscardNewItems(void)
{
  s32 i;
  s32 j;
  s32 save;
  struct CustomMenuInfo *t;
  save = ((struct Menu *) (&gMenu))->unk_04;
  for (i = 0; i < 3; i++)
  {
    t = (struct CustomMenuInfo *) (&(*((G_05932C *) ((struct Menu *) (&gMenu)))).t[i]);
    for (j = t->unk_10; j >= 0; j--)
      if (t->unk_54 & 1 << j)
    {
      ((struct Menu *) (&gMenu))->unk_04 = i;
      Inventory_RemoveWeapon(j);
    }

    t->unk_54 = 0;
    for (j = t->unk_5A; j >= 0; j--)
      if (t->unk_9C & 1 << j)
    {
      ((struct Menu *) (&gMenu))->unk_04 = i;
      Inventory_RemoveArmor(j);
    }

    t->unk_9C = 0;
  }

  for (j = ((struct Menu *) (&gMenu))->unk_200; j >= 0; j--)
    if (((struct Menu *) (&gMenu))->unk_288[j >> 5] & 1 << (j & 31))
    Inventory_RemoveAccessory(j);

  ((struct Menu *) (&gMenu))->unk_288[0] = 0;
  ((struct Menu *) (&gMenu))->unk_288[1] = 0;
  for (j = 0; j < 8; j++)
  {
    ((struct Menu *) (&gMenu))->unk_3A2 -= ((struct Menu *) (&gMenu))->unk_39A[j];
    ((struct Menu *) (&gMenu))->unk_39A[j] = 0;
  }

  for (j = ((struct Menu *) (&gMenu))->unk_290 - 1; j >= 0; j--)
    if (((struct Menu *) (&gMenu))->unk_352[j] > 0)
  {
    if (((struct Menu *) (&gMenu))->unk_312[j] == 0)
      Inventory_RemoveKeyItemSlot(j);
    else
      ((struct Menu *) (&gMenu))->unk_352[j] = 0;
  }

  ((struct Menu *) (&gMenu))->unk_04 = save;
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_059480;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_059480;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_059480;

s32 Item_GetPrice(struct InventoryInfo *arg0)
{
  u16 n = Item_FindIndexByCode(arg0);
  if (n == 0xFFFF)
    goto z;
  if (arg0->unk_01 == 'W')
  {
    I_059480 *p = ((I_059480 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + n;
    return p->price;
  }
  if (arg0->unk_01 == 'D')
  {
    I_059480 *p = ((I_059480 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + n;
    return p->price;
  }
  if (arg0->unk_01 == 'A')
  {
    A_059480 *p = ((A_059480 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + n;
    return p->price;
  }
  if (arg0->unk_01 != 'I')
  {
    z:
    return 0;

  }
  {
    O_059480 *p = ((O_059480 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + n;
    return p->price;
  }
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_059518;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_059518;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_059518;

struct LogoWork *Item_GetName(struct InventoryInfo *arg0)
{
  u16 n = Item_FindIndexByCode(arg0);
  if (n == 0xFFFF)
    goto z;
  if (arg0->unk_01 == 'W')
    return (((I_059518 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + n)->h;
  if (arg0->unk_01 == 'D')
    return (((I_059518 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + n)->h;
  if (arg0->unk_01 == 'A')
    return ((I_059518 *) (((A_059518 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + n))->h;
  if (arg0->unk_01 == 'I')
    return (((O_059518 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + n)->h;
  if (arg0->unk_01 != 'E')
  {
    z:
    return 0;

  }
  return (((O_059518 *) (((s32 *) 0x0825C884)[4] + 0x0825C884)) + n)->h;
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_0595A4;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_0595A4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_0595A4;

s16 Item_GetParam(struct InventoryInfo *arg0, s32 k)
{
  u16 n = Item_FindIndexByCode(arg0);
  if (n == 0xFFFF)
    return 0;
  if (arg0->unk_01 == 'W')
  {
    I_0595A4 *p = ((I_0595A4 *) (((s32 *) 0x0825C884)[0] + 0x0825C884)) + n;
    switch (k)
    {
      case 0:
        return ((s16 *) p)[6 / 2];

      case 1:
        return ((s16 *) p)[112 / 2];

      case 2:
        return ((s16 *) p)[114 / 2];

      case 3:
        return ((s16 *) p)[116 / 2];

      default:
        return 0;

    }

  }
  else
    if (arg0->unk_01 == 'D')
  {
    I_0595A4 *p = ((I_0595A4 *) (((s32 *) 0x0825C884)[1] + 0x0825C884)) + n;
    switch (k)
    {
      case 0:
        return ((s16 *) p)[6 / 2];

      case 1:
        return ((s16 *) p)[112 / 2];

      case 2:
        return ((s16 *) p)[114 / 2];

      case 3:
        return ((s16 *) p)[116 / 2];

      case 4:
        return ((s16 *) p)[118 / 2];

    }

  }
  else
    if (arg0->unk_01 == 'A')
  {
    A_0595A4 *p = ((A_0595A4 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + n;
    switch (k)
    {
      case 0:
        return ((s16 *) p)[6 / 2];

      case 1:
        return ((s16 *) p)[78 / 2];

      case 2:
        return ((s16 *) p)[124 / 2];

      case 3:
        return ((s16 *) p)[126 / 2];

      case 16:
        return ((s16 *) p)[38 / 2];

    }

  }
  else
    if (arg0->unk_01 == 'I')
  {
    O_0595A4 *p = ((O_0595A4 *) (((s32 *) 0x0825C884)[3] + 0x0825C884)) + n;
    switch (k)
    {
      case 0:
        return ((s16 *) p)[6 / 2];

      case 1:
        return ((s16 *) p)[62 / 2];

      case 2:
        return ((s16 *) p)[112 / 2];

      default:
        return 0;

    }

  }
  return 0;
}

void Inventory_GetEquippedWeaponCode(struct InventoryInfo *arg0, s32 arg1)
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
  T *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[arg1]);
  struct InventoryInfo5 *p = ((u8 *) (*((s32 *) gItemsPackWeaponsOffset) + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->a[((struct CustomMenuInfo *) t)->unk_0E] * 0x78;
  arg0->unk_00 = p->unk_00;
  arg0->unk_01 = p->unk_01;
  arg0->unk_02 = p->unk_02 + 0x30;
  arg0->unk_03 = p->unk_03 + 0x30;
  arg0->unk_04 = p->unk_04 + 0x30;
}

void Inventory_GetEquippedArmorCode(struct InventoryInfo4 *arg0, s32 arg1)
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
  T *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[arg1]);
  struct InventoryInfo6 *p = ((u8 *) (gItemsPackArmorOffset + ((s32) (&gItemsPackWeaponsOffset)))) + t->b[((struct CustomMenuInfo *) t)->unk_58] * 0x78;
  arg0->unk_00 = p->unk_00;
  arg0->unk_01 = p->unk_01;
  arg0->unk_02 = p->unk_02 + 0x30;
  arg0->unk_03 = p->unk_03 + 0x30;
  arg0->unk_04 = p->unk_04 + 0x30;
}

void Inventory_GetEquippedAccessoryCode(struct InventoryInfo *arg0, s32 arg1, s32 arg2)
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
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[arg1]);
  struct InventoryInfo7 *p = ((u8 *) (gItemsPackAccessoriesOffset + ((s32) (&gItemsPackWeaponsOffset)))) + ((G *) ((u8 *) ((struct Menu *) (&gMenu))))->d[t->unk_A0[arg2]] * 0x80;
  arg0->unk_00 = p->unk_00;
  arg0->unk_01 = p->unk_01;
  arg0->unk_02 = p->unk_02 + 0x30;
  arg0->unk_03 = p->unk_03 + 0x30;
  arg0->unk_04 = p->unk_04 + 0x30;
}

void Inventory_UnequipAccessory(s32 arg0, s32 arg1)
{
  u8 *v2;
  u8 *v3;
  struct InventoryInfo3 *v0;
  s32 v1;
  v0 = arg0 * 0xA4 + ((u8 *) gMenuCharacters);
  v1 = arg1 * 2;
  v2 = v0->unk_A0;
  v3 = v1 + v2;
  M2C_FIELD(v3, s16 *, 0) = 0;
}

void Inventory_ConsumeEquippedAccessory(s32 arg0, s32 arg1)
{
  typedef struct
  {
    u8 pad[0xA0];
    u16 a[2];
  } T;
  struct InventoryInfo3 *t = (struct InventoryInfo3 *) (&((T *) gMenuCharacters)[arg0]);
  Inventory_RemoveAccessory(t->unk_A0[arg1]);
  t->unk_A0[arg1] = 0;
}

typedef struct { u8 a, b, c, d, e, f, g, h; } Id_059884;
typedef struct { Id_059884 id; u8 p[0x70]; } I78_059884;
typedef struct { Id_059884 id; u8 p[0x78]; } I80_059884;
typedef struct { Id_059884 id; u8 p[0x6C]; } I74_059884;

u16 Item_FindIndexByCode(struct InventoryInfo *s)
{
  struct ItemInfo id;
  s32 i;
  s32 n;
  id.unk_00 = s->unk_00;
  id.unk_01 = s->unk_01;
  id.unk_02 = s->unk_02 - 48;
  id.unk_03 = s->unk_03 - 48;
  id.unk_04 = s->unk_04 - 48;
  if (id.unk_01 == 87)
  {
    I78_059884 *p;
    n = *((u16 *) (((u8 *) 0x0825C880) + ((s32 *) 0x0825C884)[0]));
    p = ((u8 *) 0x0825C884) + ((s32 *) 0x0825C884)[0];
    for (i = 0; i < n; i++, p++)
      if (((struct ItemInfo2 *) p)->unk_00 == id.unk_00 && ((struct ItemInfo2 *) p)->unk_02 == id.unk_02 && ((struct ItemInfo2 *) p)->unk_03 == id.unk_03 && ((struct ItemInfo2 *) p)->unk_04 == id.unk_04)
      return i;

  }
  if (id.unk_01 == 68)
  {
    I78_059884 *p;
    n = *((u16 *) (((u8 *) 0x0825C880) + ((s32 *) 0x0825C884)[1]));
    p = ((u8 *) 0x0825C884) + ((s32 *) 0x0825C884)[1];
    for (i = 0; i < n; i++, p++)
      if (((struct ItemInfo2 *) p)->unk_00 == id.unk_00 && ((struct ItemInfo2 *) p)->unk_02 == id.unk_02 && ((struct ItemInfo2 *) p)->unk_03 == id.unk_03 && ((struct ItemInfo2 *) p)->unk_04 == id.unk_04)
      return i;

  }
  if (id.unk_01 == 65)
  {
    I80_059884 *p;
    n = *((u16 *) (((u8 *) 0x0825C880) + ((s32 *) 0x0825C884)[2]));
    p = ((u8 *) 0x0825C884) + ((s32 *) 0x0825C884)[2];
    for (i = 0; i < n; i++, p++)
      if (((struct ItemInfo2 *) p)->unk_00 == id.unk_00 && ((struct ItemInfo2 *) p)->unk_02 == id.unk_02 && ((struct ItemInfo2 *) p)->unk_03 == id.unk_03 && ((struct ItemInfo2 *) p)->unk_04 == id.unk_04)
      return i;

  }
  if (id.unk_01 == 73)
  {
    I74_059884 *p;
    n = *((u16 *) (((u8 *) 0x0825C880) + ((s32 *) 0x0825C884)[3]));
    p = ((u8 *) 0x0825C884) + ((s32 *) 0x0825C884)[3];
    for (i = 0; i < n; i++, p++)
      if (((struct ItemInfo2 *) p)->unk_00 == id.unk_00 && ((struct ItemInfo2 *) p)->unk_02 == id.unk_02 && ((struct ItemInfo2 *) p)->unk_03 == id.unk_03 && ((struct ItemInfo2 *) p)->unk_04 == id.unk_04)
      return i;

  }
  if (id.unk_01 == 69)
  {
    I74_059884 *p;
    n = *((u16 *) (((u8 *) 0x0825C880) + ((s32 *) 0x0825C884)[4]));
    p = ((u8 *) 0x0825C884) + ((s32 *) 0x0825C884)[4];
    for (i = 0; i < n; i++, p++)
      if (((struct ItemInfo2 *) p)->unk_00 == id.unk_00 && ((struct ItemInfo2 *) p)->unk_02 == id.unk_02 && ((struct ItemInfo2 *) p)->unk_03 == id.unk_03 && ((struct ItemInfo2 *) p)->unk_04 == id.unk_04)
      return i;

  }
  return 0xFFFF;
}

typedef struct { u8 a, b, c, d, e, f, g, h; u8 p[0x70]; } I78_059A54;

struct ItemInfo3 *Item_FindWeaponRecord(struct ItemInfo4 *arg0)
{
  struct ItemInfo4 *k = arg0;
  s32 i;
  s32 n;
  if (k->unk_01 == 0x57)
  {
    I78_059A54 *p;
    n = *((u16 *) (((u8 *) 0x0825C880) + ((s32 *) 0x0825C884)[0]));
    p = ((u8 *) 0x0825C884) + ((s32 *) 0x0825C884)[0];
    for (i = 0; i < n; i++, p++)
      if (((struct ItemInfo3 *) p)->unk_00 == k->unk_00 && ((struct ItemInfo3 *) p)->unk_02 == k->unk_02 && ((struct ItemInfo3 *) p)->unk_03 == k->unk_03 && ((struct ItemInfo3 *) p)->unk_04 == k->unk_04)
      return p;

  }
}

u8 Inventory_GetEquippedWeaponDigit(void)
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
    u8 b[0x78];
  } I;
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((struct Menu *) (&gMenu))->unk_04]);
  I *p = ((I *) (*((s32 *) gItemsPackWeaponsOffset) + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->unk_12[t->unk_0E];
  return p->b[2];
}

s32 Inventory_GetAccessoryAT(void)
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
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((struct Menu *) (&gMenu))->unk_04]);
  E *p = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) ((struct Menu *) (&gMenu))))->d[t->unk_A0[0]];
  s32 s = p->h[14];
  E *q = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) ((struct Menu *) (&gMenu))))->d[t->unk_A0[1]];
  return s + q->h[14];
}

s32 Inventory_GetAccessorySP(void)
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
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((struct Menu *) (&gMenu))->unk_04]);
  E *p = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) ((struct Menu *) (&gMenu))))->d[t->unk_A0[0]];
  s32 s = p->h[15];
  E *q = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) ((struct Menu *) (&gMenu))))->d[t->unk_A0[1]];
  return s + q->h[15];
}

s32 Inventory_GetAccessoryDF(void)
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
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((struct Menu *) (&gMenu))->unk_04]);
  E *p = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) ((struct Menu *) (&gMenu))))->d[t->unk_A0[0]];
  s32 s = p->h[16];
  E *q = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) ((struct Menu *) (&gMenu))))->d[t->unk_A0[1]];
  return s + q->h[16];
}

s32 Inventory_GetAccessoryAG(void)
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
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((struct Menu *) (&gMenu))->unk_04]);
  E *p = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) ((struct Menu *) (&gMenu))))->d[t->unk_A0[0]];
  s32 s = p->h[17];
  E *q = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + ((G *) ((u8 *) ((struct Menu *) (&gMenu))))->d[t->unk_A0[1]];
  return s + q->h[17];
}

void Character_SetATPoints(s32 arg0, s32 arg1)
{
  ((struct InventoryInfo3 *) (arg0 * 0xA4 + ((u8 *) gMenuCharacters)))->unk_04 = arg1;
}

void Character_SetSPPoints(s32 arg0, s32 arg1)
{
  ((struct InventoryInfo3 *) (arg0 * 0xA4 + ((u8 *) gMenuCharacters)))->unk_06 = arg1;
}

void Character_SetDFPoints(s32 arg0, s32 arg1)
{
  ((struct InventoryInfo3 *) (arg0 * 0xA4 + ((u8 *) gMenuCharacters)))->unk_08 = arg1;
}

void Character_SetAGPoints(s32 arg0, s32 arg1)
{
  ((struct InventoryInfo3 *) (arg0 * 0xA4 + ((u8 *) gMenuCharacters)))->unk_0A = arg1;
}

s32 Character_GetTotalAT(void)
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
    u16 h[60];
  } I;
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((struct Menu *) (&gMenu))->unk_04]);
  I *p = ((I *) (*((s32 *) (&gItemsPackWeaponsOffset)) + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + t->unk_12[t->unk_0E];
  s32 v = Inventory_GetAccessoryAT();
  s32 f;
  if (t->unk_00[2] < p->h[13])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v += Character_GetGrowthStat(t->unk_00[2], ((struct Menu *) (&gMenu))->unk_04, 0, f);
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 Character_GetTotalSP(void)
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
    u16 h[60];
  } I;
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((struct Menu *) (&gMenu))->unk_04]);
  I *p = ((I *) (*((s32 *) (&gItemsPackWeaponsOffset)) + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + t->unk_12[t->unk_0E];
  s32 v = Inventory_GetAccessorySP();
  s32 f;
  if (t->unk_00[3] < p->h[14])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v += Character_GetGrowthStat(t->unk_00[3], ((struct Menu *) (&gMenu))->unk_04, 1, f);
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 Character_GetTotalDF(void)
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
    u16 h[60];
  } I;
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((struct Menu *) (&gMenu))->unk_04]);
  I *p = ((I *) (gItemsPackArmorOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + t->unk_5C[t->unk_58];
  s32 v = Inventory_GetAccessoryDF();
  s32 f;
  if (t->unk_00[4] < p->h[13])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v += Character_GetGrowthStat(t->unk_00[4], ((struct Menu *) (&gMenu))->unk_04, 2, f);
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 Character_GetTotalAG(void)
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
    u16 h[60];
  } I;
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((struct Menu *) (&gMenu))->unk_04]);
  I *p = ((I *) (gItemsPackArmorOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + t->unk_5C[t->unk_58];
  s32 v = Inventory_GetAccessoryAG();
  s32 f;
  if (t->unk_00[5] < p->h[14])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v += Character_GetGrowthStat(t->unk_00[5], ((struct Menu *) (&gMenu))->unk_04, 3, f);
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 Character_GetMaxHP(void)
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
    s16 h[64];
  } E;
  s32 v;
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[((struct Menu *) (&gMenu))->unk_04]);
  E *p = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + ((G *) ((u8 *) ((struct Menu *) (&gMenu))))->d[t->unk_A0[0]];
  E *q = ((E *) (gItemsPackAccessoriesOffset + ((s32) (&(*((s32 *) (&gItemsPackWeaponsOffset))))))) + ((G *) ((u8 *) ((struct Menu *) (&gMenu))))->d[t->unk_A0[1]];
  v = ((s16 (*)(s32, s32)) Character_CalcBaseMaxHp)(((struct Menu *) (&gMenu))->unk_04, t->unk_00[0]) + p->h[18] + q->h[18];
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

u16 ItemRecord_GetField1A(struct ItemInfo3 *arg0)
{
  return arg0->unk_1A;
}

u16 Item_GetField1AByCode(struct ItemInfo4 *arg0)
{
  return ItemRecord_GetField1A(Item_FindWeaponRecord(arg0));
}

u16 ItemRecord_GetField1C(struct ItemInfo3 *arg0)
{
  return arg0->unk_1C;
}

u16 Item_GetField1CByCode(struct ItemInfo4 *arg0)
{
  return ItemRecord_GetField1C(Item_FindWeaponRecord(arg0));
}

u16 ItemRecord_GetField1A_2(struct ItemInfo3 *arg0)
{
  return arg0->unk_1A;
}

u16 Item_GetField1AByCode_2(struct ItemInfo4 *arg0)
{
  return ItemRecord_GetField1A_2(Item_FindWeaponRecord(arg0));
}

u16 ItemRecord_GetField1C_2(struct ItemInfo3 *arg0)
{
  return arg0->unk_1C;
}

u16 Item_GetField1CByCode_2(struct ItemInfo4 *arg0)
{
  return ItemRecord_GetField1C_2(Item_FindWeaponRecord(arg0));
}

s32 Item_CompareCodes(u8 *arg0, u8 *arg1)
{
  s32 i;
  for (i = 0; i < 5; i++)
  {
    if (*arg0 > *arg1)
    {
      return 1;
    }
    if (*arg0 < *arg1)
    {
      return -1;
    }
    arg0++;
    arg1++;
  }

  return 0;
}

void Inventory_SortWeaponsAscending(u16 *a, s32 l, s32 r, s32 who)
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
  typedef struct
  {
    u8 b[0x78];
  } I;
  typedef struct
  {
    s16 h[64];
  } E;
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[who]);
  s32 i;
  s32 j;
  u8 *q;
  if (l < r)
  {
    u16 tmp;
    u8 *p = ((I *) (*((s32 *) gItemsPackWeaponsOffset) + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->unk_12[a[l]];
    i = l;
    j = r + 1;
    while (1)
    {
      u16 tmp;
      do
      {
        i++;
        q = ((I *) (*((s32 *) gItemsPackWeaponsOffset) + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->unk_12[a[i]];
      }
      while (Item_CompareCodes(q, p) < 0);
      do
      {
        j--;
        q = ((I *) (*((s32 *) gItemsPackWeaponsOffset) + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->unk_12[a[j]];
      }
      while (Item_CompareCodes(q, p) > 0);
      if (i >= j)
      {
        break;
      }
      tmp = a[i];
      a[i] = a[j];
      a[j] = tmp;
    }

    tmp = a[l];
    a[l] = a[j];
    a[j] = tmp;
    Inventory_SortWeaponsAscending(a, l, j - 1, who);
    Inventory_SortWeaponsAscending(a, j + 1, r, who);
  }
}

void Inventory_SortWeaponsDescending(u16 *a, s32 l, s32 r, s32 who)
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
  typedef struct
  {
    u8 b[0x78];
  } I;
  typedef struct
  {
    s16 h[64];
  } E;
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[who]);
  s32 i;
  s32 j;
  u8 *q;
  if (l < r)
  {
    u16 tmp;
    u8 *p = ((I *) (*((s32 *) gItemsPackWeaponsOffset) + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->unk_12[a[l]];
    i = l;
    j = r + 1;
    while (1)
    {
      u16 tmp;
      do
      {
        i++;
        q = ((I *) (*((s32 *) gItemsPackWeaponsOffset) + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->unk_12[a[i]];
      }
      while (Item_CompareCodes(q, p) > 0);
      do
      {
        j--;
        q = ((I *) (*((s32 *) gItemsPackWeaponsOffset) + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->unk_12[a[j]];
      }
      while (Item_CompareCodes(q, p) < 0);
      if (i >= j)
      {
        break;
      }
      tmp = a[i];
      a[i] = a[j];
      a[j] = tmp;
    }

    tmp = a[l];
    a[l] = a[j];
    a[j] = tmp;
    Inventory_SortWeaponsDescending(a, l, j - 1, who);
    Inventory_SortWeaponsDescending(a, j + 1, r, who);
  }
}

void Inventory_SortArmor(u16 *a, s32 l, s32 r, s32 who)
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
  typedef struct
  {
    u8 b[0x78];
  } I;
  typedef struct
  {
    s16 h[64];
  } E;
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[who]);
  s32 i;
  s32 j;
  u8 *q;
  if (l < r)
  {
    u16 tmp;
    u8 *p = ((I *) (gItemsPackArmorOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->unk_5C[a[l]];
    i = l;
    j = r + 1;
    while (1)
    {
      u16 tmp;
      do
      {
        i++;
        q = ((I *) (gItemsPackArmorOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->unk_5C[a[i]];
      }
      while (Item_CompareCodes(q, p) < 0);
      do
      {
        j--;
        q = ((I *) (gItemsPackArmorOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->unk_5C[a[j]];
      }
      while (Item_CompareCodes(q, p) > 0);
      if (i >= j)
      {
        break;
      }
      tmp = a[i];
      a[i] = a[j];
      a[j] = tmp;
    }

    tmp = a[l];
    a[l] = a[j];
    a[j] = tmp;
    Inventory_SortArmor(a, l, j - 1, who);
    Inventory_SortArmor(a, j + 1, r, who);
  }
}

void Inventory_SortArmor_2(u16 *a, s32 l, s32 r, s32 who)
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
  typedef struct
  {
    u8 b[0x78];
  } I;
  typedef struct
  {
    s16 h[64];
  } E;
  struct CustomMenuInfo *t = (struct CustomMenuInfo *) (&((G *) ((u8 *) ((struct Menu *) (&gMenu))))->t[who]);
  s32 i;
  s32 j;
  u8 *q;
  if (l < r)
  {
    u16 tmp;
    u8 *p = ((I *) (gItemsPackArmorOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->unk_5C[a[l]];
    i = l;
    j = r + 1;
    while (1)
    {
      u16 tmp;
      do
      {
        i++;
        q = ((I *) (gItemsPackArmorOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->unk_5C[a[i]];
      }
      while (Item_CompareCodes(q, p) < 0);
      do
      {
        j--;
        q = ((I *) (gItemsPackArmorOffset + ((s32) (&(*((s32 *) gItemsPackWeaponsOffset)))))) + t->unk_5C[a[j]];
      }
      while (Item_CompareCodes(q, p) > 0);
      if (i >= j)
      {
        break;
      }
      tmp = a[i];
      a[i] = a[j];
      a[j] = tmp;
    }

    tmp = a[l];
    a[l] = a[j];
    a[j] = tmp;
    Inventory_SortArmor_2(a, l, j - 1, who);
    Inventory_SortArmor_2(a, j + 1, r, who);
  }
}

typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05A374;

void Inventory_SortAccessoriesAscending(u16 *a, s32 lo, s32 hi)
{
  s32 i;
  s32 j;
  u8 *q;
  if (lo < hi)
  {
    u16 t;
    u8 *p = ((A_05A374 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + ((struct Menu *) (&gMenu))->unk_202[a[lo]];
    i = lo;
    j = hi + 1;
    while (1)
    {
      u16 t;
      do
      {
        i++;
        q = ((A_05A374 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + ((struct Menu *) (&gMenu))->unk_202[a[i]];
      }
      while (Item_CompareCodes(q, p) < 0);
      do
      {
        j--;
        q = ((A_05A374 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + ((struct Menu *) (&gMenu))->unk_202[a[j]];
      }
      while (Item_CompareCodes(q, p) > 0);
      if (i >= j)
        break;
      t = a[i];
      a[i] = a[j];
      a[j] = t;
    }

    t = a[lo];
    a[lo] = a[j];
    a[j] = t;
    Inventory_SortAccessoriesAscending(a, lo, j - 1);
    Inventory_SortAccessoriesAscending(a, j + 1, hi);
  }
}

typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05A474;

void Inventory_SortAccessoriesDescending(u16 *a, s32 lo, s32 hi)
{
  s32 i;
  s32 j;
  u8 *q;
  if (lo < hi)
  {
    u16 t;
    u8 *p = ((A_05A474 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + ((struct Menu *) (&gMenu))->unk_202[a[lo]];
    i = lo;
    j = hi + 1;
    while (1)
    {
      u16 t;
      do
      {
        i++;
        q = ((A_05A474 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + ((struct Menu *) (&gMenu))->unk_202[a[i]];
      }
      while (Item_CompareCodes(q, p) > 0);
      do
      {
        j--;
        q = ((A_05A474 *) (((s32 *) 0x0825C884)[2] + 0x0825C884)) + ((struct Menu *) (&gMenu))->unk_202[a[j]];
      }
      while (Item_CompareCodes(q, p) < 0);
      if (i >= j)
        break;
      t = a[i];
      a[i] = a[j];
      a[j] = t;
    }

    t = a[lo];
    a[lo] = a[j];
    a[j] = t;
    Inventory_SortAccessoriesDescending(a, lo, j - 1);
    Inventory_SortAccessoriesDescending(a, j + 1, hi);
  }
}

void Menu_LoadMedalIcon(s32 arg0)
{
  struct LogoWork *temp_r4;
  struct LogoWork *temp_r4_2;
  temp_r4 = gUiPackMedalIconsOffset + ((u8 *) (&gUiPack));
  temp_r4_2 = ((u8 *) temp_r4) + ((struct LogoWork *) (arg0 * 4 + ((u8 *) temp_r4)))->unk_04;
  Ct_LoadOnePalette(temp_r4_2, 5, 0, 1);
  Ct_QueueTiles(temp_r4_2, 0x13BC0);
}
