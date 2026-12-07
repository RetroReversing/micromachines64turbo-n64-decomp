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

/* Resets a car's event state: sets the timer at 0x25A to 50 and clears the fields at 0x264 and 0x266 (the latter to -1). */ void func_8006F588(void *car) {
    M2C_FIELD(car, s16 *, 0x25A) = 0x32;
    M2C_FIELD(car, s16 *, 0x264) = 0;
    M2C_FIELD(car, s16 *, 0x266) = -1;
}

