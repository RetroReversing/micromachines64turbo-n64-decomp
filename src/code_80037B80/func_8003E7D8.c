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

M2C_UNK swapRacerDoubleBuffer(void);                         /* extern */

/* Swaps the racer's double buffer when its state and the requested mode call for it. */ void func_8003E7D8(void *racer, s32 mode) {
    s16 state;
    s16 currentState;
    s32 needSwap;
    int notSwapState;

    state = M2C_FIELD(racer, s16 *, 0x11C);
    if ((state != 5) & (state != 0x11)) {
        if (mode == 6) {
            notSwapState = (state != 6) & (state != 0xA);
            needSwap = notSwapState;
        } else {
            currentState = M2C_FIELD(racer, s16 *, 0x11C);
            needSwap = (currentState == 6) | (currentState == 0xA);
        }
        if (needSwap != 0) {
            swapRacerDoubleBuffer();
        }
    }
}

