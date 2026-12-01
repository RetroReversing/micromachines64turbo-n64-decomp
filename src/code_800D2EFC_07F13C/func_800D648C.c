#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800494A0(s32);
s32 func_80049530(s32);
s32 func_8006D79C(void *, void *, s16, s16, s32, s32, s32, s32, s32, s32, s32);
void *func_800D55A4(void);
extern s32 D_800C40E4;
extern s16 D_8010FB00[];
extern s16 D_8010FB04;

void func_800D648C(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    s32 a3;
    s32 k;
    s32 v1;
    s32 s1;
    s32 s2;
    s32 v0;
    void *p;

    k = 0x7D0;
    D_8010FB00[0] = 0;
    D_8010FB00[1] = 0;
    D_8010FB00[2] = 0;
    s1 = 0x10 - (arg2 / 500);
    if (s1 <= 0) {
        s1 = 1;
    } else if (s1 >= 0x11) {
        s1 = 0x10;
    }
    if (D_800C40E4 > 0) {
        p = func_800D55A4();
        if (p != NULL) {
            s2 = arg1;
            if (arg3 & 0xFF) {
                s2 = arg1 + 0x800;
            }
            v0 = func_80049530(s2);
            v1 = *(s32 *)((s8 *)arg0 + 0);
            *(s32 *)((s8 *)p + 0) = (v1 << 8) + (v0 * k) / 0x1000;
            v0 = func_800494A0(s2);
            *(s32 *)((s8 *)p + 4) = (*(s32 *)((s8 *)arg0 + 4) << 8) + (v0 * k) / 0x1000;
            *(s32 *)((s8 *)p + 8) = (*(s32 *)((s8 *)arg0 + 8) - 1) << 8;
            *(s32 *)((s8 *)p + 0x10) = *(s32 *)((s8 *)p + 0) >> 8;
            *(s32 *)((s8 *)p + 0x14) = *(s32 *)((s8 *)p + 4) >> 8;
            *(s32 *)((s8 *)p + 0x18) = *(s32 *)((s8 *)p + 8) >> 8;
            *(s16 *)((s8 *)p + 0x30) = func_80049530(s2) / s1;
            *(s16 *)((s8 *)p + 0x32) = func_800494A0(s2) / s1;
            *(s16 *)((s8 *)p + 0x34) = 0;
            *(s16 *)((s8 *)p + 0x3C) = 0;
            *(s16 *)((s8 *)p + 0x46) = 6;
            D_8010FB04 = arg1 - 0x400;
            v1 = (arg2 / 250) + 0x14;
            if (v1 >= 0x29) {
                v1 = 0x28;
            }
            a3 = v1;
            if (arg3 & 0xFF) {
                a3 = -a3;
            }
            *(s16 *)((s8 *)p + 0x50) = 0x96;
            *(s32 *)((s8 *)p + 0x4C) = func_8006D79C(arg0, D_8010FB00, (s16)(v1 + 0x1E), a3, 0, 1, 0xFF, 0xFF, 0xFF, *(u8 *)((s8 *)p + 0x51), 0x2E);
            *(s8 *)((s8 *)p + 0x52) = arg3;
        }
    }
}

