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

M2C_UNK drainRacerEffectState();                            /* extern */

/* Drains the racer's current effect state to idle, then sets the state to 11 and resets the flag at 0x254 and the counter at 0x258. */ void func_800716B0(void *racer) {
    drainRacerEffectState();
    M2C_FIELD(racer, s16 *, 0x24A) = 0xB;
    M2C_FIELD(racer, s8 *, 0x254) = 1;
    M2C_FIELD(racer, s16 *, 0x258) = 3;
}

