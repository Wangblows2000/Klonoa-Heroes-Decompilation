#include "global.h"

void sub_0803AC6C(u8 *arg0)
{
  s32 a[3];
  s32 b[3];
  a[0] = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 16);
  a[1] = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 20);
  a[2] = M2C_FIELD(arg0, s32 *, 12) + M2C_FIELD(arg0, s32 *, 24);
  if (((s32 (*)(s32 *, s32)) sub_080511E0)(a, ((s32 (*)(s32 *, s32 *, s32 *)) sub_08053200)((s32 *) (arg0 + 4), a, b)))
  {
    M2C_FIELD(arg0, s32 *, 16) = -M2C_FIELD(arg0, s32 *, 16);
    M2C_FIELD(arg0, s32 *, 24) = -M2C_FIELD(arg0, s32 *, 24);
  }
}

void sub_0803ACB4(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x14) = 0x200;
  M2C_FIELD(arg0, s32 *, 0x20) = -0x10;
  M2C_FIELD(arg0, s8 *, 0x2D) = 3;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0803ACD0(Ent_03ACD0 *p)
{
    p->x += p->vx;
    p->y += p->vy;
    p->z += p->vz;
    p->vx += p->ax;
    p->vy += p->ay;
    p->vz += p->az;
    if (p->ax != 0 && p->vx * p->ax >= 0) {
        p->vx = 0;
        p->ax = 0;
        p->vz = 0;
        p->az = 0;
    }
    if (p->az != 0 && p->vz * p->az >= 0) {
        p->vx = 0;
        p->ax = 0;
        p->vz = 0;
        p->az = 0;
    }
    if (p->y < 0) {
        p->y = 0;
        p->vy = 0;
        p->ay = 0;
    }
    if (p->y <= 0) {
        p->f2D--;
        if (p->f2D == -1) {
            switch (p->f50) {
            default:
                p->vy = 0;
                p->ay = 0;
                break;
            case 2:
            case 3:
                p->vy = 48;
                p->ay = -1;
                break;
            }
            p->y = 0;
            p->f4C = 0;
            p->f2++;
        } else {
            p->y = 0;
            p->vy = -(p->vy / 2);
        }
    }
    sub_0803ABC0(p);
}

void sub_0803AD98(Ent_03AD98 *p)
{
    Ent_03AD98 *q = (*(Game_03AD98 *) &gUnk_03003670).pl;
    switch (p->f50) {
    case 0:
    case 1:
    case 4:
        if (!(q->st->flags & 0x100)) {
            if (sub_0803ABC0(p) != 0 && ((*(Sy_03AD98 *) &gUnk_03005F60).fA & 3))
                p->f2++;
        }
        break;
    case 2:
    case 3:
        p->y += p->vy;
        p->vy += p->ay;
        if (p->ay != 0 && p->vy * p->ay >= 0) {
            if (p->ay < 0) {
                p->vy = -48;
                p->ay = 1;
            } else {
                p->vy = 48;
                p->ay = -1;
            }
        }
        sub_0803ABC0(p);
        break;
    }
}

void sub_0803AE40(Ent_03AE40 *e)
{
    s8 d[5];
    u8 a[5];
    u8 b[5];
    u8 s[6];
    St_03AE40 *st;
    memcpy(a, gUnk_080694EC, 5);
    memcpy(b, gUnk_080694F1, 5);
    m4aSongNumStart(106);
    sub_0803DB80((*(Gm_03AE40 *) &gUnk_03003670).f158, 9);
    st = (*(Gm_03AE40 *) &gUnk_03003670).pl->st;
    sub_0803823C(150, 8, 1);
    sub_08040F70(st->f27 * 16 + 14);
    switch (e->f50) {
    case 0:
    case 4:
        d[0] = (e->f44 >> 4) & 15;
        d[1] = e->f44 & 15;
        d[2] = (e->f48 >> 8) & 15;
        d[3] = (e->f48 >> 4) & 15;
        d[4] = e->f48 & 15;
        s[0] = a[d[0]];
        s[1] = b[d[1]];
        s[2] = d[2] + '0';
        s[3] = d[3] + '0';
        s[4] = d[4] + '0';
        s[5] = 0;
        e->f2D = sub_080553E0(s);
        e->f4C = 120;
        sub_080347BC(e->spr, e->dir, 1);
        e->f2++;
        m4aSongNumStart(94);
        sub_08037E78(&e->x, 5);
        break;
    case 1:
        (*(Gm_03AE40 *) &gUnk_03003670).f160 += e->f44;
        e->f4C = 120;
        sub_080347BC(e->spr, e->dir, 1);
        e->f2++;
        break;
    case 2:
        (*(Gm_03AE40 *) &gUnk_03003670).f168++;
        m4aSongNumStart(93);
        sub_08041508(23, 18, 7);
        e->f2 = 5;
        break;
    case 3:
        (*(Gm_03AE40 *) &gUnk_03003670).f169++;
        sub_08041508(23, 18, 7);
        m4aSongNumStart(93);
        e->f2 = 5;
        break;
    }
    if (e->flags & 1) {
        switch (e->f50) {
        case 0: case 1: case 4:
            sub_08053824(6, e->f3, e->f2C, 1);
            break;
        case 2: case 3:
            sub_08053824(6, e->f3, e->f2C, 3);
            break;
        }
    } else {
        switch (e->f50) {
        case 0: case 1: case 4:
            if (e->flags & 4)
                sub_08053824(7, e->f3, 0, 1);
            else
                sub_08053824(3, e->f3, 0, 1);
            break;
        case 2:
            if (e->flags & 2)
                sub_08053824(5, e->f3, 5, 3);
            else
                sub_08053824(5, e->f3, 1, 3);
            break;
        case 3:
            if (e->flags & 2)
                sub_08053824(5, e->f3, 6, 3);
            else
                sub_08053824(5, e->f3, 2, 3);
            break;
        }
    }
}

void sub_0803B0BC(u8 *arg0)
{
  s32 v = M2C_FIELD(arg0, s32 *, 0x4C)--;
  if (v == 0)
  {
    M2C_FIELD(arg0, u8 *, 2)++;
  }
}

void sub_0803B0D8(u8 *arg0)
{
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_08251804_03B0F0[])(void *arg0) __asm__("gUnk_08251804");

void sub_0803B0F0(u8 *arg0)
{
  sub_0803AC6C(arg0);
  gUnk_08251804_03B0F0[arg0[2]](arg0);
}

void sub_0803B114(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_0803B12C(Ob_03B12C *o, s32 n)
{
    Ent_03B12C *e;
    void *s;
    e = (Ent_03B12C *)sub_08053034();
    if (e == 0)
        return;
    s = sub_08034460();
    if (s == 0)
        return;
    sub_08052FE0(e);
    e->f0 = 14;
    e->f1 = 4;
    e->cb = sub_0803B114;
    e->f2 = 0;
    e->f3 = n;
    e->spr = s;
    sub_080410D0(e, 40, 16);
    e->x = o->x << 8;
    e->y = o->y << 8;
    e->z = o->z << 8;
    e->f50 = o;
    e->dir = 0;
    { void *t = sub_080343D0(42); sub_08034CF0(e->spr, t); }
    switch ((*(Gm_03B12C *) &gUnk_03003670).fCC) {
    case 3:case 8: default:
        sub_080347BC(e->spr, e->dir, 0);
        break;
    case 4: case 14:
        if ((*(Gm_03B12C *) &gUnk_03003670).fCD == 2)
            e->dir = 1;
        sub_080347BC(e->spr, e->dir, 1);
        break;
    case 5:
        if (!((*(Gm_03B12C *) &gUnk_03003670).fCD & 1))
            e->dir = 1;
        sub_080347BC(e->spr, e->dir, 2);
    case 15:
        if ((*(Gm_03B12C *) &gUnk_03003670).fCE > 3)
            e->dir = 1;
        sub_080347BC(e->spr, e->dir, 2);
        break;
    case 6: case 16:
        if ((*(Gm_03B12C *) &gUnk_03003670).fCD > 2)
            e->dir = 1;
        sub_080347BC(e->spr, e->dir, 3);
        break;
    case 7: case 17:
        sub_080347BC(e->spr, e->dir, 4);
        break;
    }
    sub_0803489C(e->spr, 14);
    e->flags |= 0x100000;
    sub_080345E4(e->spr);
}

void sub_0803B2D4(u8 *arg0)
{
  sub_08051850(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 6);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0803B2F8(void)
{
}

void sub_0803B2FC(u8 *arg0)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_0803A910(M2C_FIELD(arg0, void **, 0x50), (s32) M2C_FIELD(arg0, u8 *, 3));
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_0803B320(u8 *arg0)
{
  sub_08051850(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 0);
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

void sub_0803B34C(u8 *arg0)
{
  if (M2C_FIELD(arg0, u8 *, 2) == 1)
  {
    sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
    m4aSongNumStart(0x6B);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

extern void (*const gUnk_0825181C_03B370[])(void *arg0) __asm__("gUnk_0825181C");

void sub_0803B370(u8 *arg0)
{
  gUnk_0825181C_03B370[arg0[2]](arg0);
}

void sub_0803B388(u8 *arg0)
{
  sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_0803B3A0(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_0803B3B8(Ob_03B3B8 *o)
{
    Ent_03B3B8 *e;
    void *s;
    s32 f;
    if (o->fF == 1)
        return;
    e = (Ent_03B3B8 *)sub_08053034();
    if (e == 0)
        return;
    s = sub_08034460();
    if (s == 0)
        return;
    sub_08052FE0(e);
    e->f0 = 14;
    e->f1 = 5;
    e->cb = 0;
    e->f2 = 0;
    e->spr = s;
    e->x = o->x << 8;
    e->y = o->y << 8;
    e->z = o->z << 8;
    e->f50 = o;
    if (o->f9 > (*(Gm_03B3B8 *) &gUnk_03003670).fCE || o->fD == 2)
        f = 1;
    else
        f = 0;
    switch (o->fB) {
    case 0: case 1: case 3: case 4:
    default:
        if (f == 1) e->dir = 0; else e->dir = 4;
        e->z += -0x1000;
        e->f4C = -0x2000;
        break;
    case 2:
        if (f == 1) e->dir = 4; else e->dir = 0;
        e->z += 0x1000;
        e->f4C = 0x2000;
        break;
    case 5: case 7: case 8:
        if (f == 1) e->dir = 0; else e->dir = 4;
        e->z += -0x2000;
        e->f4C = -0x2000;
        break;
    case 6:
        if (f == 1) e->dir = 4; else e->dir = 0;
        e->z += 0x2000;
        e->f4C = 0x2000;
        break;
    }
    if (o->fF == 2)
        e->x += -0x1000;
    else if (o->fF == 3)
        e->x += 0x1000;
    { void *t = sub_080343D0(40); sub_08034CF0(e->spr, t); }
    sub_080347BC(e->spr, e->dir, 21);
    e->flags |= 0x100000;
    switch ((*(Gm_03B3B8 *) &gUnk_03003670).fCC) {
    case 3: case 5: case 7: case 13: case 14: case 15: case 17:
        (*(Gm_03B3B8 *) &gUnk_03003670).f103 = 1;
        break;
    case 4:
        if ((*(Gm_03B3B8 *) &gUnk_03003670).fCD == 1) (*(Gm_03B3B8 *) &gUnk_03003670).f103 = 0; else (*(Gm_03B3B8 *) &gUnk_03003670).f103 = 1;
        break;
    case 6:
        if ((*(Gm_03B3B8 *) &gUnk_03003670).fCD == 3) (*(Gm_03B3B8 *) &gUnk_03003670).f103 = 1; else (*(Gm_03B3B8 *) &gUnk_03003670).f103 = 0;
        break;
    case 10:
        if ((*(Gm_03B3B8 *) &gUnk_03003670).fCD > 2) (*(Gm_03B3B8 *) &gUnk_03003670).f103 = 1; else (*(Gm_03B3B8 *) &gUnk_03003670).f103 = 0;
        break;
    default:
        (*(Gm_03B3B8 *) &gUnk_03003670).f103 = 0;
        break;
    }
}

void sub_0803B654(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0803B65C(Ent_03B65C *p)
{
    Ent_03B65C *q = (*(Game_03B65C *) &gUnk_03003670).pl;
    s32 dx = q->x - p->x;
    s32 dz = q->z - p->z;
    s32 r;
    if (dx < 0)
        dx = -dx;
    if (dz < 0)
        dz = -dz;
    r = (q->st->flags & 0x1000) ? 0x8C00 : 0x5000;
    p->cb = dx + dz < r ? sub_0803B388 : 0;
    if (p->cb != 0 && (*(Game_03B65C *) &gUnk_03003670).f103 == 2) {
        if (p->f4C > 0)
            p->f2++;
        else
            (*(Game_03B65C *) &gUnk_03003670).f103 = 3;
    }
}

void sub_0803B6E0(Ent_03B6E0 *e)
{
    s32 i;
    Ent_03B6E0 *p;
    s32 k = ((*(Gm_03B6E0 *) &gUnk_03003670).fCC << 8) | (*(Gm_03B6E0 *) &gUnk_03003670).fCD;
    { void *t = sub_080343D0(9); sub_08034CF0(e->spr, t); }
    switch (k) {
    case 0x301: case 0x302: case 0x303: case 0x304: case 0x305: case 0xA03: case 0xD01:
        e->dir = 0; sub_080347BC(e->spr, 0, 0); m4aSongNumStart(118); break;
    case 0x403: case 0x404: case 0xA04: case 0xE01:
        e->dir = 0; sub_080347BC(e->spr, 0, 1); m4aSongNumStart(117); break;
    case 0x402:
        e->dir = 1; sub_080347BC(e->spr, 1, 1); m4aSongNumStart(117); break;
    case 0xF01:
        if ((*(Gm_03B6E0 *) &gUnk_03003670).fCE > 2) {
            e->dir = 1; sub_080347BC(e->spr, 1, 2); m4aSongNumStart(115); break;
        }
    case 0x501: case 0x503:
        e->dir = 0; sub_080347BC(e->spr, 0, 2); m4aSongNumStart(114); break;
    case 0x502: case 0x504: case 0xA05:
        e->dir = 1; sub_080347BC(e->spr, 1, 2); m4aSongNumStart(115); break;
    case 0x603: case 0xA06:
        e->dir = 0; sub_080347BC(e->spr, 0, 3); m4aSongNumStart(116); break;
    case 0x701: case 0x702: case 0x703: case 0xA07: case 0x1101:
        e->dir = 0; sub_080347BC(e->spr, 0, 4); m4aSongNumStart(113); break;
    default:
        e->f2++;
        break;
    }
    e->z -= e->f4C;
    sub_0803489C(e->spr, 15);
    e->cb = sub_0803B3A0;
    e->f44 = 60;
    e->f2++;
    p = (*(Gm_03B6E0 *) &gUnk_03003670).ents;
    for (i = 0; i < 72; i++, p++) {
        if ((p->flags & 0x800000) && e->f1 == 4) {
            sub_080344B0(p->spr);
            sub_08052FE0(p);
        }
    }
}

void sub_0803B8F4(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = ((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1;
  }
  if (sub_08034824(((struct { u8 pad[0x34]; void * f; } *) (arg0))->f) != 0)
  {
    sub_080345E4(((struct { u8 pad[0x34]; void * f; } *) (arg0))->f);
  }
}

void sub_0803B920(void)
{
  gUnk_03003670.unk_103 = 3;
}

void sub_0803B934(u8 *arg0)
{
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_0825182C_03B94C[])(void *arg0) __asm__("gUnk_0825182C");

void sub_0803B94C(u8 *arg0)
{
  gUnk_0825182C_03B94C[arg0[2]](arg0);
}

void sub_0803B964(s32 arg0, s32 arg1, s32 arg2)
{
  s32 sp0[7];
  sub_08034CF0((u8 *) sp0, (s32) sub_080343D0(0x2C));
  if (arg0 <= 7)
  {
    sub_080347BC((s32) ((u8 *) sp0), arg0, 0);
  }
  else
  {
    arg0 -= 8;
    sub_080347BC((s32) ((u8 *) sp0), arg0, 1);
  }
  sub_08035548((u8 *) sp0, arg1, arg2, arg0);
}

void sub_0803B9AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s16 q;
  s32 y;
  if (arg0 > 99)
  {
    arg0 %= 99;
  }
  q = arg0 / 10;
  arg0 -= q * 10;
  y = arg2;
  if (arg3 & 1)
  {
    arg2 -= 4;
  }
  sub_0803B964(q, arg1, arg2);
  arg2 = y;
  if (arg3 & 2)
  {
    arg2 -= 4;
  }
  sub_0803B964(arg0, arg1 + 8, arg2);
}

void sub_0803BA14(Ent_03BA14 *p)
{
    s32 k, n;
    if (p->f2D == 1 && p->f48 != 0)
        k = 1 << ((3600 - p->f48) % 60 / 5);
    else
        k = 0;
    n = p->f48 % 60 * 10 / 6;
    sub_0803B9AC(p->f4C, 104, 144, k & 3);
    sub_0803B9AC(p->f48 / 60, 128, 144, (k >> 2) & 3);
    sub_0803B9AC(n, 152, 144, (k >> 4) & 3);
    sub_0803B964(10, 120, 144);
    sub_0803B964(11, 144, 144);
}

void sub_0803BAA8(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    sub_08052FE0((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 0xE;
    M2C_FIELD(temp_r0, s8 *, 1) = 6;
    M2C_FIELD(temp_r0, void (**)(s32), 0x3C) = sub_0803BA14;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 2) << 8);
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s16 *, 4) << 8);
    M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s16 *, 6) << 8);
    M2C_FIELD(temp_r0, void **, 0x50) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = (s32) ((M2C_FIELD(arg0, u8 *, 9) * 0xA) + M2C_FIELD(arg0, u8 *, 0xA));
    M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x2D) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
  }
}

void sub_0803BB10(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0803BB18(s32 arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  s32 temp_r1_2;
  s32 var_r1;
  s32 var_r5;
  var_r5 = ((struct { u8 pad[4]; s32 f; } *) (gUnk_03003670.unk_134))->f - ((struct { u8 pad[4]; s32 f; } *) (arg0))->f;
  var_r1 = ((struct { u8 pad[0xC]; s32 f; } *) (gUnk_03003670.unk_134))->f - ((struct { u8 pad[0xC]; s32 f; } *) (arg0))->f;
  if (var_r5 < 0)
  {
    var_r5 = 0 - var_r5;
  }
  if (var_r1 < 0)
  {
    var_r1 = 0 - var_r1;
  }
  if ((var_r5 + var_r1) <= 0x27FF)
  {
    if (3 & ((struct { u8 pad[0xA]; u16 f; } *) ((u8 *) (&gUnk_03005F60)))->f)
    {
      ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
    }
  }
  if (gUnk_03003670.unk_16B == 0)
  {
    temp_r0 = ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f;
    if ((((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f--) == 0)
    {
      temp_r1 = ((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f;
      if (temp_r1 == 0)
      {
        ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
        ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f = temp_r1;
        return;
      }
      ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f = 0xE10;
      ((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f = temp_r1 - 1;
      goto block_12;
    }
    block_12:
    if (((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f == 0)
    {
      temp_r1_2 = ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f;
      if ((temp_r1_2 <= 0x4B0) && ((temp_r1_2 % 60) == 0))
      {
        ((struct { u8 pad[0x2D]; s8 f; } *) (arg0))->f = 1;
        m4aSongNumStart(0x26B);
      }
    }

  }
}

void sub_0803BBD0(u8 *arg0)
{
  void *v0;
  u8 *temp_r2;
  v0 = gUnk_03003670.unk_134;
  M2C_FIELD(M2C_FIELD(v0, void **, 0x38), s16 *, 0) = 0;
  temp_r2 = M2C_FIELD(v0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x04000000;
  sub_08040438(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (1 + M2C_FIELD(arg0, u8 *, 2));
}

void sub_0803BC08(u8 *arg0)
{
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7))
  {
    m4aSongNumStart(0x49);
    sub_08039D24();
  }
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
}

extern void (*const gUnk_08251844_03BC2C[])(void *arg0) __asm__("gUnk_08251844");

void sub_0803BC2C(u8 *arg0)
{
  gUnk_08251844_03BC2C[arg0[2]](arg0);
}

void sub_0803BC44(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_0803BC5C(u8 *arg0)
{
  sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_0803BC74(Ob_03BC74 *o)
{
    Ent_03BC74 *e;
    void *s;
    s32 dx, dz;
    e = (Ent_03BC74 *)sub_08053034();
    if (e == 0)
        return;
    s = sub_08034460();
    if (s == 0)
        return;
    sub_08052FE0(e);
    e->f0 = 14;
    e->f1 = 7;
    e->spr = s;
    e->dir = 0;
    e->f50 = o;
    { void *t = sub_080343D0(46); sub_08034CF0(e->spr, t); }
    e->flags |= 0x100000;
    if (o->fB <= 8)
        dx = o->fB * 8;
    else
        dx = -((o->fB - 8) * 8);
    if (o->fB <= 8)
        dz = o->fC * 8;
    else
        dz = -((o->fC - 8) * 8);
    e->x = (o->x + dx) << 8;
    e->y = o->y << 8;
    e->z = (o->z + dz) << 8;
    e->cb = sub_0803BC5C;
    e->f44 = o->f8;
    e->f48 = o->f9;
    switch ((o->f8 << 8) | o->f9) {
    case 0x800:
        e->f2 = 0;
        sub_080347BC(e->spr, e->dir, 10);
        break;
    case 0x200:
        e->f2 = 1;
        sub_080347BC(e->spr, e->dir, 2);
        break;
    case 0x100:
        e->f2 = 2;
        sub_080347BC(e->spr, e->dir, 3);
        break;
    case 0x101:
        e->f2 = 3;
        sub_080347BC(e->spr, e->dir, 4);
        break;
    case 0x102:
        e->f2 = 4;
        sub_080347BC(e->spr, e->dir, 7);
        e->cb = sub_0803BC44;
        break;
    case 0x300:
        e->f2 = 5;
        sub_080347BC(e->spr, e->dir, 8);
        break;
    case 0x500:
        e->f2 = 6;
        sub_080347BC(e->spr, e->dir, 9);
        break;
    case 0x501:
        e->f2 = 7;
        sub_080347BC(e->spr, e->dir, 0);
        break;
    }
    sub_0803489C(e->spr, 6);
}

void sub_0803BE14(void)
{
}

extern void (*const gUnk_08251854_03BE18[])(void *arg0) __asm__("gUnk_08251854");

void sub_0803BE18(u8 *arg0)
{
  gUnk_08251854_03BE18[arg0[3]](arg0);
}

extern void (*const gUnk_08251858_03BE30[])(void *arg0) __asm__("gUnk_08251858");

void sub_0803BE30(u8 *arg0)
{
  gUnk_08251858_03BE30[arg0[2]](arg0);
}

extern void (*const gUnk_0825187C_03BE48[])(void *arg0) __asm__("gUnk_0825187C");

void sub_0803BE48(u8 *arg0)
{
  gUnk_0825187C_03BE48[arg0[1]](arg0);
}

s32 sub_0803BE60(Oh_03BE60 *a, s32 k)
{
    Oh_03BE60 *h;
    Ob_03BE60 *o, *p;
    V3_03BE60 d;
    s32 i;
    s32 r;
    s32 t;
    if (a == 0) {
        sub_08045EF8(32, 0, 32, 0, 0);
        return 0;
    }
    h = a;
    for (i = 0; i < 256; i++)
        gUnk_030000D0[i] = 0;
    p = (Ob_03BE60 *)((u8 *)h + h->f1C);
    o = p + (*(Gm_03BE60 *) &gUnk_03003670).fCF;
    for (i = 0; i < h->f16; i++, p++) {
        if (p->f0 == 1) {
            if ((*(Gm_03BE60 *) &gUnk_03003670).fCF == 1 && i == 1)
                o = p;
            if (k & 1) {
                if (p->fD == 1) { o = p; break; }
                if (p->fD == 3) { o = p; break; }
            }
        }
    }
    out: t = o->fB;
    (*(Gm_03BE60 *) &gUnk_03003670).f196 = o->fC;
    d.x = 0; d.y = 0; d.z = 0;
    switch (t) {
    case 0: case 1:
    default: d.z = -32; r = 4; break;
    case 2: d.z = 32; r = 0; break;
    case 3: d.x = -32; r = 2; break;
    case 4: d.x = 32; r = 6; break;
    case 5: d.z = -64; r = 4; break;
    case 6: d.z = 64; r = 0; break;
    case 7: d.x = -64; r = 2; break;
    case 8: d.x = 64; r = 6; break;
    }
    sub_08045EF8(o->x + d.x, o->y + d.y, o->z + d.z, 0, r);
    sub_0804C1A0(o->x + d.x, o->y + d.y, o->z + d.z, 0, r);
    sub_080360E8(o->x + d.x, o->y + d.y, o->z + d.z, 0, r);
}

typedef struct { u16 f0; s16 x, y, z; u8 f8, f9, fA, fB, fC, fD, fE, fF; } Ob_03BFD0;
typedef struct { u8 p0[0x16]; u16 f16; u8 p18[4]; s32 f1C; } Oh_03BFD0;

s32 sub_0803BFD0(void *a)
{
    Ob_03BFD0 *o;
    s32 n3, n4, n5, n7;
    s32 i;
    Oh_03BFD0 *h; Ob_03BFD0 *p;
    if (a == 0)
        return 0;
    sub_08053724(0);
    h = a;
    p = (Ob_03BFD0 *)((u8 *)h + h->f1C);
    if (h->f16 == 0)
        return 0;
    n3 = 0;
    n4 = 0;
    n5 = 0;
    n7 = 0;
    o = p;
    for (i = 0; i < h->f16; i++, o++) {
        switch (o->f0) {
        case 1:
            ((void (*)(Ob_03BFD0 *o)) sub_0803B3B8)(o);
            break;
        case 2:
            if (sub_08053824(4, n4, 0, 0) == 0)
                sub_08039F70(o, o->x, o->y, o->z, n4);
            n4++;
            break;
        case 8:
            sub_0803BAA8(o);
            break;
        case 15:
            switch (o->f8) {
            case 0:
            case 1:
                if (sub_08053824(3, n3, 0, 0) == 0)
                    sub_0803AA50(o, n3);
                n3++;
                break;
            case 2:
                if (sub_08053824(5, n5, 1, 0) == 0)
                    sub_0803AA50(o, n5);
                n5++;
                break;
            case 3:
                if (sub_08053824(5, n5, 2, 0) == 0)
                    sub_0803AA50(o, n5);
                n5++;
                break;
            case 4:
            default:
                sub_0803AA50(o, -1);
                break;
            }
            break;
        case 12:
            if (o->f8 == 0 || o->f8 == 4) {
                sub_0803B12C(o, -1);
            } else if (o->f8 == 1) {
                if (sub_08053824(7, n7, 0, 0) == 0)
                    sub_0803B12C(o, n7);
                n7++;
            } else if (o->f8 == 2) {
                if (sub_08053824(5, n5, 1, 0) == 0)
                    sub_0803B12C(o, n5);
                n5++;
            } else if (o->f8 == 3) {
                if (sub_08053824(5, n5, 2, 0) == 0)
                    sub_0803B12C(o, n5);
                n5++;
            }
            break;
        case 9:
            sub_0803BC74(o);
            break;
        }
    }
}

s32 sub_0803C1B8(s32 a, Ent_03C1B8 *b)
{
    Map_03C1B8 *m = (*(Game_03C1B8 *) &gUnk_03003670).map;
    MapObj_03C1B8 *o;
    s32 i, off, n, k;
    if (m == 0)
        return 0;
    off = m->off;
    n = -1;
    k = -1;
    o = (MapObj_03C1B8 *)((u8 *)m + off);
    for (i = 0; i < m->n; i++, o++) {
        if (o->f0 == 11) {
            n++;
            k++;
            if (o->f8 == ((s8 *)b)[2]) {
                if (o->f9 == 2 || o->f9 == 3) {
                    if (sub_08053824(6, n, k, 0) == 0 && sub_08035FB4(b) == 1) {
                        sub_0803A4C8(a, o, n, k);
                        sub_08053824(2, n, k, 3);
                    }
                } else {
                    s32 z = -1;
                    if (sub_08053824(6, n, z, 0) == 0 && sub_08035FB4(b) == 1) {
                        sub_0803A4C8(a, o, n, z);
                        sub_08053824(6, n, z, 3);
                    }
                }
            }
        }
    }
}
