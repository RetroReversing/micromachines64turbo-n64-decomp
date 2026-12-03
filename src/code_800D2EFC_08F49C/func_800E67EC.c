#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8005AE60(s16, s32, s32, s32);
extern s32 D_80100870;
extern s32 D_80100874;
extern s32 D_80100878;
extern u16 D_80125420;

void func_800E67EC(s32 arg0) {
    s32 y;
    u32 i;
    s32 mask;
    s32 z;
    s32 *p;
    s32 t;
    s32 k;

    y = 0x70;
    i = 0;
    mask = 1;
    p = &D_80100878;
    k = 0x120000;
    do {
        if (arg0 & (mask << i)) {
            z = y - 0x20;
            y = z;
            z += 0xA0;
            func_8005AE60((s16)(D_80125420 + z), 0x12, p[0], p[1]);
            do { func_8005AE60((s16)(D_80125420 + z), k >> 16,
                          (t = (i + 3) * 8, *(s32 *)((s8 *)&D_80100870 + t)),
                          *(s32 *)((s8 *)&D_80100874 + t)); } while (0);
        }
        i++;
    } while (i < 0x20U);
}

