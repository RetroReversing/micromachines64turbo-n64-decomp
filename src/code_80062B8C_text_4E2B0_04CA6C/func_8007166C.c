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

/* When the racer's flag at 0x258 is clear, counts down the effect timer at 0x25A and dispatches the effect state when it reaches zero. */ void func_8007166C(void *racer) {
    u16 timer;

    if (M2C_FIELD(racer, s16 *, 0x258) == 0) {
        timer = M2C_FIELD(racer, u16 *, 0x25A) - 1;
        M2C_FIELD(racer, u16 *, 0x25A) = timer;
        if ((timer << 0x10) == 0) {
            dispatchRacerEffectState();
        }
    }
}

