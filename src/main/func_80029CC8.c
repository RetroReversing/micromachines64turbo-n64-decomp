#include "decompdecomp_sync_79a72b853d8838a137ae.h"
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

void func_80029CC8(f32 arg0, void *arg1, void *arg2, void *arg3) {
    f32 temp_fv1;

    temp_fv1 = (*(f32 *)((s8 *)arg1 + 0));
    (*(f32 *)((s8 *)arg3 + 0)) = (f32) ((arg0 * ((*(f32 *)((s8 *)arg2 + 0)) - ((*(f32 *)((s8 *)arg1 + 0))))) + ((*(f32 *)((s8 *)arg1 + 0))));
    (*(f32 *)((s8 *)arg3 + 4)) = (f32) ((arg0 * ((*(f32 *)((s8 *)arg2 + 4)) - ((f32)((*(f32 *)((s8 *)arg1 + 4)))))) + ((f32)((*(f32 *)((s8 *)arg1 + 4)))));
    (*(f32 *)((s8 *)arg3 + 8)) = (f32) ((arg0 * ((*(f32 *)((s8 *)arg2 + 8)) - ((*(f32 *)((s8 *)arg1 + 8))))) + ((*(f32 *)((s8 *)arg1 + 8))));
}

