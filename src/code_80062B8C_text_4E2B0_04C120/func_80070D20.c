#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to initRacerEventObjects (matched), with its names changed by decompdecomp */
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

s32 playSfxAtPosition();
s32 startRacerSceneEvent();
extern s32 gRaceObjectCount;
extern char gRaceObjects[];

/* For each race object that is not in a special state, plays a sound at it and starts its scene event. */ void func_80070D20(void) {
    s32 i;
    s32 var_v0;
    void *racer;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    i = 0;
    if (gRaceObjectCount > 0) {
        do {
            racer = (((((i * 4) + i) * 8) - i) * 0x10) + gRaceObjects;
            if ((M2C_FIELD(racer, u8 *, 0x12E) == 0) && (M2C_FIELD(racer, u8 *, 0x130) == 0)) {
                playSfxAtPosition(0x31, 0, 0x80, racer + 0xD4);
                startRacerSceneEvent(racer);
            }
            i += 1;
            
        } while (i < gRaceObjectCount);
    }
}

