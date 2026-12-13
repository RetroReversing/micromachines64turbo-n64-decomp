#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern f64 gElapsedSecsScale;
extern u64 gAccumulatedTime[1];
extern u64 gTimeBaseHi;
extern s8 gTimeBaseCaptured;
extern u64 osGetTime(void);
extern s32 func_800750F0(u64, u64);
extern f64 int64ToDouble(u64);
extern s64 doubleToFixed64(f64);

/* Adds the time elapsed since gTimeBaseHi to the accumulated 64-bit timer, then clears gTimeBaseCaptured. */
void func_80066E04(void) {
    u64 nowTicks;
    u32 scratch;
    u64 *accumTime;
    u64 *accumTimeAlias;
    f64 accumSecs, elapsedSecs, scaledNow, newAccum;

    nowTicks = osGetTime();
    accumTime = gAccumulatedTime;
    accumTimeAlias = &gAccumulatedTime[0];

    if (func_800750F0(accumTime[0], 0) > 0) {
        accumSecs = int64ToDouble(accumTime[0]);
    } else {
        accumSecs = int64ToDouble((accumTimeAlias[0] & 1) | (accumTimeAlias[0] >> 1));
        scratch = (u32)(accumSecs * (1.0 / 4294967296.0));
        accumSecs += accumSecs;
    }

    if (func_800750F0(nowTicks, 0) > 0) {
        elapsedSecs = int64ToDouble(nowTicks);
    } else {
        elapsedSecs = int64ToDouble((nowTicks & 1) | (nowTicks >> 1));
        scratch = (u32)(elapsedSecs * (1.0 / 4294967296.0));
        elapsedSecs += elapsedSecs;
    }

    scaledNow = elapsedSecs * gElapsedSecsScale;

    if (func_800750F0(gTimeBaseHi, 0) > 0) {
        elapsedSecs = scaledNow - int64ToDouble(gTimeBaseHi);
    } else {
        elapsedSecs = int64ToDouble((gTimeBaseHi & 1) | (gTimeBaseHi >> 1));
        elapsedSecs = scaledNow - (elapsedSecs + elapsedSecs);
    }

    newAccum = accumSecs + elapsedSecs;
    scratch = (u32)(accumSecs * (1.0 / 18446744073709551616.0));
    accumTime[0] = (u64)doubleToFixed64(newAccum);

    scratch = 0;
    gTimeBaseCaptured = scratch;
}

