#include "global.h"

extern void (*const gUnk_082525D8_04D6B4[])(void *a) __asm__("gUnk_082525D8");
void sub_0804D6B4(E_04D6B4 *a)
{
  sub_0803F9F8((u8 *)a);
  sub_08040A34(a, 11, 12);
  if (!(a->s->fl & 0x80)) gUnk_082525D8_04D6B4[a->st](a);
  sub_08040350((s32)a);
  if (sub_0805125C(a, &a->x, &a->vx)) {
    if (a->s->fl & 0x1000) {
      a->vx = -a->vx;
      a->vz = -a->vz;
      a->ax = -a->ax;
      a->az = -a->az;
      m4aSongNumStart(0x232);
    } else {
      a->vx = 0;
      a->vz = 0;
      a->ax = 0;
      a->az = 0;
    }
  }
  sub_08040380((u8 *)a);
  if (!(a->s->fl & 0x8000)) sub_0803C6C4(M2C_FIELD(((u8 *) &gUnk_03003670), void **, 192), &a->x);
  if (a->st != 5) sub_0804CF18((s32)a);
}

void sub_0804D770(void)
{
}

extern void (*const gUnk_082526C0_04D774[])(void *) __asm__("gUnk_082526C0");

void sub_0804D774(u8 *arg0)
{
  gUnk_082526C0_04D774[arg0[1]](arg0);
}

struct SCfg_04D78C { s32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C; };
struct SDA_04D78C { s16 f0, f2; u8 p4[0x10]; s16 f14, f16, f18, f1A; u8 p1C[0x10]; s32 f2C; s8 f30; };

s32 sub_0804D78C(u8 *arg0, u8 *arg1, s32 arg2)
{
  struct SDA_04D78C *t1;
  struct SDA_04D78C *p;
  struct SDA_04D78C *t;
  s32 kind;
  s16 a;
  s16 atk;
  s16 mag;
  s16 def;
  s16 hit;
  s16 mul;
  s16 dmg;
  u16 n;
  s32 ret;
  s32 r;
  s32 r2;
  s32 q;
  dmg = 0;
  t1 = M2C_FIELD(arg1, struct SDA_04D78C **, 0x38);
  p = M2C_FIELD(arg0, struct SDA_04D78C **, 0x38);
  t = t1;
  kind = arg2;
  M2C_FIELD(t, s16 *, 0x2C) = 0xB4;
  a = p->f2 / 10;
  if (M2C_FIELD(arg0, struct SDA_04D78C **, 0x38)->f2C & 0x40000000)
  {
    atk = (p->f14 * 75) / 100;
    mag = (p->f16 * 75) / 100;
    def = (p->f1A * 75) / 100;
  }
  else
  {
    atk = p->f14;
    mag = p->f16;
    def = p->f1A;
  }
  if (kind == 1)
  {
    atk = sub_0803DBD4(arg0, 7, 0, atk);
  }
  else
  {
    if (kind == 2)
    {
      atk = sub_0803DBD4(arg0, 8, 0, atk);
    }
    else
    {
      if (kind == 3)
      {
        mag = sub_0803DBD4(arg0, 9, 0, mag);
      }
    }
  }
  hit = 0x80 - (((((t->f1A * (*((struct SCfg_04D78C *) (&gUnk_030030C0))).f0) / 10) - def) * (*((struct SCfg_04D78C *) (&gUnk_030030C0))).f4) / 10);
  if (hit <= 12)
  {
    hit = 13;
  }
  if (p->f0 < a)
  {
    hit *= 2;
  }
  r = sub_08054DF8() & 0x7F;
  if ((kind != 3) && (r > hit))
  {
    return 0;
  }
  hit = ((((def * (*((struct SCfg_04D78C *) (&gUnk_030030C0))).f8) / 10) - t->f1A) * (*((struct SCfg_04D78C *) (&gUnk_030030C0))).fC) / 10;
  if (hit <= 0)
  {
    hit = 1;
  }
  if (p->f0 < a)
  {
    hit *= 2;
  }
  if ((((u16) sub_08054DF8()) & 0x7F) > hit)
  {
    mul = 1;
    ret = 1;
  }
  else
  {
    mul = (*((struct SCfg_04D78C *) (&gUnk_030030C0))).f10 / 10;
    ret = 3;
  }
  if ((*((struct SCfg_04D78C *) (&gUnk_030030C0))).f14 <= 1)
  {
    if (kind == 1)
    {
      dmg = (atk * mul) - t->f18;
    }
    else
    {
      if (kind == 2)
      {
        dmg = (mag * mul) - t->f18;
      }
    }
    if (dmg < 0)
    {
      dmg = 0;
    }
    if (kind == t1->f30)
    {
      dmg /= 4;
    }
  }
  else
  {
    if (kind == 3)
    {
      dmg = (mag * 15) / 10;
      dmg -= t->f18;
      if (M2C_FIELD(arg1, s32 *, 0x30) & 0x100)
      {
        dmg /= 2;
      }
    }
    else
    {
      if (t1->f30 == 3)
      {
        dmg = 0;
      }
      else
      {
        dmg = atk;
        if ((kind != t1->f30) && (t1->f30 != 0))
        {
          dmg /= 4;
        }
        dmg -= t->f18;
        dmg *= mul;
      }
    }
    if (dmg < 0)
    {
      dmg = 0;
    }
  }
  t->f0 -= dmg;
  if (t->f0 <= 0)
  {
    t->f0 = 0;
    n = (kind == 3) ? (5) : (20);
  }
  else
  {
    n = (kind == 3) ? (1) : (5);
  }
  sub_0803F8B0(arg0, (s16) sub_0803DBD4(arg0, 3, 0, (s16) n));
  if (dmg == 0)
  {
    ret |= 4;
  }
  return ret;
}

struct SCfg_04DA80 { s32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C; };
struct SDA_04DA80 { s16 f0, f2; u8 p4[0x10]; s16 f14, f16, f18, f1A; u8 p1C[0x10]; s32 f2C; s8 f30; };

s32 sub_0804DA80(struct Entity *self, u8 *arg1, s32 arg2)
{
  struct SDA_04DA80 *p;
  struct SDA_04DA80 *q;
  s16 a;
  s16 def;
  s16 res;
  s16 t;
  s16 mul;
  s16 dmg;
  s32 ret;
  p = self->stats;
  q = M2C_FIELD(arg1, struct SDA_04DA80 **, 0x38);
  a = q->f2 / 10;
  if (q->f2C & 0x40000000)
  {
    def = (q->f1A * 75) / 100;
    res = (q->f18 * 75) / 100;
  }
  else
  {
    def = q->f1A;
    res = q->f18;
  }
  t = ((((def * (*((struct SCfg_04DA80 *) (&gUnk_030030C0))).f18) / 10) - p->f1A) * (*((struct SCfg_04DA80 *) (&gUnk_030030C0))).f1C) / 10;
  if (q->f0 < a)
  {
    t *= 2;
  }
  if (t <= 0)
  {
    t = 1;
  }
  else
  {
    if (t > 90)
    {
      t = 90;
    }
  }
  if ((sub_08054DF8() & 0x7F) < t)
  {
    return 0;
  }
  t = ((((p->f1A * (*((struct SCfg_04DA80 *) (&gUnk_030030C0))).f20) / 10) - def) * (*((struct SCfg_04DA80 *) (&gUnk_030030C0))).f24) / 10;
  if (t <= 0)
  {
    t = 1;
  }
  if ((sub_08054DF8() & 0x7F) > t)
  {
    mul = 1;
    ret = 1;
  }
  else
  {
    mul = (*((struct SCfg_04DA80 *) (&gUnk_030030C0))).f28 / 10;
    ret = 3;
  }
  if (ret & 2)
  {
    dmg = p->f14 - (res / 5);
  }
  else
  {
    dmg = p->f14 - ((res * (*((struct SCfg_04DA80 *) (&gUnk_030030C0))).f2C) / 10);
  }
  dmg *= mul;
  if (dmg < 0)
  {
    dmg = 0;
  }
  if (dmg > 0)
  {
    if (self->flags & 0xE00)
    {
      sub_0803F210((s32) self, p->f14, (s32) arg1, res);
    }
  }
  else
  {
    ret |= 4;
  }
  dmg = sub_0803DBD4(arg1, 10, 0, dmg);
  if ((q->f0 > a) && (dmg >= q->f0))
  {
    q->f0 = (sub_08054DF8() & 7) + 1;
  }
  else
  {
    q->f0 -= dmg;
  }
  sub_0803F8B0(arg1, (s16) sub_0803DBD4(arg1, 3, 0, 10));
  if (q->f0 < 0)
  {
    q->f0 = 0;
  }
  return ret;
}

extern V3_04DC98 *gUnk_082526C0_04DC98[] __asm__("gUnk_082526C0");
void sub_0804DC98(E_04DC98 *a, V3_04DC98 *o)
{
  s32 i = ((u8 *)a->s->p4)[1];
  V3_04DC98 *t = gUnk_082526C0_04DC98[i];
  if ((a->fl & 0x8000000) && (a->s->fl & 0x1000)) {
    o->x = a->x + t[a->dir + 8].x;
    o->y = a->y + t[a->dir + 8].y;
    o->z = a->z + t[a->dir + 8].z;
  } else {
    o->x = a->x + t[a->dir].x;
    o->y = a->y + t[a->dir].y;
    o->z = a->z + t[a->dir].z;
  }
}

E_04DD50 *sub_0804DD50(E_04DD50 *a, s32 b)
{
  V3_04DD50 v;
  struct { u32 a:16, b:16; } w;
  E_04DD50 *r, *e;
  s32 best, t;
  u32 i;
  u16 *p = a->s->p4;
  w.a = p[6];
  w.b = p[7];
  sub_0804DC98(a, &v);
  best = 0x1000000;
  r = 0;
  e = M2C_FIELD(((u8 *) &gUnk_03003670), E_04DD50 **, 0x130);
  for (i = 0; i < 72; i++, e++) {
    if (e->active == b && e != a) {
      t = sub_08050BEC((u8 *)&v, (u8 *)&w, (u8 *)&e->x, (u8 *)&e->f28);
      if (t < best) { best = t; r = e; }
    }
  }
  return r;
}

void *sub_0804DDDC(E_04DDDC *a, s32 b)
{
  V3_04DDDC v;
  struct { u32 a:16, b:16; } w;
  E_04DDDC *r, *e;
  s32 best, t;
  u32 i;
  u16 *p = a->s->p4;
  w.a = p[6];
  w.b = p[7];
  sub_0804DC98(a, &v);
  best = 0x1000000;
  r = 0;
  e = M2C_FIELD(((u8 *) &gUnk_03003670), E_04DDDC **, 0x130);
  for (i = 0; i < 72; i++, e++) {
    if ((e->fl & b) && e != a) {
      t = sub_08050BEC((u8 *)&v, (u8 *)&w, (u8 *)&e->x, (u8 *)&e->f28);
      if (t < best) { best = t; r = e; }
    }
  }
  return r;
}

void *sub_0804DE6C(struct SEnt_04DE6C *arg0, struct SEnt_04DE6C *arg1, s32 arg2)
{
  struct Pos3_04DE6C v;
  struct SEnt_04DE6C *pl;
  u8 *st;
  s32 ret;
  s32 d;
  if (((*arg1->f38) == 0) || (arg1->f30 & 0x40000))
  {
    return 0;
  }
  pl = (*((struct SGame_04DE6C *) (&gUnk_03003670))).f134;
  st = (u8 *) pl->f38;
  if (arg0->f0 == 1)
  {
    ret = sub_0804D78C(arg0, arg1, arg2);
    if (ret != 0)
    {
      d = ((s32 (*)(struct Pos3_04DE6C *a, struct Pos3_04DE6C *b, struct Pos3_04DE6C *o)) sub_08053200)(&arg0->pos, &arg1->pos, &v);
      if (((s32 (*)(struct Pos3_04DE6C *a, struct Pos3_04DE6C *b, struct Pos3_04DE6C *o)) sub_08053200)(&arg1->pos, &pl->pos, &v) == d)
      {
        d = (d + 4) & 7;
      }
      if (arg1->f40 != 0)
      {
        if (arg0->f30 & 0x02000000)
        {
          arg1->f40(arg0, arg1, d, 0x80000000, arg2);
        }
        else
        {
          arg1->f40(arg0, arg1, d, 0, arg2);
        }
      }
      else
      {
        sub_08027BEC((s32) arg1, d, 0);
      }
      ((void (*)(struct Pos3_04DE6C *)) sub_08038450)(&arg1->pos);
      if (ret & 2)
      {
        if (!(arg1->f30 & 0x400000))
        {
          ((void (*)(struct Pos3_04DE6C *, u32)) sub_08037E78)(&arg1->pos, 0);
          arg0->f30 |= 0x40000000;
          arg1->f30 |= 0x20000000;
          m4aSongNumStart(0x67);
        }
      }
      else
      {
        if (ret & 4)
        {
          if (!(arg1->f30 & 0x400000))
          {
            ((void (*)(struct Pos3_04DE6C *, u32)) sub_08037E78)(&arg1->pos, 4);
            m4aSongNumStart(0x25C);
          }
        }
        else
        {
          if (!(arg1->f30 & 0x400000))
          {
            m4aSongNumStart(0x66);
          }
        }
      }
    }
    else
    {
      ((void (*)(struct Pos3_04DE6C *, u32)) sub_08037E78)(&arg1->pos, 3);
      m4aSongNumStart(0x68);
      if ((((*((struct SGame_04DE6C *) (&gUnk_03003670))).f18B++) & 7) == 0)
      {
        sub_0803DB80((*((struct SGame_04DE6C *) (&gUnk_03003670))).f158, 10);
        sub_08040F70((((s8) st[0x27]) * 16) + 17);
      }
    }
  }
  else
  {
    ret = sub_0804DA80(arg0, arg1, 0);
    if (ret != 0)
    {
      d = ((s32 (*)(struct Pos3_04DE6C *a, struct Pos3_04DE6C *b, struct Pos3_04DE6C *o)) sub_08053200)(&arg0->pos, &arg1->pos, &v);
      sub_0803F204((s32) arg1, d, ret & 3, 1);
      if (ret & 2)
      {
        ((void (*)(struct Pos3_04DE6C *, u32)) sub_08037E78)(&arg1->pos, 1);
        arg0->f30 |= 0x40000000;
        arg1->f30 |= 0x20000000;
        m4aSongNumStart(0x63);
      }
      else
      {
        if (ret & 4)
        {
          ((void (*)(struct Pos3_04DE6C *, u32)) sub_08037E78)(&arg1->pos, 4);
          m4aSongNumStart(0x255);
        }
      }
    }
    else
    {
      ((void (*)(struct Pos3_04DE6C *, u32)) sub_08037E78)(&arg1->pos, 2);
      m4aSongNumStart(0x61);
      if ((((*((struct SGame_04DE6C *) (&gUnk_03003670))).f18B++) & 7) == 0)
      {
        sub_0803DB80((*((struct SGame_04DE6C *) (&gUnk_03003670))).f158, 11);
        sub_08040F70((((s8) st[0x27]) * 16) + 16);
      }
    }
  }
  return arg1;
}

void *sub_0804E0D0(struct Entity *self, s32 arg1, s32 arg2, s32 arg3)
{
  void *v1;
  struct Stats *v0;
  u32 temp_r0;
  u8 *var_r1;
  v0 = self->stats;
  v1 = v0->unk_04;
  temp_r0 = M2C_FIELD(v1, volatile u16 *, 0x1A);
  var_r1 = 0;
  switch (temp_r0)
  {
    case 1:
      var_r1 = sub_0804DD50(self, arg2);
      block_6:
    var_r1 = var_r1;

      break;

    case 2:
      var_r1 = sub_0804DDDC(self, arg2);
      goto block_6;

    case 0:
      break;

  }

  if (0 != var_r1)
  {
    if (0 <= M2C_FIELD(var_r1, s32 *, 0x30))
    {
      var_r1 = sub_0804DE6C(self, var_r1, arg1 & 3);
      goto block_11;
    }
    return 0;
  }
  block_11:
  return var_r1;

}

E_04E124 *sub_0804E124(E_04E124 *a, s32 b, u32 *c)
{
  V3_04E124 v;
  struct { u32 a:16, b:16; } w;
  E_04E124 *e;
  u32 i;
  u16 *p;
  if (*c > 71) return 0;
  p = a->s->p4;
  w.a = p[6];
  w.b = p[7];
  sub_0804DC98(a, &v);
  e = M2C_FIELD(((u8 *) &gUnk_03003670), E_04E124 **, 0x130) + *c;
  for (i = *c; i < 72; i++, e++) {
    (*c)++;
    if ((e->fl & b) && e != a && sub_08050BEC((u8 *)&v, (u8 *)&w, (u8 *)&e->x, (u8 *)&e->f28) != 0x1000000) return e;
  }
  return 0;
}

E_04E1C8 *sub_0804E1C8(E_04E1C8 *a, s32 b, u32 *c)
{
  V3_04E1C8 v;
  struct { u32 a:16, b:16; } w;
  E_04E1C8 *e;
  u16 *p;
  if (*c > 71) *c = 0;
  p = a->s->p4;
  w.a = p[6];
  w.b = p[7];
  sub_0804DC98(a, &v);
  e = M2C_FIELD(((u8 *) &gUnk_03003670), E_04E1C8 **, 0x130) + *c;
  (*c)++;
  if (!(e->fl & b) || e == a || sub_08050BEC((u8 *)&v, (u8 *)&w, (u8 *)&e->x, (u8 *)&e->f28) == 0x1000000) return 0;
  return e;
}

void *sub_0804E258(void *a, s32 b, s32 c, s32 d)
{
  u32 k = M2C_FIELD(M2C_FIELD(M2C_FIELD(a, void **, 0x38), void **, 4), u16 *, 26);
  u8 *r = 0;
  switch (k)
  {
    case 0:

    default:
      break;

    case 1:
      r = sub_0804E124(a, c, (u32 *) d);
      break;

    case 2:

    case 3:
      r = sub_0804E1C8(a, c, (u32 *) d);
      break;

  }

  if (r)
  {
    if (M2C_FIELD(r, u32 *, 0x30) & 0x80400000)
    {
      return 0;
    }
    sub_0804DE6C(a, r, b & 3);
  }
  return r;
}

void *sub_0804E2B4(s32 arg0, s32 arg1)
{
  u8 *v0;
  v0 = M2C_FIELD(gUnk_0825A2B0, s32 *, 8) + gUnk_0825A2B0;
  return v0 + (arg1 * 0x30);
}

s32 sub_0804E2C8(s32 arg0, u8 *arg1)
{
  u8 *v0;
  u8 *temp_r3;
  v0 = M2C_FIELD(gUnk_0825A2B0, s32 *, 8) + gUnk_0825A2B0;
  temp_r3 = v0 + (arg0 * 0x30);
  M2C_FIELD(arg1, s8 *, 0) = (s8) (M2C_FIELD(temp_r3, u8 *, 9) & 0xF);
  M2C_FIELD(arg1, s8 *, 1) = (s8) (M2C_FIELD(temp_r3, u8 *, 0xA) >> 4);
  M2C_FIELD(arg1, s8 *, 2) = (s8) (0xF & M2C_FIELD(temp_r3, u8 *, 0xA));
  M2C_FIELD(arg1, s8 *, 3) = (s8) (M2C_FIELD(temp_r3, u8 *, 0xB) >> 4);
  M2C_FIELD(arg1, s8 *, 4) = (s8) (0xF & M2C_FIELD(temp_r3, u8 *, 0xB));
  return 1;
}

void sub_0804E308(struct Entity *self, s32 arg1)
{
  u8 *v0;
  u8 *temp_r3;
  v0 = gUnk_0825A2B0;
  temp_r3 = (M2C_FIELD(v0, s32 *, 8) + v0) + (arg1 * 0x30);
  M2C_FIELD(self->stats, u16 *, 0) = (u16) M2C_FIELD(temp_r3, u16 *, 0);
  M2C_FIELD(self->stats, u16 *, 2) = (u16) M2C_FIELD(temp_r3, u16 *, 0);
  M2C_FIELD(self->stats, u16 *, 0x14) = (u16) M2C_FIELD(temp_r3, u16 *, 2);
  M2C_FIELD(self->stats, u16 *, 0x16) = (u16) M2C_FIELD(temp_r3, u16 *, 2);
  M2C_FIELD(self->stats, u16 *, 0x18) = (u16) M2C_FIELD(temp_r3, u16 *, 4);
  M2C_FIELD(self->stats, u16 *, 0x1A) = (u16) M2C_FIELD(temp_r3, u16 *, 6);
  M2C_FIELD(self->stats, u8 *, 0x30) = (u8) M2C_FIELD(temp_r3, u8 *, 8);
}

s16 sub_0804E348(s32 arg0)
{
  s32 v2;
  u8 *v1;
  u8 *v0;
  v1 = gUnk_0825A2B0;
  v0 = M2C_FIELD(v1, s32 *, 8) + v1;
  v2 = 0x30 * arg0;
  return M2C_FIELD(v0 + v2, s16 *, 0);
}

extern s32 gUnk_0825A2B0_04E360[] __asm__("gUnk_0825A2B0");
void sub_0804E360(E_04E360 *a, void *b, s32 c)
{
  LT_04E360 *p = (LT_04E360 *)(gUnk_0825A2B0_04E360[2] + (s32)gUnk_0825A2B0_04E360);
  u8 *q;
  s32 i, t;
  s16 r;
  p += c;
  q = M2C_FIELD(a->s, u8 **, 32);
  sub_0803C1B8((s32)a, q);
  if ((u8)(q[24] - 1) <= 1) {
    t = sub_08036008(q);
    if (t >= 0) sub_0803A7E4(b, M2C_FIELD(q, s8 *, 24), t);
  }
  r = sub_08054DF8() % 10000;
  if (r < 0) r = -r;
  if (r < p->rate) sub_0803A68C(b, c);
  for (i = 0; i < 5; i++) if (p->a[i]) sub_08045738(b, 0, i, p->a[i]);
  for (i = 0; i < 5; i++) if (p->b[i]) sub_08045738(b, 1, i, p->b[i]);
}

s32 sub_0804E420(u8 *arg0)
{
  return M2C_FIELD(arg0, s32 *, 0);
}

s32 sub_0804E424(u8 *arg0)
{
  return M2C_FIELD(arg0, s32 *, 4);
}

s32 sub_0804E428(u32 *arg0, s32 arg1)
{
  u8 L[256];
  u8 R[256];
  u8 S[32];
  s32 c;
  s32 cnt;
  s32 j;
  s32 size;
  u32 n = *arg0;
  u8 *in = (u8 *) arg0;
  u8 *out = (u8 *) arg1;
  u32 i = 8;
  s32 o = 0;
  if (i < n)
  {
    do
    {
      cnt = in[i++];
      {
        u8 *p;
        for (j = 255, p = &L[255]; j >= 0; j--)
        {
          *(p--) = j;
        }

      }
      for (c = 0;;)
      {
        if (cnt > 127)
        {
          c += cnt - 127;
          cnt = 0;
        }
        if (c == 256)
        {
          break;
        }
        for (j = 0; j <= cnt; j++, c++)
        {
          L[c] = in[i++];
          if (c != L[c])
          {
            R[c] = in[i++];
          }
        }

        if (c == 256)
        {
          break;
        }
        cnt = in[i++];
      }

      size = in[i++] << 8;
      size += in[i++];
      for (j = 0;;)
      {
        if (j)
        {
          c = S[--j];
        }
        else
        {
          if (!(size--))
          {
            break;
          }
          c = in[i++];
        }
        if (c == L[c])
        {
          out[o++] = c;
        }
        else
        {
          S[j++] = R[c];
          S[j++] = L[c];
        }
      }

    }
    while (i < n);
  }
  return o;
}

s16 sub_0804E54C(u8 *arg0)
{
  return M2C_FIELD(arg0, s16 *, 2);
}

s16 sub_0804E554(u8 *arg0)
{
  return M2C_FIELD(arg0, s16 *, 4);
}

s16 sub_0804E55C(u8 *arg0)
{
  return M2C_FIELD(arg0, s16 *, 0xC);
}

s16 sub_0804E564(u8 *arg0)
{
  return M2C_FIELD(arg0, s16 *, 0xE);
}

s32 sub_0804E56C(u8 *arg0)
{
  return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 sub_0804E570(u8 *arg0)
{
  return M2C_FIELD(arg0, s32 *, 0x18);
}

u8 sub_0804E574(u8 *arg0)
{
  return M2C_FIELD(arg0, u8 *, 7);
}

u8 sub_0804E578(u8 *arg0)
{
  return M2C_FIELD(arg0, u8 *, 6);
}

void *sub_0804E57C(u8 *arg0)
{
  return arg0 + M2C_FIELD(arg0, s32 *, 0x14);
}

void *sub_0804E584(u8 *arg0)
{
  return arg0 + M2C_FIELD(arg0, s32 *, 0x1C);
}

void *sub_0804E58C(u8 *arg0)
{
  return arg0 + M2C_FIELD(arg0, s32 *, 8);
}

struct D_04E594 { u32 s, d, c; };

s32 sub_0804E594(u8 *a, u32 b, s32 c)
{
  b += 0x6000000;
  if (c)
  {
    volatile struct D_04E594 *d = (volatile struct D_04E594 *) 0x40000D4;
    d->s = (u32) (a + M2C_FIELD(a, s32 *, 20));
    d->d = (u32) b;
    d->c = (M2C_FIELD(a, s32 *, 16) / 4) | 0x84000000;
    d->c;
  }
  else
  {
    CpuSet(a + M2C_FIELD(a, s32 *, 20), (void *) b, ((M2C_FIELD(a, s32 *, 16) / 4) & 0x1FFFFF) | 0x4000000);
  }
  return M2C_FIELD(a, s32 *, 16);
}

struct D_04E5EC { u32 s, d, c; };

s32 sub_0804E5EC(u8 *a, u32 b, s32 c)
{
  b += 0x6010000;
  if (c)
  {
    volatile struct D_04E5EC *d = (volatile struct D_04E5EC *) 0x40000D4;
    d->s = (u32) (a + M2C_FIELD(a, s32 *, 20));
    d->d = (u32) b;
    d->c = (M2C_FIELD(a, s32 *, 16) / 4) | 0x84000000;
    d->c;
  }
  else
  {
    CpuSet(a + M2C_FIELD(a, s32 *, 20), (void *) b, ((M2C_FIELD(a, s32 *, 16) / 4) & 0x1FFFFF) | 0x4000000);
  }
  return M2C_FIELD(a, s32 *, 16);
}

s32 sub_0804E644(u8 *a, u32 b, s32 c, s32 d)
{
  u32 *p;
  u8 *q;
  s32 i;
  if (a[6] != 8)
  {
    return 0;
  }
  p = (u32 *) (b + 0x6000000);
  q = a + M2C_FIELD(a, s32 *, 20);
  c <<= 4;
  for (i = 0; i < M2C_FIELD(a, s32 *, 16); i += 4)
  {
    *(p++) = ((((q[0] + c) & 0xFF) | (((q[1] + c) & 0xFF) << 8)) | (((q[2] + c) & 0xFF) << 16)) | (((q[3] + c) & 0xFF) << 24);
    q += 4;
  }

  return M2C_FIELD(a, s32 *, 16);
}

s32 sub_0804E6A0(u8 *a, s32 b, s32 c)
{
  u32 *o;
  u8 *p;
  s32 i;
  u32 v;
  if (a[6] != 8)
  {
    return 0;
  }
  o = (u32 *) (b + 0x6000000);
  p = a + M2C_FIELD(a, s32 *, 20);
  c <<= 4;
  for (i = 0; i < M2C_FIELD(a, s32 *, 16); i += 4)
  {
    v = 0;
    if (p[0])
    {
      v = (p[0] + c) & 0xFF;
    }
    if (p[1])
    {
      v |= ((p[1] + c) & 0xFF) << 8;
    }
    if (p[2])
    {
      v |= ((p[2] + c) & 0xFF) << 16;
    }
    if (p[3])
    {
      v |= ((p[3] + c) & 0xFF) << 24;
    }
    *(o++) = v;
    p += 4;
  }

  return M2C_FIELD(a, s32 *, 16);
}

struct D_04E710 { u32 s, d, c; };

s32 sub_0804E710(u8 *a, void *b, s32 c)
{
  if (c)
  {
    volatile struct D_04E710 *d = (volatile struct D_04E710 *) 0x40000D4;
    d->s = (u32) (a + M2C_FIELD(a, s32 *, 28));
    d->d = (u32) b;
    d->c = (M2C_FIELD(a, s32 *, 24) / 4) | 0x84000000;
    d->c;
  }
  else
  {
    CpuSet(a + M2C_FIELD(a, s32 *, 28), b, ((M2C_FIELD(a, s32 *, 24) / 4) & 0x1FFFFF) | 0x4000000);
  }
  return M2C_FIELD(a, s32 *, 24);
}

s32 sub_0804E760(P5Map_04E760 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  P5Map_04E760 *m = arg0;
  u16 *s;
  u16 *d;
  s32 w;
  s32 h;
  s32 i;
  s32 j;
  s32 base;
  s32 t;
  int new_var;
  s32 ret;
  s = (u16 *) (((u8 *) m) + m->off);
  arg4 &= 0x1F;
  arg5 &= 0x1F;
  w = m->w / 8;
  h = m->h / 8;
  arg3 &= 0x1F;
  t = arg3 << 11;
  arg4 = (arg4 * 2) + 0x06000000;
  base = (t + arg4) + (arg5 << 6);
  i = 0;
  ret = m->f18;
  for (; i < h; i++)
  {
    d = (u16 *) (base + (i * 64));
    for (j = 0; j < w; j++, s++, d++)
    {
      new_var = (((((*s) & 0x3FF) + arg1) & 0x3FF) | (((((*s) >> 12) + arg2) & 0xF) << 12)) | ((*s) & 0xC00);
      *d = new_var;
    }

  }

  return m->f18;
}

s32 sub_0804E824(P5Map_04E824 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  P5Map_04E824 *m = arg0;
  u16 *s;
  u16 *d;
  s32 h;
  unsigned long new_var;
  s32 w;
  s32 i;
  s32 j;
  s32 ret;
  s = (u16 *) (((u8 *) m) + m->off);
  w = m->w / 8;
  h = m->h / 8;
  s = (u16 *) (((u8 *) m) + m->off);
  arg3 += 0x06000000;
  i = 0;
  ret = m->f18;
  for (; i < h; i++)
  {
    d = (u16 *) (arg3 + (i * 64));
    for (j = 0; j < w; j++, s++, d++)
    {
      new_var = (((((*s) & 0x3FF) + arg1) & 0x3FF) | (((((*s) >> 12) + arg2) & 0xF) * 0x1000)) | ((*s) & 0xC00);
      *d = new_var;
    }

  }

  return m->f18;
}

s32 sub_0804E8D4(P5Map_04E8D4 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  P5Map_04E8D4 *m = arg0;
  u16 *s;
  u16 *d;
  s32 h;
  s32 w;
  s32 i;
  s32 j;
  s32 ret;
  s32 new_var;
  s = (u16 *) (((u8 *) m) + m->off);
  w = m->w / 8;
  h = m->h / 8;
  s = (u16 *) (((u8 *) m) + m->off);
  new_var = h;
  i = 0;
  ret = m->f18;
  for (; i < new_var; i++)
  {
    d = (u16 *) (arg3 + (64 * i));
    for (j = 0; j < w; j++, s++, d++)
    {
      ret = (((((*s) & 0x3FF) + arg1) & 0x3FF) | (8 * (((((*s) >> 12) + arg2) & 0xF) * 512))) | ((*s) & 0xC00);
      *d = ret;
    }

  }

  return m->f18;
}

s32 sub_0804E97C(void *a, s32 b, s32 c)
{
  u32 n = M2C_FIELD(a, u8 *, 7);
  if (n == 0)
  {
    return 0;
  }
  if (n > 16)
  {
    n = 16;
  }
  c &= 1;
  b &= 15;
  return ((s32 (*)(s32, s32, s32, u8 *)) sub_08054FD4)(b, c, n, ((u8 *) a) + M2C_FIELD(a, s32 *, 8));
}

s32 sub_0804E9AC(void *a, s32 b, s32 c, u32 d, s32 e)
{
  u32 n = d;
  if (n == 0)
  {
    return 0;
  }
  if (n > 16)
  {
    n = 16;
  }
  e &= 1;
  b &= 15;
  return ((s32 (*)(s32, s32, s32, u8 *)) sub_08054FD4)(b, e, n, (((u8 *) a) + M2C_FIELD(a, s32 *, 8)) + (c * 32));
}

void *sub_0804E9E0(u8 *arg0, s32 arg1)
{
  return (arg0 + M2C_FIELD(arg0, s32 *, 8)) + (arg1 << 5);
}

u16 sub_0804E9EC(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *v1;
  v1 = (M2C_FIELD(arg0, s32 *, 8) + arg0) + (arg1 << 5);
  return M2C_FIELD((2 * arg2) + v1, u16 *, 0);
}

void sub_0804E9FC(void)
{
}
