#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK normalizeVec3(void *, void *);              /* extern */
s32 fixedSin12(s32);                             /* extern */
s32 fixedCos12(s32);                             /* extern */
extern s32 gHeadingAngle;
extern s32 gElevationAngle;
extern f32 D_800CD8C0;
extern f32 D_800CD8C4;
extern f32 D_800CD8C8;
extern s16 D_8011EB50;
extern s16 D_8011EB52;

/* Builds a view vector from the heading and elevation angles, scales it, transforms it in place with normalizeVec3, then stores its X and Z components as s16 values. */ void func_800DE314(void *arg0) {
    f32 vectorScale;

    M2C_FIELD(arg0, f32 *, 0) = (f32) -((f32) (fixedSin12(gHeadingAngle) * 0x10) / (vectorScale = D_800CD8C0));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((f32) (fixedCos12(gHeadingAngle) * 0x10) / vectorScale);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (((f32) (fixedSin12(0x400 - gElevationAngle) * 0x10) / vectorScale) * D_800CD8C4);
    normalizeVec3(arg0, arg0);
    D_8011EB50 = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0) * D_800CD8C8);
    D_8011EB52 = (s16) (s32) (M2C_FIELD(arg0, f32 *, 4) * D_800CD8C8);
}

