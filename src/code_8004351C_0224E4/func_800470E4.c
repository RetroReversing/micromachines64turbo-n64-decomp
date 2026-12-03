#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern f64 D_80026AF8;
extern f64 D_80026B00;
extern f32 D_80026B08;
f32 func_80075A30(f32);
f32 func_80076950(f32);

void func_800470E4(s32 arg0, s32 arg1, f32 *arg2) {
    f64 k;
    f64 d;
    f32 sp[3];
    f32 t0;
    f32 t1;
    f32 s3;
    f32 s4;
    f32 s1;
    f32 fv0;
    s32 n0;
    s32 n1;

    n0 = -arg0;
    n1 = -arg1;
    t0 = (f32)((f64)(f32)n0 * (k = D_80026AF8) / (d = D_80026B00));
    s3 = func_80076950(t0);
    s4 = func_80075A30(t0);
    t1 = (f32)((f64)(f32)n1 * k / d);
    s1 = func_80076950(t1);
    fv0 = func_80075A30(t1);

    arg2[0] = 0.0f;
    arg2[1] = D_80026B08;
    arg2[2] = 0.0f;
    sp[0] = arg2[0];
    sp[1] = s4 * arg2[1] - s3 * arg2[2];
    sp[2] = s3 * arg2[1] + s4 * arg2[2];
    arg2[0] = fv0 * sp[0] - s1 * sp[1];
    arg2[1] = s1 * sp[0] + fv0 * sp[1];
    arg2[2] = sp[2];
    arg2[0] = -arg2[0];
    arg2[1] = -arg2[1];
    arg2[2] = -arg2[2];
}

