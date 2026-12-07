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

extern u8 racePhysicsActive;

/* While race physics runs, adds delta/8 to the 10-bit angle stored at obj+0xBC. */ void func_80040AA8(s32 delta, void *obj) {
    if (racePhysicsActive != 0) {
        M2C_FIELD(obj, u16 *, 0xBC) = (u16) ((M2C_FIELD(obj, u16 *, 0xBC) + (delta >> 3)) & 0x3FF);
    }
}

