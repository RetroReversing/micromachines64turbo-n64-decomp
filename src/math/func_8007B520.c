#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
s32 buildLookAtReflectF(void *a0, s32 a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
s32 guMtxF2L(void *a0, s32 a1);

/* Builds a reflection look-at matrix in a float temp, then converts it to the fixed-point Mtx at m. */
void func_8007B520(s32 m, s32 lookAt, s32 eyeX, s32 eyeY, f32 eyeZ, f32 atX, f32 atY, f32 atZ, f32 upX, f32 upY, f32 upZ) {
    s32 lookAtF[16];

    buildLookAtReflectF(lookAtF, lookAt, eyeX, eyeY, eyeZ, atX, atY, atZ, upX, upY, upZ);
    guMtxF2L(lookAtF, m);
}
