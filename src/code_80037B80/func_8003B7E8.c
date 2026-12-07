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

s32 approxVectorLength(s16, s16);                        /* extern */
s16 atan2Angle(s16, s16);                        /* extern */

/* Stores the length and angle of the object's 2D offset (fields 0x3C, 0x3E) in fields 0x88 and 0x90. */ void func_8003B7E8(void *obj) {
    M2C_FIELD(obj, s32 *, 0x88) = approxVectorLength(M2C_FIELD(obj, s16 *, 0x3C), M2C_FIELD(obj, s16 *, 0x3E));
    M2C_FIELD(obj, s16 *, 0x90) = atan2Angle(M2C_FIELD(obj, s16 *, 0x3C), M2C_FIELD(obj, s16 *, 0x3E));
}

