#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
void func_800617F0(void *, s16, s16, s32, s32);
extern u8 D_2059530[];
extern u8 D_2059B50[];
extern u8 D_80097420[];
extern u32 *D_800AD1E4;

void func_800637B0(s32 arg0, s32 arg1, s32 arg2) {
    u32 **base;
    u32 *g;
    u8 t;
    u32 *g2;

    t = D_80097420[arg2 & 0xFF];
    base = &D_800AD1E4;
    g2 = *base;
    *base = g2 + 2;
    g2[0] = 0xFD100000;
    g2[1] = (u32)(D_2059B50 + (t << 5));
    g = *base;
    *base = g + 2;
    g[0] = 0xE8000000;
    g[1] = 0;
    g = *base;
    *base = g + 2;
    g[0] = 0xF5000100;
    g[1] = 0x07000000;
    g = *base;
    *base = g + 2;
    g[0] = 0xE6000000;
    g[1] = 0;
    g = *base;
    *base = g + 2;
    g[0] = 0xF0000000;
    g[1] = 0x0703C000;
    g = *base;
    *base = g + 2;
    g[0] = 0xE7000000;
    g[1] = 0;
    func_800617F0(D_2059530 + t * 0x70, (s16)(arg0 - 1), (s16)(arg1 - 1), 0x10, 0xE);
}

