#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 func_800589B0(s32);
extern s32 D_80093264;
extern s32 D_80093270;
extern s32 D_80093274;
extern u8 D_8009328D;
extern s16 D_800941B0[];
extern s16 D_80094120[];
extern s16 D_80094030[];
extern s16 D_80094250;
extern void *D_80096A0C;

s32 func_80038BAC(void *arg0) {
    s32 s1;
    s32 i;
    s32 s2;
    s32 v;
    s32 a0;
    s32 a1;

    s1 = 0;
    s2 = func_800589B0(*(s16 *)((u8 *)arg0 + 0x216)) & 0xFF;
    s2 = D_800941B0[s2];
    i = D_80093270;
    if (i < D_80093274) {
        do {
            s1 += (s2 >= D_800941B0[func_800589B0(i) & 0xFF]);
            i++;
        } while (i < D_80093274);
    }
    s1 = s1 - 1;
    if (D_80094250 != 0) {
        s1 = D_80094250 - 1;
    }
    if (D_8009328D == 0) {
        a0 = ((u8 *)D_80096A0C)[0x2950];
        a1 = ((u8 *)D_80096A0C)[0x2951];
        if (D_80093264 == 1) {
            v = D_80094120[a0 * 5 + a1];
        } else {
            v = D_80094030[((s1 * 16 - s1) * 2) + (a0 * 5 + a1)];
        }
    } else {
        v = s1 * 0x64 + 0xE10;
    }
    return (s16)v;
}

