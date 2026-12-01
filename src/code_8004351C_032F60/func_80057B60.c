#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct {
    u16 f00;
    u16 f02;
    s16 f04;
    s16 f06;
    u8  f08;
    u8  f09;
    u8  f0A;
    u8  f0B;
    u8  f0C;
    u8  pad0D[5];
    u16 f12;
    u16 f14;
    u8  pad16[8];
    u8  f1E;
    u8  f1F;
} Arg1;

s32 func_8004C9D8(s32, s32, s32, s32, s32, s32, s32);
s32 func_8004CA54(u8, u8, u8, s32);
s32 func_80057620(s32, s32);
s16 func_8005766C(s32, s32, u8 *);
s16 func_800576E4(s32, s32, u8 *);
s32 func_80057A4C(s32, s32, u8, void *, s32);

void func_80057B60(u8 *arg0, void *arg1_in, s32 arg2_in)
{
    u8 *p;
    Arg1 *arg1;
    u8 c6, c7;
    s32 s0, s1;
    s32 arg2;
    s16 a1, a1_2;
    s16 v;
    s16 a0;
    u8 x;

    p = arg0;
    arg1 = arg1_in;
    arg2 = arg2_in;
    c6 = arg1->f1E;
    c7 = arg1->f1F;
    s0 = c6 & 0xFF;
    s1 = c7 & 0xFF;
    func_8004C9D8(s0, s1, 0, 0, 0, 1, 0);
    func_8004CA54(arg1->f0A, arg1->f0B, arg1->f0C, 0xFF);
    a1 = func_8005766C(s0, s1, p);
    x = arg1->f09;
    switch (x) {
    case 0:
        v = arg1->f02 + arg1->f14;
        break;
    case 1:
        v = arg1->f02 + arg1->f14 + ((s32)arg1->f06 - (s32)a1) / 2;
        break;
    case 2:
        v = arg1->f02 + arg1->f14 + (u16)arg1->f06 - a1;
        break;
    default:
        return;
    }
    if (*p == 0) return;
    while (1) {
        a1_2 = func_800576E4(c6 & 0xFF, c7 & 0xFF, p);
        switch (arg1->f08) {
        case 0:
            a0 = arg1->f00 + arg1->f12;
            break;
        case 1:
            a0 = arg1->f00 + arg1->f12 + ((s32)arg1->f04 - (s32)a1_2) / 2;
            break;
        case 2:
            a0 = arg1->f00 + arg1->f12 + (u16)arg1->f04 - a1_2;
            break;
        default:
            return;
        }
        while (*p != 0xA && *p != 0) {
            a0 = func_80057A4C((s16)a0, v, *p, arg1, arg2 & 0xFFFF);
            p++;
        }
        v += func_80057620(c6 & 0xFF, c7 & 0xFF);
        { s32 b = (*p != 0); p = p + b; }
        if (*p == 0) break;
    }
}

