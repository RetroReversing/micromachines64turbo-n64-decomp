#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

/* Linearly interpolates between two float 3-vectors by factor t and writes the result to outVec. */ void func_80029CC8(f32 t, void *fromVec, void *toVec, void *outVec) {
    f32 fromX;

    fromX = (*(f32 *)((s8 *)fromVec + 0));
    (*(f32 *)((s8 *)outVec + 0)) = (f32) ((t * ((*(f32 *)((s8 *)toVec + 0)) - ((*(f32 *)((s8 *)fromVec + 0))))) + ((*(f32 *)((s8 *)fromVec + 0))));
    (*(f32 *)((s8 *)outVec + 4)) = (f32) ((t * ((*(f32 *)((s8 *)toVec + 4)) - ((f32)((*(f32 *)((s8 *)fromVec + 4)))))) + ((f32)((*(f32 *)((s8 *)fromVec + 4)))));
    (*(f32 *)((s8 *)outVec + 8)) = (f32) ((t * ((*(f32 *)((s8 *)toVec + 8)) - ((*(f32 *)((s8 *)fromVec + 8))))) + ((*(f32 *)((s8 *)fromVec + 8))));
}

