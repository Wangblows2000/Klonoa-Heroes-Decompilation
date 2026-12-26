#include "global.h"

extern Game_0373F0 gUnk_03003670_0373F0 __asm__("gUnk_03003670");
extern void (*const gUnk_0825169C_0373F0[])(void *) __asm__("gUnk_0825169C");
void sub_080373F0(Ent_0373F0 *arg0)
{
    sub_0803F9F8(arg0);
    sub_08040A34(arg0, 11, 12);
    if (!(arg0->st->flags & 0x80))
        gUnk_0825169C_0373F0[arg0->f2](arg0);
    sub_08040350(arg0);
    if (sub_0805125C(arg0, &arg0->x, &arg0->vx) != 0) {
        if (arg0->st->flags & 0x1000) {
            arg0->vx = -arg0->vx;
            arg0->vz = -arg0->vz;
            arg0->ax = -arg0->ax;
            arg0->az = -arg0->az;
            m4aSongNumStart(0x232);
        } else {
            arg0->vx = 0;
            arg0->vz = 0;
            arg0->ax = 0;
            arg0->az = 0;
        }
    }
    sub_08040380(arg0);
    if (!(arg0->st->flags & 0x8000))
        sub_0803C6C4(gUnk_03003670_0373F0.map, &arg0->x);
    if (arg0->f2 != 5)
        sub_08036C14(arg0);
}

void sub_080374AC(Ent_0374AC *a, s32 i)
{
    St_0374AC *st = a->st;
    s8 *e = ((s8 (*)[12]) &gUnk_03003090)[i];
    s32 v0, v1, v2, v3;
    sub_0803FB8C(a, e[8]);
    if (e[0] != e[4])
        v0 = sub_0803FE5C(e[0], i, 0, 0);
    else
        v0 = sub_0803FE5C(e[0], i, 0, 1);
    if (e[1] != e[5])
        v1 = sub_0803FE5C(e[1], i, 1, 0);
    else
        v1 = sub_0803FE5C(e[1], i, 1, 1);
    if (e[2] != e[6])
        v2 = sub_0803FE5C(e[2], i, 2, 0);
    else
        v2 = sub_0803FE5C(e[2], i, 2, 1);
    if (e[3] != e[7])
        v3 = sub_0803FE5C(e[3], i, 3, 0);
    else
        v3 = sub_0803FE5C(e[3], i, 3, 1);
    sub_0803EF04(st->f25, st->f27, v0, v1, v2, v3);
    sub_0803EF2C(st->f25, st->f27, v0, v1, v2, v3);
    sub_0803ED80(st->f25, st->f27, e[10]);
}

s8 sub_080375B8(s32 arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = (arg1 * 0xC) + ((u8 *) (&gUnk_03003090));
  M2C_FIELD(temp_r2, s8 *, 8) = (s8) arg0;
  M2C_FIELD(temp_r2, s8 *, 9) = (s8) (arg0 - ((M2C_FIELD(temp_r2, u8 *, 2) + (M2C_FIELD(temp_r2, u8 *, 0) + M2C_FIELD(temp_r2, u8 *, 1))) + M2C_FIELD((arg1 * 0xC) + ((u8 *) (&gUnk_03003090)), u8 *, 3)));
  return M2C_FIELD(temp_r2, s8 *, 9);
}

void sub_080375E0(void)
{
  gUnk_030030C0.unk_00 = 0xA;
  gUnk_030030C0.unk_04 = 0xC;
  gUnk_030030C0.unk_08 = 0xA;
  gUnk_030030C0.unk_0C = 0xF;
  gUnk_030030C0.unk_10 = 0x1E;
  gUnk_030030C0.unk_14 = 2;
  gUnk_030030C0.unk_18 = 0xA;
  gUnk_030030C0.unk_1C = 9;
  gUnk_030030C0.unk_20 = 0xA;
  gUnk_030030C0.unk_24 = 0xA;
  gUnk_030030C0.unk_28 = 0x14;
  gUnk_030030C0.unk_2C = 7;
  gUnk_03003090.unk_0A = 4;
  gUnk_03003090.unk_16 = 2;
  gUnk_03003090.unk_22 = 2;
}

void sub_08037620(void)
{
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    sub_08052FE0((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 7;
    M2C_FIELD(temp_r0, s8 *, 1) = 1;
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 1;
  }
}

void sub_08037648(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08037650(s8 *arg0, s8 *arg1, s8 arg2, s8 arg3)
{
  if (arg3 > 0)
  {
    if (((*arg1) != 0) && ((*arg0) < arg2))
    {
      *arg0 += arg3;
      *arg1 -= arg3;
    }
  }
  else
  {
    if (arg3 < 0)
    {
      if ((*arg0) != 0)
      {
        *arg0 += arg3;
        *arg1 -= arg3;
      }
    }
  }
}

void sub_080376A0(s8 *arg0, s8 arg1, s8 arg2)
{
  if (arg2 > 0)
  {
    if ((*arg0) < arg1)
    {
      *arg0 += arg2;
    }
  }
  else
  {
    if (arg2 < 0)
    {
      if ((*arg0) != 0)
      {
        *arg0 += arg2;
      }
    }
  }
}

void sub_080376DC(Ent_0376DC *e, s32 b, u8 d)
{
    s32 k = e->f48;
    S_0376DC *s = &((S_0376DC *) &gUnk_03003090)[k];
    s32 v0, v1, v2, v3;
    switch (e->f4C) {
    case 0:
        {s8 w = d; s->f8 = w + s->f8; if (w != 0) {
            s->f9 = s->f8;
            s->f0 = 0;
            s->f1 = 0;
            s->f2 = 0;
            s->f3 = 0;
        } }
        if (s->f8 <= 0)
            { s->f8 = 1; s->f9 = 1; }
        else if (s->f8 > 100)
            { s->f8 = 100; s->f9 = 100; }
        break;
    case 2: sub_08037650(&s->f0, &s->f9, s->f4, (s8)d); break;
    case 3: sub_08037650(&s->f1, &s->f9, s->f5, (s8)d); break;
    case 4: sub_08037650(&s->f2, &s->f9, s->f6, (s8)d); break;
    case 5: sub_08037650(&s->f3, &s->f9, s->f7, (s8)d); break;
    case 6: sub_080376A0(&s->f4, 15, (s8)d); break;
    case 7: sub_080376A0(&s->f5, 15, (s8)d); break;
    case 8: sub_080376A0(&s->f6, 15, (s8)d); break;
    case 9: sub_080376A0(&s->f7, 15, (s8)d); break;
    case 10: sub_080376A0(&s->f10, 17, (s8)d); break;
    }
    sub_0804EA00(gUnk_0806914C, 35, gUnk_082516D0[0] + e->f4C * 10);
    sub_0804EA00(gUnk_08069150, 50, gUnk_082516D0[0]);
    sub_0804EA10(s->f8, 140, gUnk_082516D0[0]);
    sub_0804EA00(gUnk_08069154, 50, gUnk_082516D0[0] + 10);
    sub_0804EA10(s->f9, 140, gUnk_082516D0[0] + 10);
    sub_0804EA00(gUnk_08069158, 50, gUnk_082516D0[0] + 20);
    sub_0804EA10(s->f0, 140, gUnk_082516D0[0] + 20);
    sub_0804EA00(gUnk_0806915C, 50, gUnk_082516D0[0] + 30);
    sub_0804EA10(s->f1, 140, gUnk_082516D0[0] + 30);
    sub_0804EA00(gUnk_08069164, 50, gUnk_082516D0[0] + 40);
    sub_0804EA10(s->f2, 140, gUnk_082516D0[0] + 40);
    sub_0804EA00(gUnk_08069168, 50, gUnk_082516D0[0] + 50);
    sub_0804EA10(s->f3, 140, gUnk_082516D0[0] + 50);
    sub_0804EA00(gUnk_0806916C, 50, gUnk_082516D0[0] + 60);
    sub_0804EA10(s->f4, 140, gUnk_082516D0[0] + 60);
    sub_0804EA00(gUnk_08069174, 50, gUnk_082516D0[0] + 70);
    sub_0804EA10(s->f5, 140, gUnk_082516D0[0] + 70);
    sub_0804EA00(gUnk_08069180, 50, gUnk_082516D0[0] + 80);
    sub_0804EA10(s->f6, 140, gUnk_082516D0[0] + 80);
    sub_0804EA00(gUnk_08069188, 50, gUnk_082516D0[0] + 90);
    sub_0804EA10(s->f7, 140, gUnk_082516D0[0] + 90);
    sub_0804EA00(gUnk_08069190, 50, gUnk_082516D0[0] + 100);
    if (k == 0) {
        u8 t[18][16];
        memcpy(t, gUnk_0806919B, 288);
        sub_0804EA00(t[s->f10], 140, gUnk_082516D0[0] + 100);
    } else if (k == 1) {
        u8 t[16][16];
        memcpy(t, gUnk_080692BB, 256);
        sub_0804EA00(t[s->f10], 140, gUnk_082516D0[0] + 100);
    } else if (k == 2) {
        u8 t[16][16];
        memcpy(t, gUnk_080693BB, 256);
        sub_0804EA00(t[s->f10], 140, gUnk_082516D0[0] + 100);
    } else {
        sub_0804EA10(s->f10, 140, gUnk_082516D0[0] + 100);
    }
    if (s->f0 != s->f4)
        v0 = sub_0803FE5C(s->f0, k, 0, 0);
    else
        v0 = sub_0803FE5C(s->f0, k, 0, 1);
    if (s->f1 != s->f5)
        v1 = sub_0803FE5C(s->f1, k, 1, 0);
    else
        v1 = sub_0803FE5C(s->f1, k, 1, 1);
    if (s->f2 != s->f6)
        v2 = sub_0803FE5C(s->f2, k, 2, 0);
    else
        v2 = sub_0803FE5C(s->f2, k, 2, 1);
    if (s->f3 != s->f7)
        v3 = sub_0803FE5C(s->f3, k, 3, 0);
    else
        v3 = sub_0803FE5C(s->f3, k, 3, 1);
    sub_0804EA10(v0, 170, gUnk_082516D0[0] + 20);
    sub_0804EA10(v1, 170, gUnk_082516D0[0] + 30);
    sub_0804EA10(v2, 170, gUnk_082516D0[0] + 40);
    sub_0804EA10(v3, 170, gUnk_082516D0[0] + 50);
}

void sub_08037AD0(void)
{
  u8 a = 60;
  u8 b = 15;
  u8 *p = (u8 *) (&gUnk_03003090);
  s32 i;
  for (i = 2; i >= 0; i--)
  {
    p[8] = a;
    p[9] = a;
    p[0] = b;
    p[1] = b;
    p[2] = b;
    p[3] = b;
    p[4] = b;
    p[5] = b;
    p[6] = b;
    p[7] = b;
    p += 12;
  }

}

extern s32 gUnk_030030C0_037B00[] __asm__("gUnk_030030C0");
void sub_08037B00(Ent_037B00 *p, s32 b, s8 c)
{
    s32 i;
    gUnk_030030C0_037B00[p->f4C] += c;
    if (gUnk_030030C0_037B00[p->f4C] <= 0)
        gUnk_030030C0_037B00[p->f4C] = 1;
    sub_0804EA00(gUnk_0806914C, 35, gUnk_082516D0[0] + p->f4C * 10);
    for (i = 0; i < 12; i++) {
        sub_0804EA00(gUnk_080694BC, 60, gUnk_082516D0[0] + i * 10);
        sub_0804EA10(gUnk_030030C0_037B00[i], 140, gUnk_082516D0[0] + i * 10);
    }
}

void sub_08037B84(Ent_037B84 *p)
{
  s32 n = 10;
  s32 m = 1;
  u8 d;
  s8 w;
  s32 a;
  u16 v;
  switch (p->f44)
  {
    case 0:
      m = 3;
      n = 11;
      break;

    case 1:
      m = 4;
      n = 4;
      break;

    case 2:
      n = 12;
      break;

  }

  if ((*(Sy_037B84 *) &gUnk_03005F60).fA & 1)
  {
    p->f44++;
    if (p->f44 > 1)
    {
      p->f44 = 0;
    }
    p->f48 = 0;
    p->f4C = 1;
  }
  if ((*(Sy_037B84 *) &gUnk_03005F60).fA & 0x200)
  {
    p->f4C = 1;
    p->f48++;
    if (p->f48 == m)
    {
      p->f48 = 0;
    }
  }
  else
  {
    if ((*(Sy_037B84 *) &gUnk_03005F60).fA & 0x100)
    {
      sub_08037AD0();
    }
  }
  v = (*(Sy_037B84 *) &gUnk_03005F60).fC & 0x40;
  if (v != 0)
  {
    p->f4C--;
    if (p->f4C < 0)
    {
      p->f4C = n - 1;
    }
  }
  else
  {
    if ((*(Sy_037B84 *) &gUnk_03005F60).fC & 0x80)
    {
      p->f4C++;
      if (p->f4C == n)
      {
        p->f4C = 0;
      }
    }
  }
  d = 0;
  if ((*(Sy_037B84 *) &gUnk_03005F60).fC & 0x10)
  {
    d = 1;
  }
  else
  {
    if ((*(Sy_037B84 *) &gUnk_03005F60).fC & 0x20)
    {
      d = -1;
    }
  }
  switch (p->f44)
  {
    case 0:
      switch (p->f48)
    {
      case 0:
        sub_0804EA00(gUnk_080694C4, 116, 20);
        break;

      case 1:
        sub_0804EA00(gUnk_080694CC, 116, 20);
        break;

      case 2:
        sub_0804EA00(gUnk_080694D4, 116, 20);
        break;

    }

      a = n;
      w = (s8) d;
      ((void (*)(void *, s32, s32)) sub_080376DC)(p, a, w);
      break;

    case 1:
      sub_0804EA00(gUnk_080694DC, 76, 20);
      a = n;
      w = (s8) d;
      ((void (*)(void *, s32, s32)) sub_08037B00)(p, a, w);
      if ((*(Sy_037B84 *) &gUnk_03005F60).fA & 0x100)
    {
      sub_080375E0();
    }
      break;

  }

}

extern void (*const gUnk_082516D4_037CEC[])(void *arg0) __asm__("gUnk_082516D4");

void sub_08037CEC(u8 *arg0)
{
  gUnk_082516D4_037CEC[arg0[2]](arg0);
}

extern void (*const gUnk_082516E0_037D04[])(void *arg0) __asm__("gUnk_082516E0");

void sub_08037D04(u8 *arg0)
{
  gUnk_082516E0_037D04[arg0[1]](arg0);
}

s32 sub_08037D1C(void)
{
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037D20);

void sub_08037E50(s32 arg0)
{
  sub_08052FE0(arg0);
}

extern void (*const gUnk_082516E8_037E5C[])(void *arg0) __asm__("gUnk_082516E8");

void sub_08037E5C(u8 *arg0)
{
  gUnk_082516E8_037E5C[arg0[2]](arg0);
}

void sub_08037E74(void)
{
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; u8 f3E; s32 f40, f44; } St_037E78;
typedef struct Ent_s037E78 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_037E78 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_037E78;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_037E78;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_037E78;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_037E78 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE, fCF; u8 pD0[2]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_037E78 *pl; u8 p138[8]; Key_037E78 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_037E78;
typedef struct { s32 x, y, z; } V3_037E78;

void sub_08037E78(void *p, u32 k)
{
    V3_037E78 v, u;
    s32 a[8];
    s32 i, e, g, st;
    if ((s8)(*(Game_037E78 *) &gUnk_03003670).f104 == 2)
        return;
    { s32 j; for (j = 0; j < 8; j++) a[j] = 255; } 
    switch (k) {
    default:
    case 0:
        a[0] = 0;
        a[1] = 4;
        a[2] = 12;
        e = 1;
        break;
    case 1:
        a[0] = 1;
        a[1] = 9;
        a[2] = 12;
        e = 0;
        break;
    case 2:
        a[0] = 3;
        a[1] = 7;
        a[2] = 8;
        e = 1;
        break;
    case 3:
        a[0] = 10;
        a[1] = 4;
        a[2] = 12;
        e = 0;
        break;
    case 4:
        a[0] = 4;
        a[1] = 5;
        a[2] = 2;
        a[3] = 6;
        e = 0;
        break;
    case 5:
        a[0] = 1;
        a[1] = 12;
        a[2] = 11;
        e = 1;
        break;
    }
    g = (sub_08054DF8() & 127) + 64;
    if (g > 32 && g < 128)
        st = -16;
    else
        st = 16;
    for (i = 0; i < 8 && a[i] != 255; i++) {
        v.x = gUnk_0806A82C[(g & 0xFF) + 64] * 5 >> 4;
        v.y = 640;
        v.z = gUnk_0806A82C[g & 0xFF] * 5 >> 4;
        u.x = -(v.x / 16);
        u.y = -40;
        u.z = -(v.z / 16);
        sub_08038008(p, &v, &u, a[i], e, 30, 0, i);
        g += st;
    }
}

void sub_08037FF0(u8 *arg0)
{
  sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void *sub_08038008(V3_038008 *a, V3_038008 *b, V3_038008 *c, s32 d, s32 e, s32 f, s32 g, s32 h)
{
    void *s;
    s32 v;
    Ent_038008 *p = (Ent_038008 *)sub_08053034();
    if (p == 0 || (s = sub_08034460()) == 0)
        return 0;
    sub_08052FE0(p);
    p->f0 = 2;
    p->f1 = 2;
    p->cb = sub_08037FF0;
    p->spr = s;
    p->f2 = 0;
    p->f44 = f;
    p->f48 = g;
    p->f4C = h;
    p->f50 = d;
    p->dir = e;
    v = (s32)sub_080343D0(14);
    sub_08034CF0(p->spr, v);
    if (p->f4C == 0)
        (*(Game_038008 *) &gUnk_03003670).f104++;
    p->x = a->x;
    p->y = a->y;
    p->z = a->z;
    p->vx = b->x;
    p->vy = b->y;
    p->vz = b->z;
    p->ax = c->x;
    p->ay = c->y;
    p->az = c->z;
    p->flags |= 0x100000;
    sub_080347BC(p->spr, p->dir, d);
    return p;
}

void sub_080380D4(u8 *arg0)
{
  u8 *v0;
  v0 = arg0;
  M2C_FIELD(v0, s32 *, 0x44) -= 1;
  if (0x1 <= (M2C_FIELD(v0, s32 *, 0x48)--))
  {
    return;
  }
  M2C_FIELD(v0, s32 *, 0x30) |= 2;
  M2C_FIELD(v0, u8 *, 2) += 1U;
}

void sub_080380FC(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
  if ((M2C_FIELD(arg0, s32 *, 0x44)--) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 2) += 1;
  }
}

void sub_08038118(u8 *arg0)
{
  if (M2C_FIELD(arg0, s32 *, 0x4C) == 0)
  {
    gUnk_03003670.unk_104 = (u8) (gUnk_03003670.unk_104 - 1);
  }
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_082516F4_038148[])(void *) __asm__("gUnk_082516F4");
void sub_08038148(Ent_038148 *p)
{
    gUnk_082516F4_038148[p->f2](p);
    if (p->flags & 2) {
        p->x += p->vx;
        p->y += p->vy;
        p->z += p->vz;
        p->vx += p->ax;
        p->vy += p->ay;
        p->vz += p->az;
    }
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
}

u32 sub_080381D8(u32 arg0)
{
  if (arg0 <= 16)
  {
    switch (M2C_FIELD(M2C_FIELD(gUnk_03003670.unk_134, u8 **, 0x38), s8 *, 0x27))
    {
      case 0:
        return arg0;

      case 1:
        return arg0 + 16;

      case 2:
        return arg0 + 32;

    }

  }
}

void sub_08038220(s32 arg0)
{
  if (arg0 == 1)
  {
    gUnk_03003670.unk_F5 = (s8) sub_080381D8(1U);
  }
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03823C;
typedef struct Ent_s03823C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03823C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03823C;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_03823C;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03823C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03823C *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[0x1E]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03823C *pl; u8 p138[8]; Key_03823C k[3]; s32 f158; u8 p15C[0x3A]; u8 f196; } Game_03823C;

void *sub_0803823C(s32 a, s32 b, s32 c)
{
    Ent_03823C *p;
    b = sub_080381D8(b);
    if (b == (*(Game_03823C *) &gUnk_03003670).fF4 || (p = (Ent_03823C *)sub_08053034()) == 0)
        return 0;
    sub_08052FE0(p);
    p->f0 = 2;
    p->f1 = 3;
    p->f2 = 0;
    p->f44 = a;
    p->f48 = b;
    p->f4C = c;
    p->f50 = b;
    (*(Game_03823C *) &gUnk_03003670).fF4 = b;
    if (p->f4C >= 0)
        (*(Game_03823C *) &gUnk_03003670).fF5 = p->f4C;
    p->flags |= 0x100000;
    (*(Game_03823C *) &gUnk_03003670).f122 = 1;
    return p;
}

void sub_080382C8(s32 arg0, s32 arg1)
{
  s32 v0;
  u32 temp_r7;
  s32 temp_r5;
  u8 *temp_r0;
  temp_r7 = sub_080381D8(arg0);
  arg0 = temp_r7;
  temp_r0 = ((void *(*)(void *, s32)) sub_08034400)(sub_080343D0(0x2B), temp_r7);
  ((s32 (*)(void *, s32, s32)) sub_0804E594)(temp_r0, 0x4800, 1);
  temp_r5 = ((s32 (*)(void *)) sub_0804E56C)(temp_r0);
  v0 = ((void *(*)(void *)) sub_0804E57C)(temp_r0);
  ((u16 (*)(s32, s32, s32)) sub_08052E50)(v0, temp_r5, 0x4800);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(temp_r0, 0xF, 0, 1);
  if (gUnk_03003670.unk_F4 >= 0)
  {
    gUnk_03003670.unk_F4 = (s8) temp_r7;
  }
  if (1 == arg1)
  {
    gUnk_03003670.unk_F5 = (s8) arg0;
  }
}

void sub_08038348(s32 arg0)
{
  sub_080382C8(arg0, 1);
}

void sub_08038354(u8 *arg0)
{
  s32 temp_r1;
  sub_080382C8(M2C_FIELD(arg0, s32 *, 0x48), 0);
  M2C_FIELD(arg0, u8 *, 2) = M2C_FIELD(arg0, u8 *, 2) + 1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x4C);
  if ((temp_r1 == (-3)) || (temp_r1 == (-1)))
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_08038380(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
  if ((M2C_FIELD(arg0, s32 *, 0x44)--) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_0803839C(u8 *arg0)
{
  if (gUnk_03003670.unk_F4 == M2C_FIELD(arg0, s32 *, 0x48))
  {
    switch (M2C_FIELD(arg0, s32 *, 0x4C))
    {
      case -3:
        break;

      case -1:
        break;

      case -2:
        sub_080382C8(gUnk_03003670.unk_F5, 0);
        break;

      default:
        sub_080382C8(M2C_FIELD(arg0, s32 *, 0x4C), 0);
        break;

    }

  }
  gUnk_03003670.unk_122 = 0;
  sub_08052FE0(arg0);
}

extern void (*const gUnk_08251700_03840C[])(void *arg0) __asm__("gUnk_08251700");

void sub_0803840C(u8 *arg0)
{
  gUnk_08251700_03840C[arg0[2]](arg0);
}

void sub_08038424(u8 *arg0)
{
  if (((u32) gUnk_03003670.unk_103) <= 1U)
  {
    sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  }
}

void sub_08038450(u8 *arg0)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    temp_r0_2 = sub_08034460();
    if (temp_r0_2 != 0)
    {
      sub_08052FE0((s32) temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 2;
      M2C_FIELD(temp_r0, s8 *, 1) = 4;
      M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08038424;
      M2C_FIELD(temp_r0, void **, 0x34) = temp_r0_2;
      M2C_FIELD(temp_r0, s8 *, 2) = 1;
      M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
      M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
      M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
      sub_08034CE4((s32) temp_r0_2, 1);
      sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 0x13);
      M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    }
  }
}

void sub_080384BC(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_080384C4(u8 *arg0)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_080384E0(u8 *arg0)
{
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_0825170C_0384F8[])(void *arg0) __asm__("gUnk_0825170C");

void sub_080384F8(u8 *arg0)
{
  gUnk_0825170C_0384F8[arg0[2]](arg0);
}

void sub_08038510(s32 arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    sub_08052FE0((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 2;
    M2C_FIELD(temp_r0, s8 *, 1) = 5;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0x100;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
  }
}

void sub_08038544(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08038550(u8 *arg0)
{
  s32 n;
  s32 v;
  M2C_FIELD(arg0, s32 *, 72) += 16;
  n = M2C_FIELD(arg0, s32 *, 72) >> 9;
  if (n < 4)
  {
    n = 12 - n;
  }
  else
  {
    n += 4;
  }
  gUnk_03003670.unk_12C = gUnk_0806A82C[(M2C_FIELD(arg0, s32 *, 72) & 0xFF) + 64] >> n;
  v = M2C_FIELD(arg0, s32 *, 68)--;
  if (v == 0)
  {
    arg0[2]++;
  }
}

void sub_080385A8(s32 arg0)
{
  gUnk_03003670.unk_12C = 0;
  gUnk_03003670.unk_12E = 0;
  sub_08052FE0(arg0);
}
