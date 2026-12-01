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

extern f64 D_80025CE0;
extern M2C_UNK D_800931E8;
extern f32 D_8009B600;
extern f32 D_8009B604;
extern f32 D_8009B608;
extern f32 D_8009B60C;

void func_8002C3A0(void) {
    D_8009B600 = (f32) ((f64) M2C_FIELD(&D_800931E8, s16 *, 0) / D_80025CE0);
    D_8009B604 = (f32) ((f64) M2C_FIELD(&D_800931E8, s16 *, 2) / D_80025CE0);
    D_8009B608 = (f32) ((f64) M2C_FIELD(&D_800931E8, s16 *, 8) / D_80025CE0);
    D_8009B60C = (f32) ((f64) M2C_FIELD(&D_800931E8, s16 *, 0xA) / D_80025CE0);
}

