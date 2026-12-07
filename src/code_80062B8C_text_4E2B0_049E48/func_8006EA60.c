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

/* If particle is non-null, adds dx and dy to its two 16-bit offset fields at 0x10 and 0x12. */ void func_8006EA60(void *particle, s32 dx, s32 dy) {
    if (particle != NULL) {
        M2C_FIELD(particle, u16 *, 0x10) = (u16) (dx + M2C_FIELD(particle, u16 *, 0x10));
        M2C_FIELD(particle, u16 *, 0x12) = (u16) (dy + M2C_FIELD(particle, u16 *, 0x12));
    }
}

