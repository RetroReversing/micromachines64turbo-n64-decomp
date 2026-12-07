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

s32 fixedSin12();
s32 updateRacerModeHandler();
s32 integrateRacerPosition();

/* Advances a racer through its intro: first a 50-frame wobble that rises, then a descent that hands off to the mode handler once it reaches the threshold. */ void func_800555F4(void *racer) {
    s32 height;
    u16 frameCount;

    integrateRacerPosition(racer, M2C_FIELD(racer, s16 *, 0x16C));
    if (M2C_FIELD(racer, s16 *, 0x168) == 0) {
        M2C_FIELD(racer, s32 *, 0x28) = (s32) ((fixedSin12(M2C_FIELD(racer, s16 *, 0x16A)) / 512) + M2C_FIELD(racer, s32 *, 0x28));
        M2C_FIELD(racer, s16 *, 0x16A) = (s16) ((u16) M2C_FIELD(racer, s16 *, 0x16A) + 0x320);
        frameCount = M2C_FIELD(racer, u16 *, 0x16E) + 1;
        M2C_FIELD(racer, u16 *, 0x16E) = frameCount;
        if ((s16) frameCount == 0x32) {
            M2C_FIELD(racer, s16 *, 0x168) = 1;
        }
    } else {
        M2C_FIELD(racer, s16 *, 0x16C) = (s16) ((u16) M2C_FIELD(racer, s16 *, 0x16C) + 0x20);
        height = M2C_FIELD(racer, s32 *, 0x28) - 0x64;
        M2C_FIELD(racer, s32 *, 0x28) = height;
        if (height < M2C_FIELD(racer, s32 *, 0x170)) {
            updateRacerModeHandler(racer);
        }
    }
}

