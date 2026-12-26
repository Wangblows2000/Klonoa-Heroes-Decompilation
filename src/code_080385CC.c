#include "global.h"

extern void (*const gUnk_0825171C_0385CC[])(void *arg0) __asm__("gUnk_0825171C");

void sub_080385CC(u8 *arg0)
{
  gUnk_0825171C_0385CC[arg0[2]](arg0);
}

void sub_080385E4(V3_0385E4 *a, s32 b, s32 c, s32 d, s32 e)
{
    Ent_0385E4 *p = (Ent_0385E4 *)sub_08053034();
    void *s;
    Ent_0385E4 *q;
    s32 v;
    if (p != 0 && (s = sub_08034460()) != 0) {
        sub_08052FE0(p);
        p->f0 = 2;
        p->f1 = 6;
        p->cb = sub_08038424;
        p->spr = s;
        p->f2 = 0;
        p->f50 = e;
        v = (s32)sub_080343D0(29);
        sub_08034CF0(p->spr, v);
        sub_080347BC(p->spr, p->dir, 1);
        p->x = a->x;
        p->y = a->y;
        p->z = a->z;
        p->ax = b << 8;
        p->ay = c << 8;
        p->az = d << 8;
        p->flags |= 0x100000;
        q = (*(Game_0385E4 *) &gUnk_03003670).pl;
        sub_0803F3EC(q);
        sub_080409FC(q);
        sub_0804EE18(0x2A4);
        q->flags |= 0x80000081;
        q->st->flags |= 0x2000;
        sub_0803F398(q);
    }
}

void sub_080386BC(Ent_0386BC *p)
{
    Ent_0386BC *q = (*(Game_0386BC *) &gUnk_03003670).pl;
    s32 dx, dz;
    q->vx = 0;
    q->vy = 0;
    q->vz = 0;
    q->ax = 0;
    q->ay = 0;
    q->az = 0;
    p->vx = p->x;
    p->vy = p->y;
    p->vz = p->z;
    dx = p->x - p->ax;
    dz = p->z - p->az;
    if (dx < 0)
        dx = -dx;
    if (dz < 0)
        dz = -dz;
    if (dx + dz <= 0xFFFF)
        p->f4C = 1;
    else
        p->f4C = 0;
    p->f44 = 45;
    if (p->f50 != 0 && p->f50 != (*(Game_0386BC *) &gUnk_03003670).f196) {
        (*(Game_0386BC *) &gUnk_03003670).f196 = p->f50;
        sub_08035F44((*(Game_0386BC *) &gUnk_03003670).fC8);
    }
    (*(Game_0386BC *) &gUnk_03003670).f198 = p;
    m4aSongNumStart(109);
    p->f2++;
}

void sub_08038754(u8 *arg0)
{
  u8 *e = gUnk_03003670.unk_134;
  s32 v = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (v == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = v;
    if (M2C_FIELD(arg0, s32 *, 76) == 1)
    {
      M2C_FIELD(arg0, s32 *, 72) = 60;
    }
    else
    {
      M2C_FIELD(arg0, s32 *, 72) = 120;
    }
    ((s32 (*)(s32, s8, s32)) sub_080347BC)(M2C_FIELD(arg0, s32 *, 0x34), (s8) arg0[0x2F], 0);
    M2C_FIELD(M2C_FIELD(e, u8 **, 56), s32 *, 44) |= 8;
    arg0[2]++;
    m4aSongNumStart(110);
  }
}

void sub_080387B4(Ent_0387B4 *p)
{
    Ent_0387B4 *q = (*(Game_0387B4 *) &gUnk_03003670).pl;
    p->x = (p->ax - p->vx) * p->f44 / p->f48 + p->vx;
    p->y = (p->ay - p->vy) * p->f44 / p->f48 + p->vy;
    p->z = (p->az - p->vz) * p->f44 / p->f48 + p->vz;
    if (p->f44++ >= p->f48) {
        p->f44 = 45;
        sub_080347BC(p->spr, p->dir, 1);
        sub_08034618(p->spr);
        q->st->flags &= ~8;
        m4aSongNumStart(109);
        p->f2++;
        sub_08064B94(110);
        m4aSongNumStart(111);
        q->x = p->ax;
        q->y = p->ay;
        q->z = p->az;
    }
}

void sub_08038868(u8 *arg0)
{
  void *v0;
  v0 = gUnk_03003670.unk_134;
  ((struct { u8 pad[4]; volatile s32 f; } *) (v0))->f = ((struct { u8 pad[0x1C]; s32 f; } *) (arg0))->f;
  ((struct { u8 pad[8]; volatile s32 f; } *) (v0))->f = ((struct { u8 pad[0x20]; s32 f; } *) (arg0))->f;
  ((struct { u8 pad[0xC]; volatile s32 f; } *) (v0))->f = ((struct { u8 pad[0x24]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f += 1;
    return;
  }
  return;
}

void sub_0803889C(u8 *arg0)
{
  void *v1;
  void *v0;
  v1 = gUnk_03003670.unk_134;
  M2C_FIELD(v1, s32 *, 0x30) = M2C_FIELD(v1, s32 *, 0x30) & 0x7FFFFF7E;
  v0 = v1;
  M2C_FIELD(M2C_FIELD(v0, void **, 0x38), s32 *, 0x2C) = 0xFFFFDFF7 & M2C_FIELD(M2C_FIELD(v0, void **, 0x38), s32 *, 0x2C);
  M2C_FIELD(M2C_FIELD(0x134 + ((u8 *) (&gUnk_03003670)), void **, 0x0), s32 *, 4) = M2C_FIELD(arg0, s32 *, 0x1C);
  M2C_FIELD(v0, s32 *, 8) = M2C_FIELD(arg0, s32 *, 0x20);
  M2C_FIELD(v1, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0x24);
  gUnk_03003670.unk_198 = (void *) v0;
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0(arg0);
}

extern void (*const gUnk_08251728_0388F0[])(void *arg0) __asm__("gUnk_08251728");

void sub_080388F0(u8 *arg0)
{
  gUnk_08251728_0388F0[arg0[2]](arg0);
}

typedef struct { s32 x, y, z; } V3_038908;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_038908;
typedef struct Ent_s038908 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_038908 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; s32 f50; } Ent_038908;
typedef struct { u8 p0[0xCC]; s8 fCC, fCD, fCE, fCF; u8 pD0[0x64]; Ent_038908 *pl; } Gm_038908;

void sub_08038908(void)
{
    Ent_038908 *e = (*(Gm_038908 *) &gUnk_03003670).pl;
    s32 a = ((*(Gm_038908 *) &gUnk_03003670).fCC << 8) | (*(Gm_038908 *) &gUnk_03003670).fCD;
    s32 b = ((*(Gm_038908 *) &gUnk_03003670).fCC << 16) | ((*(Gm_038908 *) &gUnk_03003670).fCD << 8) | (*(Gm_038908 *) &gUnk_03003670).fCE;
    if (e->st->f2C & 0x1000) {
        switch ((*(Gm_038908 *) &gUnk_03003670).fCC) {
        case 2: sub_08038B4C(5); break;
        case 4: sub_08038B4C(8); break;
        case 6: sub_08038B4C(13); break;
        }
        if (b == 0x80102)
            sub_08038B4C(18);
        return;
    }
    switch ((*(Gm_038908 *) &gUnk_03003670).fCC) {
    case 3:
        if (b != 0x30401) {
            if (b != 0x30507)
                sub_08038B4C(6);
            sub_08038B4C(7);
        }
        break;
    case 4:
        sub_08038B4C(9);
        break;
    case 7:
        sub_08038B4C(17);
        if ((*(Gm_038908 *) &gUnk_03003670).fCE != 10)
            sub_08038B4C(15);
        break;
    case 17:
        sub_08038B4C(17);
        sub_08038B4C(15);
        break;
    }
    switch (a) {
    case 0x201: case 0x202:
        sub_08038B4C(4);
        break;
    case 0x502: case 0x504: case 0xA05: case 0xF03: case 0xF04:
        sub_08038B4C(10); sub_08038B4C(11); sub_08038B4C(12);
        break;
    case 0x603:
        sub_08038B4C(14);
        break;
    }
    switch (b) {
    case 0x10101: case 0x10202: case 0x10302: case 0x10303: case 0xB0101: case 0xB0102:
        sub_08038B4C(1);
        break;
    case 0x10602: case 0x10603: case 0x10604: case 0xB0104:
        sub_08038B4C(2);
        break;
    case 0x10605:
        sub_08038B4C(3);
        break;
    case 0x70102: case 0x70103: case 0x70104: case 0x70105: case 0x70106: case 0x70107:
    case 0x70202: case 0x70203: case 0x70206: case 0x70207:
    case 0x70303: case 0x70304: case 0x70305: case 0x70306: case 0x70307: case 0x70308: case 0x70309:
    case 0x110101: case 0x110102: case 0x110103:
        sub_08038B4C(16);
        break;
    case 0x80103:
        sub_08038B4C(18);
        break;
    }
}

void sub_08038B4C(s32 arg0)
{
  u8 *p = sub_08053034();
  if (p)
  {
    s32 z;
    ((void (*)(u8 *)) sub_08052FE0)(p);
    z = 0;
    p[0] = 2;
    p[1] = 7;
    M2C_FIELD(p, s32 *, 60) = z;
    p[2] = z;
    arg0 = ((s32 (*)(u8 *, s32)) sub_08034400)(sub_080343D0(41), arg0);
    M2C_FIELD(p, s32 *, 68) = arg0;
    M2C_FIELD(p, s32 *, 72) = ((s32 (*)(s32, s32)) sub_08054F38)(((s32 (*)(s32, s32)) sub_0804E9E0)(arg0, 0), 0);
    M2C_FIELD(p, s32 *, 76) = ((s32 (*)(s32)) sub_0804E574)(arg0);
    M2C_FIELD(p, s32 *, 48) |= 0x100000;
  }
}

void sub_08038BA4(s32 arg0)
{
  u8 *p = sub_08053034();
  if (p)
  {
    s32 z;
    ((void (*)(u8 *)) sub_08052FE0)(p);
    z = 0;
    p[0] = 2;
    p[1] = 7;
    M2C_FIELD(p, s32 *, 60) = z;
    p[2] = z;
    M2C_FIELD(p, s32 *, 68) = arg0;
    M2C_FIELD(p, s32 *, 72) = ((s32 (*)(s32, s32)) sub_08054F38)(((s32 (*)(s32)) sub_0804E9E0)(arg0), 0);
    M2C_FIELD(p, s32 *, 76) = ((s32 (*)(s32)) sub_0804E574)(arg0);
    M2C_FIELD(p, s32 *, 48) |= 0x100000;
  }
}

void sub_08038BEC(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08038BF4(u8 *arg0)
{
  u32 v1;
  void *v0;
  v0 = M2C_FIELD(arg0, void **, 0x44);
  v1 = ((u32) (((u32) M2C_FIELD((u8 *) (&gUnk_03003670), volatile s32 *, 0x16C)) >> 4U)) % ((u32) M2C_FIELD(arg0, u32 *, 0x4C));
  ((s32 (*)(void *, s32, s32, u32, s32, s32)) sub_0804E9AC)(v0, M2C_FIELD(arg0, s32 *, 0x48), v1, 1U, 0, 1);
}

void sub_08038C30(s32 arg0)
{
  sub_08052FE0(arg0);
}

void sub_08038C3C(void)
{
  s32 a = ((s32 (*)(u8 *, s32)) sub_08034400)(sub_080343D0(41), 19);
  u8 *p = sub_08053034();
  if (p)
  {
    s32 z;
    ((void (*)(u8 *)) sub_08052FE0)(p);
    z = 0;
    p[0] = 2;
    p[1] = 7;
    M2C_FIELD(p, s32 *, 60) = z;
    p[2] = 3;
    M2C_FIELD(p, s32 *, 68) = a;
    M2C_FIELD(p, s32 *, 72) = 13;
    M2C_FIELD(p, s32 *, 76) = ((s32 (*)(s32)) sub_0804E574)(a);
    M2C_FIELD(p, s32 *, 48) |= 0x100000;
  }
}

void sub_08038C88(u8 *arg0)
{
  sub_08054F94(0xD6, (s32) sub_0804E9EC(M2C_FIELD(arg0, void **, 0x44), (s32) (((u32) (((u32) gUnk_03003670.unk_16C) >> 1)) % ((u32) M2C_FIELD(arg0, u32 *, 0x4C))), 6));
  if (sub_0803F894() < 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_08038CD0(s32 arg0)
{
  s32 temp_r4;
  temp_r4 = (((s8) gUnk_03003670.unk_105) * 2) + 2;
  sub_08054FA8(0xD, 0, sub_0804E9E0(sub_08034400(sub_080343D0(0xF), temp_r4), 1));
  sub_08052FE0(arg0);
}

extern void (*const gUnk_0825173C_038D14[])(void *arg0) __asm__("gUnk_0825173C");

void sub_08038D14(u8 *arg0)
{
  gUnk_0825173C_038D14[arg0[2]](arg0);
}

void sub_08038D2C(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

typedef struct { s32 x, y, z; } V3_038D44;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_038D44;
typedef struct Ent_s038D44 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_038D44 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; s32 f50; } Ent_038D44;
typedef struct { volatile u16 a, b, c, d; } Key_038D44;
typedef struct { u8 p0[0x134]; Ent_038D44 *pl; u8 p138[8]; Key_038D44 k[3]; } Gm_038D44;

s32 sub_08038D44(s32 a)
{
    Ent_038D44 *e;
    Ent_038D44 *p;
    void *s;
    s32 i; s32 n; s32 j; Key_038D44 *k;
    e = (*(Gm_038D44 *) &gUnk_03003670).pl;
    if (e->st->f2C & 4) {
        if (sub_0805348C() == 1)
            sub_08039178(4);
        m4aSongNumStart(0x262);
        return 0;
    }
    if (e->st->f2C & 0x540000)
        return 0;
    n = a + 1;
    i = n;
    if ((s32)i > 2)
        i = 0;
    if (sub_080533DC(i) == 0) {
        i++;
        if ((s32)i > 2)
            i = 0;
        if (sub_080533DC(i) == 0)
            return 0;
    }
    m4aSongNumStart(105);
    sub_0803F3EC(e);
    p = (Ent_038D44 *)sub_08053034();
    if (p == 0)
        return 0;
    s = sub_08034460();
    if (s == 0)
        return 0;
    sub_08052FE0(p);
    p->f0 = 2;
    p->f1 = 8;
    p->cb = sub_08038D2C;
    p->f2 = 0;
    p->spr = s;
    { void *t = sub_080343D0(40); sub_08034CF0(p->spr, t); }
    p->f4C = a;
    j = n;
    if ((u32)j > 2)
        j = a - 2;
    if (sub_080533DC(j) != 1) {
        j = a + 2;
        if ((u32)j > 2)
            j -= 3;
    }
    p->f50 = j;
    switch ((p->f4C << 4) | *(volatile s32 *)&p->f50) {
    case 1:
    default: if (e->st->f2C & 0x1000) sub_080347BC(p->spr, 0, 9); else sub_080347BC(p->spr, 0, 2); break;
    case 2: if (e->st->f2C & 0x1000) sub_080347BC(p->spr, 0, 10); else sub_080347BC(p->spr, 0, 3); break;
    case 16: if (e->st->f2C & 0x1000) sub_080347BC(p->spr, 0, 7); else sub_080347BC(p->spr, 0, 1); break;
    case 18: if (e->st->f2C & 0x1000) sub_080347BC(p->spr, 0, 8); else sub_080347BC(p->spr, 0, 0); break;
    case 32: if (e->st->f2C & 0x1000) sub_080347BC(p->spr, 0, 12); else sub_080347BC(p->spr, 0, 5); break;
    case 33: if (e->st->f2C & 0x1000) sub_080347BC(p->spr, 0, 11); else sub_080347BC(p->spr, 0, 4); break;
    }
    p->flags |= 0x100000;
    e = (*(Gm_038D44 *) &gUnk_03003670).pl;
    e->flags |= 0x80000001;
    e->st->f2C |= 0x2008;
    p->x = e->x;
    p->y = e->y;
    p->z = e->z;
    k = (*(Gm_038D44 *) &gUnk_03003670).k;
    k->a = 0;
    k->b = 0;
    k->c = 0;
    k->d = 0;
    return 1;
}

void sub_08039008(s32 arg0)
{
  s32 var_r5;
  u8 *var_r4;
  var_r4 = gUnk_03003670.unk_130;
  var_r5 = 0x47;
  do
  {
    if (M2C_FIELD(var_r4, s32 *, 0x30) & 0x04000000)
    {
      sub_080344B0(M2C_FIELD(var_r4, u32 *, 0x34));
      sub_080526B4(M2C_FIELD(var_r4, s32 *, 0x38));
      sub_08052FE0((s32) var_r4);
    }
    var_r5 -= 1;
    var_r4 += 0x54;
  }
  while (var_r5 >= 0);
}

void sub_08039048(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08039050(Ent_039050 *arg0)
{
    Ent_039050 *p = (*(Game_039050 *) &gUnk_03003670).pl;
    s32 f;
    p->flags &= 0x7FFFFFFE;
    p->st->flags &= ~0x2008;
    sub_080409B4(p);
    f = p->st->flags & 0x44;
    p->st->flags &= ~f;
    switch (arg0->f50) {
    case 0:
    default:
        sub_08045E6C(p);
        break;
    case 1:
        sub_0804C118(p);
        break;
    case 2:
        sub_0803605C(p);
        break;
    }
    sub_08058DA0(arg0->f50);
    p->st->flags |= f;
}

void sub_080390C8(u8 *arg0)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_08039050(arg0);
    sub_08039008((s32) arg0);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_080390F0(u8 *arg0)
{
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_08251754_039108[])(void *arg0) __asm__("gUnk_08251754");

void sub_08039108(u8 *arg0)
{
  gUnk_08251754_039108[arg0[2]](arg0);
}

void sub_08039120(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_08039138(u8 *arg0)
{
  u8 *e = gUnk_03003670.unk_134;
  switch (M2C_FIELD(arg0, s32 *, 0x44))
  {
    case 0:

    default:
      M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(e, s32 *, 4);
      M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(e, s32 *, 8) + 0x2000;
      M2C_FIELD(arg0, s32 *, 12) = M2C_FIELD(e, s32 *, 12);
      break;

    case 1:

    case 2:

    case 3:

    case 4:

    case 5:
      M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(e, s32 *, 4);
      M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(e, s32 *, 8);
      M2C_FIELD(arg0, s32 *, 12) = M2C_FIELD(e, s32 *, 12);
      break;

  }

}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_039178;
typedef struct Ent_s039178 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_039178 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_039178;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_039178;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_039178;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_039178 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE; u8 pCF[3]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_039178 *pl; u8 p138[8]; Key_039178 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_039178;

void sub_08039178(u32 k)
{
    Ent_039178 *p, *q;
    void *s;
    s32 v;
    p = (Ent_039178 *)sub_08053034();
    if (p == 0)
        return;
    s = sub_08034460();
    if (s == 0)
        return;
    sub_08052FE0(p);
    p->f0 = 2;
    p->f1 = 9;
    p->cb = sub_08039120;
    p->f2 = 0;
    p->spr = s;
    q = (*(Game_039178 *) &gUnk_03003670).pl;
    p->x = q->x;
    p->y = q->y;
    p->z = q->z;
    v = (s32)sub_080343D0(40);
    sub_08034CF0(p->spr, v);
    p->f44 = k;
    switch (k) {
    default:
    case 0:
        p->y += 0x2000;
        sub_080347BC(p->spr, p->dir, 13);
        p->f50 = 200;
        break;
    case 1:
        sub_080347BC(p->spr, p->dir, 15);
        p->f50 = -1;
        break;
    case 2:
        sub_080347BC(p->spr, p->dir, 16);
        p->f50 = -1;
        break;
    case 3:
        sub_080347BC(p->spr, p->dir, 17);
        p->f50 = -1;
        break;
    case 4:
        sub_080347BC(p->spr, p->dir, 19);
        p->f50 = 40;
        break;
    case 5:
        sub_080347BC(p->spr, p->dir, 18);
        p->f50 = -1;
        break;
    case 6:
        sub_080347BC(p->spr, p->dir, 6);
        p->f50 = -3;
        break;
    }
    sub_08039138(p);
    p->flags |= 0x100000;
}

void sub_080392CC(u8 *arg0)
{
  sub_08039138(arg0);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_080392E0(u8 *arg0)
{
  sub_08039138(arg0);
  if (M2C_FIELD(arg0, s32 *, 0x50) < 0)
  {
    if (sub_08034824(M2C_FIELD(arg0, u8 **, 0x34)) != 0)
    {
      if ((++M2C_FIELD(arg0, s32 *, 0x50)) == 0)
      {
        arg0[2]++;
      }
    }
  }
  else
  {
    s32 v = M2C_FIELD(arg0, s32 *, 0x50)--;
    if (v == 0)
    {
      arg0[2]++;
    }
  }
}

void sub_08039318(u8 *arg0)
{
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_08251760_039330[])(void *arg0) __asm__("gUnk_08251760");

void sub_08039330(u8 *arg0)
{
  gUnk_08251760_039330[arg0[2]](arg0);
}

void sub_08039348(u8 *arg0)
{
  if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x38), s32 *, 0x2C) & 8))
  {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  }
}

void sub_08039370(void)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r2;
  u8 *temp_r4;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    temp_r0_2 = sub_08034460();
    if (temp_r0_2 != 0)
    {
      sub_08052FE0((s32) temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 2;
      M2C_FIELD(temp_r0, s8 *, 1) = 0xA;
      M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08039348;
      M2C_FIELD(temp_r0, s8 *, 2) = 0;
      M2C_FIELD(temp_r0, void **, 0x34) = temp_r0_2;
      temp_r4 = gUnk_03003670.unk_134;
      M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(temp_r4, s32 *, 4);
      M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(temp_r4, s32 *, 8);
      M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) + 0xFFFFFF00);
      M2C_FIELD(temp_r0, void **, 0x50) = temp_r4;
      sub_08034CE4((s32) temp_r0_2, 1);
      sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 0);
      m4aSongNumStart(0x39);
      temp_r2 = M2C_FIELD(temp_r4, void **, 0x38);
      M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x02000000);
      M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    }
  }
}

void sub_08039404(u8 *arg0)
{
  if (M2C_FIELD(M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38), s16 *, 0x28) == 0x5A)
  {
    m4aSongNumStart(0x39);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 0);
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08039348;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_0803944C(u8 *arg0)
{
  if (M2C_FIELD(M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38), s16 *, 0x28) == 2)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 1);
    sub_0804EE18(0x20);
    m4aSongNumStart(0x65);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x1E;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_08039498(u8 *arg0)
{
  u8 v0;
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    m4aSongNumStart(0x3A);
    v0 = (s16) ((struct { u8 pad[2]; u8 f; } *) (arg0))->f;
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (v0 + 1);
  }
}

void sub_080394BC(u8 *arg0)
{
  if (M2C_FIELD(M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38), s32 *, 0x2C) & 0x100)
  {
    sub_0804EE18(0x20);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_080394EC(u8 *arg0)
{
  u8 *temp_r2;
  sub_0804EE18(0x20);
  temp_r2 = M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xFDFFFFFF);
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern Game_039524 gUnk_03003670_039524 __asm__("gUnk_03003670");
extern void (*const gUnk_0825176C_039524[])(void *) __asm__("gUnk_0825176C");
s32 sub_0803F888_039524(void *arg0) __asm__("sub_0803F888");
void sub_08039524(Ent_039524 *p)
{
    Ent_039524 *q = gUnk_03003670_039524.pl;
    St_039524 *st = q->st;
    p->x = q->x;
    p->y = q->y;
    p->z = q->z - 0x100;
    if (st->f28 == 0) {
        if (p->f2 != 3)
            p->f2 = 3;
    } else if (sub_0803F888_039524(q) < 200) {
        if (p->f2 != 3) {
            p->f2 = 3;
            sub_0803F3EC(q);
        }
    } else if (q->st->flags & 0x20000000) {
        if (p->f2 != 3) {
            p->f2 = 3;
            sub_0803F3EC(q);
        }
    }
    gUnk_0825176C_039524[p->f2](p);
}

void sub_080395B4(u8 *arg0)
{
  sub_08035548(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

inline static s32 CQ_0395D0(s16 *q, s32 a)
{
  return q[a + 64];
}

inline static s32 SQ_0395D0(s16 *q, s32 a)
{
  return q[a];
}

inline static void CR_0395D0(s16 *q, s32 t, s32 *a, s32 *b)
{
  *a = q[t + 64] / 512;
  *b = q[t] / 512;
}

inline static s32 CO_0395D0(s32 a)
{
  return gUnk_0806A82C[a + 64];
}

inline static s32 SI_0395D0(s32 a)
{
  return gUnk_0806A82C[a];
}

inline static s32 C2_0395D0(s32 a)
{
  return gUnk_0806A82C[a + 64] / 512;
}

inline static s32 S2_0395D0(s32 a)
{
  return gUnk_0806A82C[a] / 512;
}

inline static void CS_0395D0(s32 t, s32 *a, s32 *b)
{
  *a = gUnk_0806A82C[t + 64] / 512;
  *b = gUnk_0806A82C[t] / 512;
}

void sub_080395D0(Ent_0395D0 *p)
{
  u32 t = ((*(Game_0395D0 *) &gUnk_03003670).f16C << 2) & 0xFF;
  s32 a;
  s32 b;
  s32 i;
  s16 *q;
  if (((u32) t) < 64)
  {
    p->dir = 2;
  }
  else
    if (((u32) t) < 128)
  {
    p->dir = 4;
  }
  else
    if (((u32) t) < 192)
  {
    p->dir = 6;
  }
  else
  {
    p->dir = 0;
  }
  a = gUnk_0806A82C[(i = t) + 64] / 512;
  b = gUnk_0806A82C[i] / 512;
  p->x = ((*(Game_0395D0 *) &gUnk_03003670).fE4 - (i = (p->f44 * 150) / p->f48)) + a;
  p->y = b + 130;
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03966C;
typedef struct Ent_s03966C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03966C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03966C;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_03966C;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03966C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03966C *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[0x22]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03966C *pl; u8 p138[8]; Key_03966C k[4]; u8 p160[0x36]; u8 f196; } Game_03966C;

void sub_0803966C(void)
{
    Ent_03966C *p = (Ent_03966C *)sub_08053034();
    void *s;
    Ent_03966C *q;
    s32 v;
    if (p != 0 && (s = sub_08034460()) != 0) {
        sub_08052FE0(p);
        p->f0 = 2;
        p->f1 = 11;
        p->cb = sub_080395B4;
        p->f2 = 0;
        p->spr = s;
        q = (*(Game_03966C *) &gUnk_03003670).pl;
        sub_080395D0(p);
        p->f44 = 300;
        p->f48 = p->f44 = sub_0803DBD4(q, 1, 4, 300);
        p->dir = 0;
        v = (s32)sub_080343D0(40);
        sub_08034CF0(p->spr, v);
        sub_080347BC(p->spr, p->dir, 20);
        p->flags |= 0x100000;
    }
}

void sub_080396F8(u8 *arg0)
{
  sub_0803E10C();
  gUnk_03003670.unk_106 = 1;
  sub_080395D0(arg0);
  m4aSongNumStart(0x25E);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}
