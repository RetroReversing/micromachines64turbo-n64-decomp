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

M2C_UNK func_80029B4C(void *, void *);              /* extern */
s32 func_800494A0(s32);                             /* extern */
s32 func_80049530(s32);                             /* extern */
extern s32 D_800974B0;
extern s32 D_800974B4;
extern f32 D_800CD8C0;
extern f32 D_800CD8C4;
extern f32 D_800CD8C8;
extern s16 D_8011EB50;
extern s16 D_8011EB52;

void func_800DE314(void *arg0) {
    f32 temp_fs0;

    M2C_FIELD(arg0, f32 *, 0) = (f32) -((f32) (func_800494A0(D_800974B0) * 0x10) / (temp_fs0 = D_800CD8C0));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((f32) (func_80049530(D_800974B0) * 0x10) / temp_fs0);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (((f32) (func_800494A0(0x400 - D_800974B4) * 0x10) / temp_fs0) * D_800CD8C4);
    func_80029B4C(arg0, arg0);
    D_8011EB50 = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0) * D_800CD8C8);
    D_8011EB52 = (s16) (s32) (M2C_FIELD(arg0, f32 *, 4) * D_800CD8C8);
}

