#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

/* Converts the three f32 components of src to s32 fixed point in dst, scaling each by 1 << fracBits. */
void func_80029FD4(void *src, void *dst, s32 fracBits) {
    f32 scale;

    scale = (f32) (1 << fracBits);
    M2C_FIELD(dst, s32 *, 0) = (s32) (scale * M2C_FIELD(src, f32 *, 0));
    M2C_FIELD(dst, s32 *, 4) = (s32) (scale * M2C_FIELD(src, f32 *, 4));
    M2C_FIELD(dst, s32 *, 8) = (s32) (scale * M2C_FIELD(src, f32 *, 8));
}

