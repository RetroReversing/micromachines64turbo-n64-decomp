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

M2C_UNK dispatchRacerEffectState();                            /* extern */

/* Counts down the racer's effect timer at 0x258 and dispatches the effect state when it expires. */ void func_80071924(void *racer) {
    u16 timer;

    timer = M2C_FIELD(racer, u16 *, 0x258) - 1;
    M2C_FIELD(racer, u16 *, 0x258) = timer;
    if ((timer << 0x10) == 0) {
        dispatchRacerEffectState();
    }
}

