#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 lcgRandomMod(M2C_UNK);
M2C_UNK updateSoundChannelVolume(s16, void *, s16);
M2C_UNK dispatchRacerEffectState(void *);

typedef struct {
    char pad0[0xB0];
    s16 mB0;
    u16 mB2;
    char padB4[0x22];
    u16 mD6;
    char padD8[0x2];
    u16 mDA;
    char padDC[0x2];
    u16 mDE;
    char padE0[0x156];
    s16 m236;
    char pad238[0x1A];
    s16 m252;
    char pad254[0x4];
    s16 m258;
    u16 m25A;
    void *m25C;
} Rec_func_80070380_arg0;

#define R ((Rec_func_80070380_arg0 *)arg0)

/* Advances the racer effect phase, reloads the random cooldown, ticks the countdown, and triggers the effect state when it reaches zero. */ void func_80070380(void *arg0) {
    s16 *countdown = &R->m258;
    u16 nextPhase;
    s32 randomValue;

    ((u16 *)R->m25C)[2] = R->mD6;
    ((u16 *)R->m25C)[3] = R->mDA;
    ((u16 *)R->m25C)[4] = R->mDE;
    nextPhase = R->m25A + 1;
    R->m25A = nextPhase;
    if ((s16)nextPhase != 0x10) {
        goto skip_reset;
    }
    R->m25A = 0;
skip_reset:
    if (R->mB0 == 0) {
        R->mB2 += 0x2BC;
        R->mB0 = 4;
    }
    *(u16 *)countdown -= 1;
    randomValue = lcgRandomMod(0x8000);
    ((s32 **)countdown)[1][4] = randomValue / 800U + 0x50;
    updateSoundChannelVolume(R->m236, arg0 + 0xD4, R->m252);
    if (*countdown == 0) {
        dispatchRacerEffectState(arg0);
    }
}

