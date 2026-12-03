#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80087C70(s32, s32);
extern f32 D_80025E4C;
extern f32 D_80025E50;
extern f32 D_80025E54;
extern f32 D_80025E58;
extern f32 D_80025E5C;
extern s32 D_80093994;
extern u8 D_8009399D;
extern u8 D_8009399E;
extern u8 D_8009399F;
extern s16 D_800AD3F0;
extern volatile f32 D_800AD3F4;

void func_800313F4(void) {
    f32 t;
    f32 x;
    f32 y;

    if (D_8009399D != 0) {
        if (D_8009399E != 0) {
            D_800AD3F0 = 0;
        }
        if (D_8009399F != 0) {
            t = (f32) D_800AD3F0;
            if ((D_800AD3F4 - D_80025E4C) < t) {
                y = t;
            } else {
                y = D_800AD3F4 - D_80025E50;
            }
            D_800AD3F4 = y;
            x = (f32) D_800AD3F0;
            if (y <= x) {
                D_800AD3F4 = x;
                D_8009399D = 0;
            }
        } else {
            t = (f32) D_800AD3F0;
            if (t < (D_800AD3F4 + D_80025E54)) {
                y = t;
            } else {
                y = D_800AD3F4 + D_80025E58;
            }
            D_800AD3F4 = y;
            x = (f32) D_800AD3F0;
            if (x <= y) {
                D_800AD3F4 = x;
                D_8009399D = 0;
            }
        }
        func_80087C70(D_80093994, (s32) (D_800AD3F4 * D_80025E5C));
    }
}

