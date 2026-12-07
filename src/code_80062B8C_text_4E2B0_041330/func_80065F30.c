#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 splitTimeDigits(void *, s32, s32, u32);
extern s8 raceSplitRecorded;
extern s32 raceStopwatchHi;
extern s32 raceSplitTimeHi;
extern s32 raceSplitStartHi;
extern u32 raceSplitStartLo;

/* Computes the 64-bit time since the last split into raceSplitTime, passes it to the callee, then stores the current stopwatch as the new split start. */ void func_80065F30(void)
{
    s32 *splitTime = &raceSplitTimeHi;
    s32 *stopwatch = &raceStopwatchHi;
    s32 *splitTimeLo = (s32 *)((char *)splitTime + 4);
    char *stopwatchLo = (char *)stopwatch + 4;
    s32 hiWord;
    s32 loWord;
    s32 borrow;
    s32 startHi;
    s32 startLo;

    hiWord = *(s32 *)stopwatch;
    loWord = *(s32 *)stopwatchLo;
    startHi = raceSplitStartHi;
    startLo = raceSplitStartLo;
    borrow = (u32)loWord < (u32)startLo;
    loWord -= startLo;
    hiWord -= startHi;
    hiWord -= borrow;
    *splitTime = hiWord;
    *splitTimeLo = loWord;
    splitTimeDigits(splitTime - 2, borrow, startHi, startLo);
    hiWord = *(s32 *)stopwatch;
    loWord = *(s32 *)stopwatchLo;
    raceSplitStartHi = hiWord;
    raceSplitStartLo = loWord;
    raceSplitRecorded = 1;
}

