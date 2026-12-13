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

s32 enableAudioObjectMode();
s32 drainRacerEffectState();
void *popFreeObjectNode();
s32 setRacerTrackProbes();
extern s8 D_8009328C;
extern s32 D_80094458;
extern s32 currentRacerIndex;
extern char cameraState[];
extern s8 D_801252E9;
extern char gRaceObjects[];
extern s32 updateRaceMessage;

/* Allocates a race message with a 250-frame timer, shows its banner, and clears the current racer's counter. */ void func_800D1240(s16 mode) {
    void *racer;
    void *message;

    message = popFreeObjectNode();
    M2C_FIELD(message, s16 *, 0) = 9;
    M2C_FIELD(message, s32 **, 4) = &updateRaceMessage;
    M2C_FIELD(message, s16 *, 0xC) = 0xFA;
    M2C_FIELD(message, s8 *, 0xE) = 0;
    M2C_FIELD(message, s16 *, 0x10) = mode;
    setRacerTrackProbes(cameraState, 0x190, 0x190, 0x200, 0x46);
    D_801252E9 = 1;
    D_80094458 = -0x100;
    racer = (currentRacerIndex * 0x270) + gRaceObjects;
    M2C_FIELD(racer, s32 *, 0x28) = 0;
    drainRacerEffectState(racer);
    enableAudioObjectMode(racer);
    D_8009328C = 1;
}

