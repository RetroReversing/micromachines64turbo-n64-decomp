#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_80025CD0;
extern f32 D_80025CD4;
extern f32 D_80025CD8;
extern f32 D_80025CDC;
extern s8 D_800931F8;
extern f32 D_800931FC;
extern s16 D_8009B5F0;
extern f32 D_8009B5F4;
extern f32 D_8009B5F8;
extern u8 D_8009B5FC;

void func_8002B514(void) {
    f32 temp_fv0;
    s32 temp_fv1;
    s32 var_v0;
    f32 temp;
    float temp2;

    if (D_8009B5F4 == 0.0f) {
        D_8009B5F0 = 0;
        D_800931F8 = 0;
        return;
    }
    D_800931F8 = 1;
    temp = D_800931FC + D_80025CD0;
    temp_fv0 = temp;
    D_800931FC = temp_fv0;
    if (D_8009B5F4 < temp_fv0) {
        if (D_8009B5FC == 0) {
            D_8009B5F0 = (s16) (s32) (D_8009B5F8 * D_80025CD4);
        } else {
            D_8009B5F0 = 0;
        }
        temp2 = 0.0f;
        D_8009B5F4 = temp2;
        D_800931FC = temp2;
        D_800931F8 = 0;
        return;
    }
    if (D_8009B5FC == 0) {
      s32 var_v0_1;
        temp_fv1 = (s32) ((D_800931FC / D_8009B5F4) * D_80025CD8);
        D_8009B5F0 = (s16) temp_fv1;
        var_v0_1 = (s32) ((f32) (s16) temp_fv1 * D_8009B5F8);
      D_8009B5F0 = (s16) var_v0_1;
    } else {
      s32 var_v0_2;
        var_v0_2 = 0xFF - (s32) ((D_800931FC / D_8009B5F4) * D_80025CDC);
      D_8009B5F0 = (s16) var_v0_2;
    }
}

