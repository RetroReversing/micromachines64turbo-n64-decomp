#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
void captureTimerValue(M2C_UNK *);
void splitTimeDigits(void *);
extern M2C_UNK raceStopwatch;
extern u8 raceStopwatchHi[];
extern s8 countdownBeepEnabled;
extern s8 countdownBeepReady;
extern s32 raceStopwatchSnapshot;
/* Captures the race stopwatch time, clears its split words and snapshot, and resets the countdown beep flags. */ void func_80066548(void) {
    captureTimerValue(&raceStopwatch);
    *(s64 *)raceStopwatchHi = 0;
    splitTimeDigits(raceStopwatchHi - 8);
    raceStopwatchSnapshot = 0;
    countdownBeepReady = 0;
    countdownBeepEnabled = 0;
}

