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

M2C_UNK playSfxAtPosition(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK dispatchRacerEffectState(void *);              /* extern */

/* Plays the near-miss sound while the racer's cue counter runs down, then hands off to the effect state dispatcher. */ void func_8006F740(void *arg0) {
    s16 cueFrames;

    if (M2C_FIELD(arg0, s16 *, 0x25A) < 0xFA) {
        M2C_FIELD(arg0, s16 *, 0x264) = 0x14;
        cueFrames = M2C_FIELD(arg0, s16 *, 0x258);
        if (cueFrames > 0) {
            M2C_FIELD(arg0, s16 *, 0x258) = (s16) (cueFrames - 1);
            playSfxAtPosition(0x24, 0, 0x80, arg0 + 0xD4);
            return;
        }
        dispatchRacerEffectState(arg0);
    }
}

