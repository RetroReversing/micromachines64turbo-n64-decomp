#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

s32 spawnRacerJitterEffect();
extern s32 gRaceObjectCount;
extern s32 freeObjectNodeCount;
extern char gRaceObjects[];

/* Spawns a jitter effect on each racer whose flags at 0x12E and 0x130 are both clear, once the race stage counter reaches 11. */ void func_800D0B98(void) {
    s32 racerIndex;
    s32 unusedV0;
    void *racer;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    if (freeObjectNodeCount >= 0xB) {
        racerIndex = 0;
        if (gRaceObjectCount > 0) {
            do {
                racer = (((((racerIndex * 4) + racerIndex) * 8) - racerIndex) * 0x10) + gRaceObjects;
                racerIndex += 1;
                if ((M2C_FIELD(racer, u8 *, 0x12E) == 0) && (M2C_FIELD(racer, u8 *, 0x130) == 0)) {
                    spawnRacerJitterEffect(racer);
                }
                
            } while (racerIndex < gRaceObjectCount);
        }
    }
}

