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

M2C_UNK updateSpeedGauge();                            /* extern */
M2C_UNK updateObjectPulseEffect();                            /* extern */
M2C_UNK advanceObjectEffectCounter();                            /* extern */
M2C_UNK updateRacerEffectTimers();                            /* extern */
M2C_UNK updateObjectTransform();                            /* extern */

/* Runs the update for the object's current effect mode (stored at 0x24A); unknown modes do nothing. */ void func_8006EA90(void *object) {
    u16 mode;

    mode = M2C_FIELD(object, u16 *, 0x24A);
    switch (mode) {
    case 1:
        updateSpeedGauge();
        return;
    case 2:
        updateObjectPulseEffect();
        return;
    case 5:
        advanceObjectEffectCounter(object);
        return;
    case 6:
        updateRacerEffectTimers();
        return;
    case 7:
        updateObjectTransform();
        /* fallthrough */
    case 12:
    default:
        return;
    }
}

