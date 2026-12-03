#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
typedef union { s64 q; struct { s32 hi; s32 lo; } w; } Mul;

extern void *D_80096A0C;
extern s8 D_801080D4;
extern char D_801083B0[];

void func_800ECD54(void) {
    u8 frame[8];
    s32 v;
    s32 r;
    v = *(u8 *)(D_801083B0 + *(u8 *)((s8 *)D_80096A0C + 0x72));
    if ((u32)(v - 0x10) < 2U) {
        r = 4;
    } else {
        Mul m;
        m.q = (s64)v * 0x66666667LL;
        r = m.w.hi >> 2;
    }
    D_801080D4 = r;
}

