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

s32 getRaceResultValue();                                /* extern */
M2C_UNK captureTimerValue(); /* extern */
M2C_UNK splitTimeDigits(M2C_UNK *);                   /* extern */
M2C_UNK initRaceStartGrid();                            /* extern */
M2C_UNK clearSfxChannelState();                            /* extern */
M2C_UNK initRacerRankOrder();                            /* extern */
M2C_UNK resetRaceStopwatch();                            /* extern */
M2C_UNK startFadeMessage(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK spawnRaceCountdownDisplay();                            /* extern */
s32 getCupRaceCount(u8);                              /* extern */
extern s32 gRaceMode;
extern u8 gAltSoundMode;
extern u16 D_8009326E;
extern u8 D_80093284;
extern u8 D_8009328E;
extern void *gameState;
extern s32 gRacerCount;
extern s32 racerSlotCount;
extern u16 lapDigit;
extern s8 raceSplitRecorded;
extern M2C_UNK D_800BD2D0;
extern M2C_UNK countdownTimeDigits;
extern M2C_UNK countdownSfxArmed;
extern s32 countdownTargetTime;
extern s32 raceSplitStartHi;
extern s32 raceSplitStartLo;
extern s8 countdownSfxDone;
extern s8 blinkLevel;
extern s8 blinkRising;
extern s16 D_800BD342;
extern M2C_UNK slideBannerFlags;
extern s8 placementSettled;
extern s8 raceStopwatchRunning;
extern s64 D_800BD2F8_S64;

/* Clears the countdown, blink and stopwatch state, sets the racer count and lap digit, and starts the race-start sound and the lap-finish check. */ void func_800665A8(s32 unusedArg0, s32 unusedArg1) {
    s32 sfxArmedFlag;
    s32 racerCount;
    u8 currentLap;

    raceStopwatchRunning = 0;
    M2C_FIELD(&slideBannerFlags, s8 *, 0) = 0;
    M2C_FIELD(&slideBannerFlags, s8 *, 1) = 0;
    M2C_FIELD(&slideBannerFlags, s8 *, 2) = 0;
    M2C_FIELD(&slideBannerFlags, s8 *, 3) = 0;
    blinkLevel = 0x32;
    blinkRising = 1;
    *(s64 *) &raceSplitStartHi = 0;
    raceSplitRecorded = 0;
    countdownSfxDone = 0;
    placementSettled = 0;
    D_800BD342 = 0;
    captureTimerValue(&D_800BD2D0);
    captureTimerValue(&countdownTimeDigits);
    lapDigit = D_8009326E;
    if (D_8009328E != 0) {
        racerCount = (s32) racerSlotCount >> 1;
    } else {
        racerCount = racerSlotCount;
    }
    gRacerCount = racerCount;
    resetRaceStopwatch();
    startFadeMessage(0, 0);
    if (gAltSoundMode != 0) {
        sfxArmedFlag = getRaceResultValue();
        *(s64 *)&countdownSfxArmed = (s64)sfxArmedFlag;
        if ((*(s32 *)&countdownSfxArmed != 0) || (countdownTargetTime != 0x7FFFFFFF)) {
            splitTimeDigits(&countdownTimeDigits);
        }
    }
    if (gRaceMode == 1) {
        initRaceStartGrid();
        if (gRacerCount != 2) {
            clearSfxChannelState();
        }
        if (gRaceMode != 1) {
            goto block_11;
        }
    } else {
block_11:
        if ((gAltSoundMode == 0) && (D_80093284 == 0)) {
            initRacerRankOrder();
        }
    }
    if (M2C_FIELD(gameState, u8 *, 0x70) == 0) {
        currentLap = M2C_FIELD(gameState, u8 *, 0x2951);
        if (currentLap == (getCupRaceCount(M2C_FIELD(gameState, u8 *, 0x2950)) - 1)) {
            spawnRaceCountdownDisplay();
        }
    }
}

