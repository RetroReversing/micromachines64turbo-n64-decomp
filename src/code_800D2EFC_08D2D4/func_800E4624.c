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

/* Initialises a camera channel: stores value shifted left 8 bits, clears the two words after it and the byte at 0x10. */ /* Initialises a camera channel: stores value as 24.8 fixed point and clears the two accumulators and the flag byte at 0x10. */ s32 func_800E4624(void *channel, s32 value) {
    M2C_FIELD(channel, s32 *, 0) = (s32) (value << 8);
    M2C_FIELD(channel, s32 *, 4) = 0;
    M2C_FIELD(channel, s32 *, 8) = 0;
    M2C_FIELD(channel, s8 *, 0x10) = 0;
    return value;
}

