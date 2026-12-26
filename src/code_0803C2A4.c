#include "global.h"

s32 sub_0803C2A4(void)
{
  u8 *e = gUnk_03003670.unk_134;
  u8 *s = M2C_FIELD(e, u8 **, 0x38);
  M2C_FIELD(s, s32 *, 0x2C) &= ~0x40;
  if (M2C_FIELD(s, s32 *, 0x2C) & 0x80)
  {
    M2C_FIELD(e, s32 *, 0x10) = 0;
    M2C_FIELD(e, s32 *, 0x18) = 0;
    M2C_FIELD(s, s32 *, 0x2C) &= ~0x80;
  }
}

extern u8 gUnk_03003670_03C2E0[] __asm__("gUnk_03003670");

s32 sub_0803C2E0(u8 *arg0)
{
  u8 *e = M2C_FIELD(gUnk_03003670_03C2E0, u8 **, 0x134);
  gUnk_03003670_03C2E0[208] = gUnk_03003670_03C2E0[204];
  gUnk_03003670_03C2E0[209] = gUnk_03003670_03C2E0[205];
  gUnk_03003670_03C2E0[210] = arg0[9];
  gUnk_03003670_03C2E0[211] = arg0[10];
  gUnk_03003670_03C2E0[212] = 1;
  gUnk_03003670_03C2E0[213] = arg0[13];
  sub_0803F3EC(e);
  sub_0803F398(e);
}

s32 sub_0803C330(MapObj_03C330 *arg0)
{
    Ent_03C330 *p = (*(Game_03C330 *) &gUnk_03003670).pl;
    Map_03C330 *m;
    MapObj_03C330 *o;
    s32 i;
    if (!(p->st->flags & 0x40)) {
        m = (*(Game_03C330 *) &gUnk_03003670).map;
        o = (MapObj_03C330 *)((u8 *)m + m->off);
        for (i = 0; i < m->n; i++, o++) {
            if (o->f0 == 4 && o != arg0 && o->fA == arg0->fA) {
                sub_080385E4(&p->x, o->f2, o->f4, o->f6, o->fB);
                if (arg0->fB != o->fB && arg0->fB != 0 && (*(Game_03C330 *) &gUnk_03003670).f196 != 0xFF)
                    sub_0803A23C(arg0->fB);
                p->st->flags |= 0x40;
            }
        }
    }
}

s32 sub_0803C3DC(MapObj_03C3DC *o)
{
    Ent_03C3DC *q = (*(Game_03C3DC *) &gUnk_03003670).pl;
    s32 t;
    if (q->y > 0)
        return 0;
    switch (o->f8) {
    case 0:
        q->vz = 0x200;
        q->vx = 0;
        t = (q->x >> 8) & 31;
        if (t < 16)
            q->vx = 0x100;
        else if (t > 16)
            q->vx = -0x100;
        break;
    case 1:
        q->vx = -0x200;
        q->vz = 0;
        t = (q->z >> 8) & 31;
        if (t < 16)
            q->vz = 0x100;
        else if (t > 16)
            q->vz = -0x100;
        break;
    case 2:
        q->vz = -0x200;
        q->vx = 0;
        t = (q->x >> 8) & 31;
        if (t < 16)
            q->vx = 0x100;
        else if (t > 16)
            q->vx = -0x100;
        break;
    case 3:
        q->vx = 0x200;
        q->vz = 0;
        t = (q->z >> 8) & 31;
        if (t < 16)
            q->vz = 0x100;
        else if (t > 16)
            q->vz = -0x100;
        break;
    }
    q->ax = 0;
    q->az = 0;
    q->st->flags |= 0x80;
}

s32 sub_0803C4B0(u8 *arg0)
{
  u8 *e = gUnk_03003670.unk_134;
  u8 *s;
  if (arg0[8] == 0)
  {
    if (((u8 *) (&gUnk_03003670))[0x196] != 0xFF)
    {
      sub_0803A23C(arg0[9]);
    }
  }
  else
  {
    if (arg0[8] != ((u8 *) (&gUnk_03003670))[0x196])
    {
      ((u8 *) (&gUnk_03003670))[0x196] = arg0[8];
      sub_08039ABC(gUnk_03003670.unk_C8);
    }
  }
  s = M2C_FIELD(e, u8 **, 56);
  if (M2C_FIELD(s, s32 *, 0x2C) & 0x80)
  {
    M2C_FIELD(e, s32 *, 0x10) = 0;
    M2C_FIELD(e, s32 *, 0x18) = 0;
    M2C_FIELD(s, s32 *, 0x2C) &= ~0x80;
  }
}

s32 sub_0803C51C(MapObj_03C51C *o)
{
    Ent_03C51C *q = (*(Game_03C51C *) &gUnk_03003670).pl;
    St_03C51C *st = q->st;
    s32 r = 0;
    s32 t;
    switch (o->f8) {
    case 0:
        t = (q->z >> 8) & 31;
        if (t > 15) if (t > 16)
            r = 1;
        break;
    case 1:
        t = (q->x >> 8) & 31;
        if (t < 16)
            r = 1;
        break;
    case 2:
        t = (q->z >> 8) & 31;
        if (t < 16)
            r = 1;
        break;
    case 3:
        t = (q->x >> 8) & 31;
        if (t > 15) if (t > 16)
            r = 1;
        break;
    }
    if (r == 1) {
        if (!(q->st->flags & 4)) {
            sub_08040F70(st->f27 + 51);
            q->st->flags |= 4;
            m4aSongNumStart(119);
        }
    } else if (q->st->flags & 4) {
        sub_08040F70(st->f27 + 54);
        q->st->flags &= ~4;
        m4aSongNumStart(119);
    }
}

s32 sub_0803C5E4(MapObj_03C5E4 *arg0)
{
    Ent_03C5E4 *p = (*(Game_03C5E4 *) &gUnk_03003670).pl;
    St_03C5E4 *st = p->st;
    Map_03C5E4 *m;
    MapObj_03C5E4 *o;
    s32 i, n;
    if (p->y <= 0) if (!(st->flags & 0x100)) if (!(st->flags & 0x40)) {
        m = (*(Game_03C5E4 *) &gUnk_03003670).map;
        o = (MapObj_03C5E4 *)((u8 *)m + m->off);
        if (arg0->f8 == 0)
            n = p->st->f27 + 1;
        else
            n = 0;
        for (i = 0; i < m->n; i++, o++) {
            if (o->f0 == 14 && o != arg0 && o->f9 == arg0->f9 && o->f8 == n) {
                sub_080385E4(&p->x, o->f2, o->f4, o->f6, o->fA);
                if (arg0->fA != o->fA && arg0->fA != 0 && (*(Game_03C5E4 *) &gUnk_03003670).f196 != 0xFF)
                    sub_0803A23C(arg0->fA);
                p->st->flags |= 0x40;
            }
        }
    }
    return 0;
}

extern void (*const gUnk_0825189C_03C6C4[])(void *arg0, void *arg1, s32 arg2, s32 arg3) __asm__("gUnk_0825189C");
s32 sub_0803C6C4(Map_03C6C4 *m, V3_03C6C4 *b)
{
    u8 *t;
    MapObj_03C6C4 *o, *q; s32 i;
    s16 w, h;
    s32 x, z;
    V3_03C6C4 v;
    if (m == 0)
        return 0;
    t = (u8 *)m + m->f18;
    o = (MapObj_03C6C4 *)((u8 *)m + m->off);
    w = m->f10 / 32;
    h = m->f12 / 32;
    v.x = b->x >> 8;
    v.y = b->y >> 8;
    v.z = b->z >> 8;
    x = b->x >> 13;
    z = b->z >> 13;
    q = &o[t[w * z + x]];
    gUnk_0825189C_03C6C4[q->f0](q, &v, x << 5, z << 5);
    return q->f0;
}

void sub_0803C738(s32 arg0, u8 *arg1, u8 *arg2)
{
  u8 *v0;
  v0 = gUnk_08069558;
  M2C_FIELD(arg2, s32 *, 0) = (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD((M2C_FIELD(arg1 + 0x2c, s8 *, 0x3) * 0xC) + v0, u32 *, 0)) & 0xFFFFFF00;
  M2C_FIELD(arg2, s32 *, 8) = (M2C_FIELD(arg1, s32 *, 0xC) + M2C_FIELD((M2C_FIELD(arg1, s8 *, 0x2F) * 0xC) + (gUnk_08069558 + 8), s32 *, 0)) & 0xFFFFFF00;
}

void sub_0803C784(u8 *arg0)
{
  if (arg0[1] == 6)
  {
    u8 *s = M2C_FIELD(gUnk_03003670.unk_134, u8 **, 56);
    if (((s8) s[39]) == 1)
    {
      s8 *p = (s8 *) (&s[38]);
      if ((*p) < 0)
      {
        *p = ~(*p);
      }
      else
      {
        if ((--(*p)) < 0)
        {
          *p = 0;
        }
      }
    }
    sub_080344B0(M2C_FIELD(arg0, u32 *, 52));
    sub_080526B4(M2C_FIELD(arg0, s32 *, 56));
    ((void (*)(u8 *)) sub_08052FE0)(arg0);
  }
}

void sub_0803C7E4(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  sub_080348D0(M2C_FIELD(arg0, void **, 0x34));
}

void sub_0803C808(u8 *arg0)
{
  s32 v0;
  v0 = sub_08052CCC(0x80, 0x80, 0);
  sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), v0, 0);
  sub_080357C8((void *) M2C_FIELD(arg0, s32 *, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void *sub_0803C834(Ent_03C834 *a, s32 b)
{
    Ent_03C834 *p;
    St_03C834 *st, *t;
    void *s;
    volatile u32 *d;
    volatile u32 z;
    s8 *c = &a->st->f26;
    if (*c < 0)
        return 0;
    p = (Ent_03C834 *)sub_08053034();
    if (p == 0)
        return 0;
    sub_08052FE0(p);
    st = (St_03C834 *)sub_08052684();
    s = sub_08034460();
    if (st == 0 || s == 0) {
        sub_080344B0(s);
        sub_080526B4(st);
        return 0;
    }
    p->st = st;
    z = 0;
    d = (volatile u32 *)0x040000D4;
    d[0] = (u32)&z;
    d[1] = (u32)st;
    d[2] = 0x85000012;
    d[2];
    p->spr = s;
    p->f0 = 1;
    p->f1 = 6;
    p->cb = sub_0803C7E4;
    p->f2D = b;
    p->f50 = (s32)a;
    st = p->st;
    t = a->st;
    st->flags = *c;
    st->f0 = 1;
    st->f2 = 1;
    st->f4 = t->f4;
    st->f8 = t->f8;
    st->f14 = t->f14;
    st->f16 = t->f16;
    st->f18 = t->f18;
    st->f1A = t->f1A;
    st->f20 = t->f20;
    p->flags |= 0x4000000;
    return p;
}

extern V3_03C8FC gUnk_080694F8_03C8FC[] __asm__("gUnk_080694F8");
extern V3_03C8FC gUnk_08069558_03C8FC[] __asm__("gUnk_08069558");
s32 sub_080595A4_03C8FC(void *arg0, s32 arg1) __asm__("sub_080595A4");
void sub_08034C18_03C8FC(void *arg0, s32 arg1) __asm__("sub_08034C18");
void *sub_0803C8FC(Ent_03C8FC *a, V3_03C8FC *b, s32 c, s32 d)
{
    s32 buf[2];
    s32 v;
    s32 w;
    St_03C8FC *st;
    Ent_03C8FC *p = sub_0803C834(a, d);
    if (p == 0)
        return 0;
    st = a->st;
    st->f26++;
    if (st->f26 == 6)
        st->f26 = -st->f26;
    *(s8 *)&p->f2 = 2;
    p->f3 = 0;
    sub_080346A0(p->spr, 1);
    sub_0803C738(p, a, &p->x);
    p->y = (b->y + gUnk_08069558_03C8FC[p->dir].y + 0x800) & ~0xFF;
    p->dir = c;
    p->vx = gUnk_080694F8_03C8FC[c].x;
    p->vy = gUnk_080694F8_03C8FC[c].y;
    p->vz = gUnk_080694F8_03C8FC[c].z;
    p->f44 = 32;
    sub_080410D0(p, 2, 2);
    v = (s32)sub_080343D0(48);
    sub_08034CF0(p->spr, v);
    if (p->f2D == 1)
        sub_080347BC(p->spr, p->dir, 5);
    else
        sub_080347BC(p->spr, p->dir, 4);
    sub_08059748(buf, st->f27);
    v = sub_080595A4_03C8FC(buf, 0);
    w = (s16)v;
    sub_08034C18_03C8FC(p->spr, w);
    return p;
}

void sub_0803CA14(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0803CA1C(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
  if (((M2C_FIELD(temp_r5, s32 *, 0x2C) & 7) == (((s32) gUnk_03003670.unk_16C) & 7)) && (sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0))
  {
    M2C_FIELD(temp_r5, s16 *, 0) = 0;
  }
  if (M2C_FIELD(arg0, s32 *, 0x44) == 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    return;
  }
  if (M2C_FIELD(temp_r5, s16 *, 0) == 0)
  {
    sub_0803C784(arg0);
  }
}

void sub_0803CA80(s32 arg0)
{
  sub_0803C784((void *) arg0);
}

void sub_0803CA8C(u8 *arg0)
{
  u32 v0;
  sub_0803ECE8(arg0);
  v0 = sub_080343D0(0x2EU);
  sub_08034CF0(M2C_FIELD(arg0, void **, 0x34), (s32) v0);
  if (M2C_FIELD(arg0, s8 *, 0x2D) == 1)
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 6);
  }
  else
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 5);
  }
  M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_0803C808;
  sub_080346BC(M2C_FIELD(arg0, void **, 0x34));
  M2C_FIELD(arg0, u8 *, 3) += 1;
}

void sub_0803CAE0(u8 *arg0)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_0803C784(arg0);
  }
}

extern void (*const gUnk_082518E8_03CAFC[])(void *arg0) __asm__("gUnk_082518E8");

void sub_0803CAFC(u8 *arg0)
{
  if (sub_08051230((s32) (arg0 + 4), 8) && (arg0[3] < 2))
  {
    arg0[3] = 2;
  }
  gUnk_082518E8_03CAFC[arg0[3]](arg0);
}

extern V3_03CB30 gUnk_080694F8_03CB30[] __asm__("gUnk_080694F8");
extern V3_03CB30 gUnk_08069558_03CB30[] __asm__("gUnk_08069558");
s32 sub_080595A4_03CB30(void *arg0, s32 arg1) __asm__("sub_080595A4");
void sub_08034C18_03CB30(void *arg0, s32 arg1) __asm__("sub_08034C18");
void *sub_0803CB30(Ent_03CB30 *a, V3_03CB30 *b, s32 c, s32 d)
{
    s32 buf[2];
    s32 v;
    s32 w;
    St_03CB30 *st;
    Ent_03CB30 *p = sub_0803C834(a, d);
    if (p == 0)
        return 0;
    st = a->st;
    st->f26++;
    if (st->f26 == 2)
        st->f26 = -st->f26;
    *(s8 *)&p->f2 = 3;
    p->f3 = 0;
    sub_080346A0(p->spr, 1);
    sub_0803C738(p, a, &p->x);
    p->y = (b->y + gUnk_08069558_03CB30[p->dir].y + 0x1000) & ~0xFF;
    p->dir = c;
    p->vx = gUnk_080694F8_03CB30[c].x / 2;
    p->vy = 64;
    p->vz = gUnk_080694F8_03CB30[c].z / 2;
    p->ay = -8;
    p->f44 = 64;
    sub_080410D0(p, 2, 2);
    p->flags |= 0x2000000;
    v = (s32)sub_080343D0(48);
    sub_08034CF0(p->spr, v);
    if (p->f2D == 1)
        sub_080347BC(p->spr, p->dir, 1);
    else
        sub_080347BC(p->spr, p->dir, 0);
    sub_08059748(buf, st->f27);
    v = sub_080595A4_03CB30(buf, 0);
    w = (s16)v;
    sub_08034C18_03CB30(p->spr, w);
    return p;
}

void sub_0803CC60(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0803CC68(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, s16 **, 0x38);
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
  if (sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0)
  {
    M2C_FIELD(temp_r5, s16 *, 0) = 0;
  }
  if (((M2C_FIELD(arg0, s32 *, 0x44) == 0) || (M2C_FIELD(temp_r5, s16 *, 0) == 0)) || (((s32) M2C_FIELD(arg0, s32 *, 8)) < 0))
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_0803CCB0(Ent_03CCB0 *arg0)
{
    St_03CCB0 *st = arg0->st;
    s32 v;
    arg0->vx = 0;
    arg0->vy = 0;
    arg0->vz = 0;
    arg0->ay = 0;
    sub_080410D0(arg0, 0x30, 0x30);
    st->f4 = gUnk_08252400;
    v = (s32)sub_080343D0(0x2E);
    sub_08034CF0(arg0->spr, v);
    if (arg0->f2D == 1)
        sub_080347BC(arg0->spr, 0, 6);
    else
        sub_080347BC(arg0->spr, 0, 5);
    sub_080346BC(arg0->spr);
    arg0->f44 = 0;
    arg0->f48 = 0;
    m4aSongNumStart(0x233);
    arg0->f3++;
}

void sub_0803CD28(Ent_03CD28 *arg0)
{
  s32 t;
  if ((arg0->f48 != 0) && (arg0->f44 < 0x48))
  {
    sub_0804E258(arg0, arg0->f2D, 0x800000, &arg0->f44);
    sub_0804E258(arg0, t = arg0->f2D, 0x800000, &arg0->f44);
    sub_0804E258(arg0, arg0->f2D, 0x800000, &arg0->f44);
  }
  t = arg0->f44;
  if (t == 0)
  {
    arg0->f48--;
  }
  if (sub_08034824(arg0->spr) != 0)
  {
    sub_0803C784(arg0);
  }
}

void sub_0803CD90(s32 arg0)
{
  sub_0803C784((void *) arg0);
}

extern void (*const gUnk_082518FC_03CD9C[])(void *arg0) __asm__("gUnk_082518FC");

void sub_0803CD9C(u8 *arg0)
{
  if (sub_08051230((s32) (arg0 + 4), 8) && (arg0[3] < 2))
  {
    arg0[3] = 2;
  }
  gUnk_082518FC_03CD9C[arg0[3]](arg0);
}

extern V3_03CDD0 gUnk_080694F8_03CDD0[] __asm__("gUnk_080694F8");
extern V3_03CDD0 gUnk_08069558_03CDD0[] __asm__("gUnk_08069558");
s32 sub_080595A4_03CDD0(void *arg0, s32 arg1) __asm__("sub_080595A4");
void sub_08034C18_03CDD0(void *arg0, s32 arg1) __asm__("sub_08034C18");
void *sub_0803CDD0(Ent_03CDD0 *a, V3_03CDD0 *b, s32 c, s32 d, s32 e)
{
    s32 buf[2];
    s32 v, w, i;
    St_03CDD0 *st;
    Ent_03CDD0 *p = (Ent_03CDD0 *)sub_0803C834(a, d);
    if (p == 0)
        return 0;
    st = a->st;
    st->f26++;
    if (st->f26 == 6)
        st->f26 = -st->f26;
    *(s8 *)&p->f2 = 4;
    p->f3 = 0;
    sub_080346A0(p->spr, 1);
    sub_0803C738(p, a, &p->x);
    p->y = (b->y + gUnk_08069558_03CDD0[p->dir].y + 0x1000) & ~0xFF;
    p->dir = c;
    i = (c + e) & 7;
    p->vx = gUnk_080694F8_03CDD0[i].x / 3;
    p->vy = gUnk_080694F8_03CDD0[i].y;
    p->vz = gUnk_080694F8_03CDD0[i].z / 3;
    p->f4C = e;
    p->ax = p->vx / 24;
    p->az = p->vz / 24;
    p->f44 = 10;
    sub_080410D0(p, 2, 2);
    v = (s32)sub_080343D0(49);
    sub_08034CF0(p->spr, v);
    if (p->f2D == 1)
        sub_080347BC(p->spr, p->dir, 4);
    else
        sub_080347BC(p->spr, p->dir, 2);
    sub_080345E4(p->spr);
    sub_08059748(buf, st->f27);
    v = sub_080595A4_03CDD0(buf, 0);
    w = (s16)v;
    sub_08034C18_03CDD0(p->spr, w);
    return p;
}

s32 sub_0803CF30(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  ((void *(*)(void *, s32, s32, s32, s32, s32)) sub_0803CDD0)((void *) arg0, arg1, arg2, arg3, 0, 0);
  ((void *(*)(void *, s32, s32, s32, s32, s32)) sub_0803CDD0)((void *) arg0, arg1, arg2, arg3, -2, 0);
  return (s32) ((void *(*)(void *, s32, s32, s32, s32, s32)) sub_0803CDD0)((void *) arg0, arg1, arg2, arg3, 2, 0);
}

void sub_0803CF80(u8 *arg0)
{
  s32 temp_r0;
  if (((((struct { u8 pad[0x2C]; s32 f; } *) (((struct { u8 pad[0x38]; void * f; } *) (arg0))->f))->f & 7) == (((s32) gUnk_03003670.unk_16C) & 7)) && (sub_0804E0D0(arg0, (s32) ((struct { u8 pad[0x2D]; s8 f; } *) (arg0))->f, 0x800000, 0) != 0))
  {
    sub_0803D180(arg0);
    return;
  }
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) != 0)
  {
    return;
  }
  ((struct { u8 pad[3]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[3]; u8 f; } *) (arg0))->f + 1);
}

void sub_0803CFD8(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
  M2C_FIELD(arg0, s32 *, 0x44) = 0x14;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0803CFFC(u8 *arg0)
{
  s32 temp_r0;
  if (sub_08034824(((struct { u8 pad[0x34]; void * f; } *) (arg0))->f) != 0)
  {
    sub_080345E4(((struct { u8 pad[0x34]; void * f; } *) (arg0))->f);
  }
  if (((((struct { u8 pad[0x2C]; s32 f; } *) (((struct { u8 pad[0x38]; void * f; } *) (arg0))->f))->f & 7) == (((s32) gUnk_03003670.unk_16C) & 7)) && (sub_0804E0D0(arg0, ((struct { u8 pad[0x2D]; s8 f; } *) (arg0))->f, 0x800000, 0) != 0))
  {
    sub_0803D180(arg0);
    return;
  }
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[3]; u8 f; } *) (arg0))->f += 1;
    m4aSongNumStart(0x41);
  }
}

extern V3_03D06C gUnk_080694F8_03D06C[] __asm__("gUnk_080694F8");
void sub_0803D06C(Ent_03D06C *arg0)
{
    s32 d = (arg0->dir + arg0->f4C / 2) & 7;
    arg0->vx = (gUnk_080694F8_03D06C[d].x + gUnk_080694F8_03D06C[arg0->dir].x * 4) / 5;
    arg0->vy = (gUnk_080694F8_03D06C[d].y + gUnk_080694F8_03D06C[arg0->dir].y * 4) / 5;
    arg0->vz = (gUnk_080694F8_03D06C[d].z + gUnk_080694F8_03D06C[arg0->dir].z * 4) / 5;
    if (arg0->f2D == 1)
        sub_080347BC(arg0->spr, arg0->dir, 5);
    else
        sub_080347BC(arg0->spr, arg0->dir, 3);
    arg0->f44 = 30;
    arg0->f3++;
}

void sub_0803D124(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
  if (((M2C_FIELD(temp_r5, s32 *, 0x2C) & 7) == (((s32) gUnk_03003670.unk_16C) & 7)) && (sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0))
  {
    M2C_FIELD(temp_r5, s16 *, 0) = 0;
  }
  if ((M2C_FIELD(arg0, s32 *, 0x44) == 0) || (M2C_FIELD(temp_r5, s16 *, 0) == 0))
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_0803D180(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 3) = 6;
}

void sub_0803D188(u8 *arg0)
{
  s32 v0;
  sub_0803ECE8(arg0);
  v0 = sub_080343D0(0x2E);
  sub_08034CF0(M2C_FIELD(arg0, void **, 0x34), v0);
  if (M2C_FIELD(arg0, s8 *, 0x2D) == 1)
  {
    sub_080347BC(M2C_FIELD(arg0, void **, 0x34), 0, 6);
  }
  else
  {
    sub_080347BC(M2C_FIELD(arg0, void **, 0x34), 0, 5);
  }
  M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_0803C808;
  sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
  sub_080346BC(M2C_FIELD(arg0, void **, 0x34));
  M2C_FIELD(arg0, u8 *, 3) = (u8) (1 + M2C_FIELD(arg0, u8 *, 3));
  m4aSongNumStart(0x235);
}

void sub_0803D1EC(u8 *arg0)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_0803C784(arg0);
  }
}

extern void (*const gUnk_08251910_03D208[])(void *arg0) __asm__("gUnk_08251910");

void sub_0803D208(u8 *arg0)
{
  if (sub_08051230((s32) (arg0 + 4), 8) && (arg0[3] < 6))
  {
    arg0[3] = 6;
  }
  gUnk_08251910_03D208[arg0[3]](arg0);
}

extern Game_03D23C gUnk_03003670_03D23C __asm__("gUnk_03003670");
extern V3_03D23C gUnk_08069558_03D23C[] __asm__("gUnk_08069558");
s32 sub_080595A4_03D23C(void *arg0, s32 arg1) __asm__("sub_080595A4");
void sub_08034C18_03D23C(void *arg0, s32 arg1) __asm__("sub_08034C18");
void *sub_0803D23C(Ent_03D23C *a, V3_03D23C *b, s32 c, s32 d)
{
    s32 buf[2];
    s32 v;
    s32 w;
    St_03D23C *st;
    Ent_03D23C *p = sub_0803C834(a, d);
    if (p == 0)
        return 0;
    st = a->st;
    st->f26++;
    if (a->f48 % 3 == 0)
        p->f4C = 1;
    else
        p->f4C = 0;
    if (st->f26 == 1)
        m4aSongNumStart(67);
    if (st->f26 == 20)
        st->f26 = -st->f26;
    p->f2 = 5;
    p->f3 = 0;
    sub_080346BC(p->spr);
    v = (s32)sub_080343D0(48);
    sub_08034CF0(p->spr, v);
    if (p->f2D == 1)
        sub_080347BC(p->spr, 0, 3);
    else
        sub_080347BC(p->spr, 0, 2);
    sub_08059748(buf, st->f27);
    v = sub_080595A4_03D23C(buf, 0);
    w = (s16)v;
    sub_08034C18_03D23C(p->spr, w);
    sub_0803C738(p, a, &p->x);
    p->dir = c;
    p->f44 = 0;
    p->f48 = (gUnk_03003670_03D23C.f16C >> 1) & 0xFF;
    ((St2_03D23C *)p->st)->f20 = p->x;
    ((St2_03D23C *)p->st)->f24 = p->z;
    p->y = (b->y + gUnk_08069558_03D23C[p->dir].y + 0x800) & ~0xFF;
    p->vx = 0;
    p->vy = -0x66;
    p->vz = 0;
    sub_080410D0(p, 2, 2);
    return p;
}

void sub_0803D384(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0803D38C(Ent_03D38C *p)
{
  int new_var; s32 q;
  V3_03D38C v;
  T16_03D38C t = (*(T16_03D38C *) &gUnk_080696D8);
  Ent_03D38C *o = (Ent_03D38C *) p->f50;
  St2_03D38C *st = (St2_03D38C *) p->st;
  s32 r;
  s32 n;
  s32 a;
  s32 k;
  s32 c;
  s32 s;
  if ((p->f4C != 0) && ((st->f2C & 7) == ((*(Game_03D38C *) &gUnk_03003670).f16C & 7)))
  {
    if (sub_0804E0D0(p, p->f2D, 0xC00000, 0) != 0)
    {
      st->f0 = 0;
    }
  }
  sub_0803C738(p, o, &v);
  q = p->f48 << 4; r = gUnk_0806A82C[q & 0xFF] * 2 / t.a[p->f44 >> 1];
  n = p->f44 * ((V3_03D38C *) &gUnk_08069678)[0].z;
  a = (0x100 - (p->dir << 5)) & 0xFF;
  c = gUnk_0806A82C[a + 64];
  new_var = c * r;
  s = gUnk_0806A82C[a];
  p->x = st->f20 + ((new_var + (n * s)) >> 12);
  p->z = st->f24 + (((-(r * s)) + (n * c)) >> 12);
  if ((p->f44 > 19) || (st->f0 == 0))
  {
    p->f3++;
  }
  p->f44++;
  if (sub_08034824(p->spr) != 0)
  {
    sub_080345E4(p->spr);
  }
}

void sub_0803D4AC(u8 *arg0)
{
  if (((s8) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x38), u8 *, 0x26)) == 1)
  {
    sub_08064B94(0x43);
  }
  sub_0803C784(arg0);
}

extern void (*const gUnk_08251930_03D4D4[])(void *arg0) __asm__("gUnk_08251930");

void sub_0803D4D4(u8 *arg0)
{
  gUnk_08251930_03D4D4[arg0[3]](arg0);
}

void sub_0803D4EC(u8 *arg0)
{
  s32 a = ((s8) arg0[47]) * 32;
  s32 v = M2C_FIELD(arg0, s32 *, 68);
  s32 r;
  if (v < 8)
  {
    v++;
    v <<= 6;
    r = ((s32 (*)(s32, s32, s32)) sub_08052CCC)(256, v, a);
    sub_08034868(M2C_FIELD(arg0, s32 *, 52), r, 1);
  }
  else
  {
    r = ((s32 (*)(s32, s32, s32)) sub_08052CCC)(256, 512, a);
    sub_08034868(M2C_FIELD(arg0, s32 *, 52), r, 1);
  }
  sub_080357C8(M2C_FIELD(arg0, void **, 52), arg0 + 4, (s8) arg0[47]);
}

extern V3_03D548 gUnk_080694F8_03D548[] __asm__("gUnk_080694F8");
extern V3_03D548 gUnk_08069558_03D548[] __asm__("gUnk_08069558");
s32 sub_080595A4_03D548(void *arg0, s32 arg1) __asm__("sub_080595A4");
void sub_08034C18_03D548(void *arg0, s32 arg1) __asm__("sub_08034C18");
void *sub_0803D548(Ent_03D548 *a, V3_03D548 *b, s32 c, s32 d)
{
    s32 buf[2];
    s32 v;
    s32 w;
    s16 x;
    St_03D548 *st;
    Ent_03D548 *p = sub_0803C834(a, d);
    if (p == 0)
        return 0;
    st = a->st;
    st->f26++;
    if (st->f26 == 10)
        st->f26 = -st->f26;
    *(s8 *)&p->f2 = 6;
    p->f3 = 0;
    p->cb = sub_0803D4EC;
    sub_0803C738(p, a, &p->x);
    p->y = (b->y + gUnk_08069558_03D548[p->dir].y + 0x800) & ~0xFF;
    p->dir = c;
    p->vx = gUnk_080694F8_03D548[c].x;
    p->vy = gUnk_080694F8_03D548[c].y;
    p->vz = gUnk_080694F8_03D548[c].z;
    p->f44 = 0;
    v = (s32)sub_080343D0(49);
    sub_08034CF0(p->spr, v);
    if (p->f2D == 1)
        sub_080347BC(p->spr, 0, 1);
    else
        sub_080347BC(p->spr, 0, 0);
    sub_08059748(buf, st->f27);
    x = sub_080595A4_03D548(buf, 0);
    w = x;
    sub_08034C18_03D548(p->spr, w);
    sub_080345E4(p->spr);
    sub_080410D0(p, 2, 2);
    p->flags |= 0x2000000;
    return p;
}

void sub_0803D678(u8 *arg0)
{
  m4aSongNumStart(0x42);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

extern V3_03D690 gUnk_08069558_03D690[] __asm__("gUnk_08069558");
void sub_0803D690(Ent_03D690 *arg0)
{
    s32 i = arg0->dir + 16;
    s32 dx = gUnk_08069558_03D690[i].x;
    s32 dz = gUnk_08069558_03D690[i].z;
    s32 x = arg0->x;
    s32 z = arg0->z;
    if (arg0->f44 % 12 == 0) {
        arg0->x = x + dx;
        arg0->z = z + dz;
        sub_0804E0D0(arg0, arg0->f2D, 0x800000, 0);
        arg0->x = x;
        arg0->z = z;
        sub_0804E0D0(arg0, arg0->f2D, 0x800000, 0);
        arg0->x -= dx;
        arg0->z -= dz;
        sub_0804E0D0(arg0, arg0->f2D, 0x800000, 0);
        arg0->x = x;
        arg0->z = z;
    }
    if (arg0->f44 >= 30)
        arg0->f3++;
    arg0->f44++;
}

void sub_0803D744(s32 arg0)
{
  sub_0803C784((void *) arg0);
}

extern void (*const gUnk_0825193C_03D750[])(void *arg0) __asm__("gUnk_0825193C");

void sub_0803D750(u8 *arg0)
{
  gUnk_0825193C_03D750[arg0[3]](arg0);
}

void *sub_0803D768(Ent_03D768 *a, V3_03D768 *b, s32 c, s32 d)
{
    s32 z, v, r, s;
    St_03D768 *st;
    Ent_03D768 *p = sub_0803C834(a, d);
    if (p == 0)
        return 0;
        st = a->st;
    if (++st->f26 == 12)
        st->f26 = -st->f26;
    *(s8 *)&p->f2 = 8;
    p->f3 = 0;
    sub_080346A0(p->spr, 2);
    p->x = b->x & ~0xFF;
    p->y = b->y & ~0xFF;
    p->z = b->z & ~0xFF;
    r = sub_08054DF8();
    r &= 15;
    r <<= 4;
    s = ((sub_08054DF8() & 15) + 16) << 4;
    p->vx = gUnk_0806A82C[r + 64] * s >> 11;
    p->vy = 0;
    p->vz = gUnk_0806A82C[r] * s >> 11;
    p->ay = -16;
    p->f44 = 64;
    sub_080410D0(p, 4, 8);
    v = (s32)sub_080343D0(2);
    sub_08034CF0(p->spr, v);
    sub_080347BC(p->spr, p->dir, 8);
    return p;
}

void sub_0803D838(u8 *arg0)
{
  m4aSongNumStart(0x45);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0803D850(u8 *arg0)
{
  u8 *v2;
  s16 *v0;
  v2 = arg0;
  v0 = M2C_FIELD(v2 + 0x38, s16 **, 0x0);
  M2C_FIELD(v2, s32 *, 0x44) -= 1;
  if ((M2C_FIELD(v2, s32 *, 0x44) != 0) && (0 != M2C_FIELD(v0, s16 *, 0)))
  {
    if (0 > M2C_FIELD(v2 + 0x8, s32 *, 0x0))
    {
      M2C_FIELD(v2, s32 *, 8) = 0;
      goto block_4;
    }
  }
  else
  {
    block_4:
    M2C_FIELD(v2, s8 *, 3) = 2;

  }
}

void sub_0803D87C(u8 *arg0)
{
  s32 v0;
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(arg0, s32 *, 8) = 0;
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  sub_080410D0(arg0, 0x30, 0x30);
  M2C_FIELD(temp_r4, s32 **, 4) = gUnk_08252448;
  v0 = sub_080343D0(0x2E);
  sub_08034CF0(M2C_FIELD(arg0, void **, 0x34), (s32) v0);
  if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 1)
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 6);
  }
  else
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 5);
  }
  m4aSongNumStart(0x46);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0803D8E8(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 0x44)) <= 0x47)
  {
    sub_0804E258(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_0803D920(s32 arg0)
{
  sub_0803C784((void *) arg0);
}

extern void (*const gUnk_08251948_03D92C[])(void *arg0) __asm__("gUnk_08251948");

void sub_0803D92C(u8 *arg0)
{
  gUnk_08251948_03D92C[arg0[3]](arg0);
}

extern V3_03D944 gUnk_080694F8_03D944[] __asm__("gUnk_080694F8");
extern V3_03D944 gUnk_08069558_03D944[] __asm__("gUnk_08069558");
void *sub_0803D944(Ent_03D944 *a, V3_03D944 *b, s32 c, s32 d)
{
    s32 v;
    s8 *q;
    Ent_03D944 *p = sub_0803C834(a, d);
    if (p == 0)
        return 0;
        q = &a->st->f26;
    if (++*q == 10)
        *q = -*q;
    *(s8 *)&p->f2 = 11;
    p->f3 = 0;
    sub_080346A0(p->spr, 1);
    sub_0803C738(p, a, &p->x);
    p->y = (b->y + gUnk_08069558_03D944[p->dir].y + 0x800) & ~0xFF;
    p->dir = c;
    p->vx = gUnk_080694F8_03D944[c].x;
    p->vy = gUnk_080694F8_03D944[c].y;
    p->vz = gUnk_080694F8_03D944[c].z;
    p->f44 = 64;
    sub_080410D0(p, 2, 2);
    v = (s32)sub_080343D0(2);
    sub_08034CF0(p->spr, v);
    sub_080347BC(p->spr, p->dir, 10);
    return p;
}
