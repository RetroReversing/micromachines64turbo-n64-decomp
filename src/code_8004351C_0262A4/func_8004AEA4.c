#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct {
    s16 m[3][3];
    s16 pad;
    s32 t[3];
} Mat;
extern Mat D_800B37E0;
extern f32 D_80026C10;
extern s32 D_800958F0;
extern s32 D_800958F4;
extern u16 D_800958F6;
extern s32 D_800958F8;
extern u16 D_800958FA;

s32 func_8004AEA4(s16 *arg0, s16 *arg1)
{
    s32 sp[3];
    s32 t0;
    s32 t1;
    s32 t2;

    sp[0] = ((D_800B37E0.m[0][0] * arg0[0] + D_800B37E0.m[0][1] * arg0[1] + D_800B37E0.m[0][2] * arg0[2]) >> 12) + D_800B37E0.t[0];
    sp[1] = ((D_800B37E0.m[1][0] * arg0[0] + D_800B37E0.m[1][1] * arg0[1] + D_800B37E0.m[1][2] * arg0[2]) >> 12) + D_800B37E0.t[1];
    sp[2] = ((D_800B37E0.m[2][0] * arg0[0] + D_800B37E0.m[2][1] * arg0[1] + D_800B37E0.m[2][2] * arg0[2]) >> 12) + D_800B37E0.t[2];
    if (sp[2] >= D_800958F0) {
        arg1[0] = (s16) (s32) (((f32) (D_800958F0 * sp[0]) / (f32) sp[2]) + (f32) D_800958F4);
        arg1[1] = (s16) (s32) (((f32) (D_800958F0 * sp[1]) / (f32) sp[2]) + (f32) D_800958F8);
    } else {
        arg1[0] = (s16) (((u16 *) sp)[1] + D_800958F6);
        arg1[1] = (s16) (((u16 *) sp)[3] + D_800958FA);
    }
    return (s32) ((f32) sp[2] / D_80026C10);
}

