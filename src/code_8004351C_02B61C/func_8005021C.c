#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8005046C(void);

extern s32 D_800B8450;
extern s32 D_800B8454;
extern s16 D_800B84B4;
extern s16 D_800B84B6;
extern s32 D_800B84E8;
extern s32 D_800B84EC;
extern s32 D_800B84F8;
extern s32 D_800B84FC;
extern s16 D_800B854C;
extern s16 D_800B854E;

void func_8005021C(void) {
    s32 a1;
    s32 a0;
    s32 t;
    s32 t2;

    if (D_800B854C > D_800B854E) {
        a1 = D_800B84B6 * (D_800B84E8 - D_800B84F8);
        a0 = a1 & 0xFF800000;
        if ((a0 != 0) && (a0 != 0xFF800000)) {
            func_8005046C();
            return;
        }
        t2 = a1 >> 8;
        a1 = t2 + D_800B84FC - D_800B84EC;
        t = D_800B84B4 - D_800B84B6;
        if (t == 0) {
            func_8005046C();
            return;
        }
        D_800B8450 = ((a1 << 8) / t) + D_800B84E8;
        a1 = D_800B84B6 * (D_800B8450 - D_800B84F8);
        a0 = a1 & 0xFF800000;
        if ((a0 != 0) && (a0 != 0xFF800000)) {
            func_8005046C();
            return;
        }
        D_800B8454 = (a1 >> 8) + D_800B84FC;
    } else {
        a1 = D_800B84B4 * (D_800B84F8 - D_800B84E8);
        a0 = a1 & 0xFF800000;
        if ((a0 != 0) && (a0 != 0xFF800000)) {
            func_8005046C();
            return;
        }
        t2 = a1 >> 8;
        a1 = t2 + D_800B84EC - D_800B84FC;
        t = D_800B84B6 - D_800B84B4;
        if (t == 0) {
            func_8005046C();
            return;
        }
        D_800B8450 = ((a1 << 8) / t) + D_800B84F8;
        a1 = D_800B84B4 * (D_800B8450 - D_800B84E8);
        a0 = a1 & 0xFF800000;
        if ((a0 != 0) && (a0 != 0xFF800000)) {
            func_8005046C();
            return;
        }
        D_800B8454 = (a1 >> 8) + D_800B84EC;
    }
}

