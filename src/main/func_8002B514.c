#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_80025CD0;
extern f32 D_80025CD4;
extern f32 D_80025CD8;
extern f32 D_80025CDC;
extern s8 D_800931F8;
extern f32 fadeElapsed;
extern s16 D_8009B5F0;
extern f32 fadeDuration;
extern f32 fadeScale;
extern u8 fadeReverse;

void func_8002B514(void) {
    f32 temp_fv0;
    s32 temp_fv1;
    s32 var_v0;
    f32 temp;
    float temp2;

    if (fadeDuration == 0.0f) {
        D_8009B5F0 = 0;
        D_800931F8 = 0;
        return;
    }
    D_800931F8 = 1;
    temp = fadeElapsed + D_80025CD0;
    temp_fv0 = temp;
    fadeElapsed = temp_fv0;
    if (fadeDuration < temp_fv0) {
        if (fadeReverse == 0) {
            D_8009B5F0 = (s16) (s32) (fadeScale * D_80025CD4);
        } else {
            D_8009B5F0 = 0;
        }
        temp2 = 0.0f;
        fadeDuration = temp2;
        fadeElapsed = temp2;
        D_800931F8 = 0;
        return;
    }
    if (fadeReverse == 0) {
      s32 var_v0_1;
        temp_fv1 = (s32) ((fadeElapsed / fadeDuration) * D_80025CD8);
        D_8009B5F0 = (s16) temp_fv1;
        var_v0_1 = (s32) ((f32) (s16) temp_fv1 * fadeScale);
      D_8009B5F0 = (s16) var_v0_1;
    } else {
      s32 var_v0_2;
        var_v0_2 = 0xFF - (s32) ((fadeElapsed / fadeDuration) * D_80025CDC);
      D_8009B5F0 = (s16) var_v0_2;
    }
}

