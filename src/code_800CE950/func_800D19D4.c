#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern M2C_UNK D_800C2EC0;

/* Stores three 16-bit environment values (x, y, z) in the fourth environment vector slot used by setCourseEnvironment. */ void func_800D19D4(s16 x, s16 y, s16 z) {
    M2C_FIELD(&D_800C2EC0, s16 *, 0) = x;
    M2C_FIELD(&D_800C2EC0, s16 *, 2) = y;
    M2C_FIELD(&D_800C2EC0, s16 *, 4) = z;
}

