#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
void splitTimeDigits(void *);
s32 func_800750F0(u64, u64);
s64 doubleToFixed64(f64);
f64 int64ToDouble(u64);
u64 osGetTime(void);
extern f64 gStopwatchTickScale;
extern u8 placementSettled;

/* Updates a race stopwatch's elapsed time: the current time scaled from osGetTime, minus its start and offset values, stored as a fixed-point s64 in +8. */
void func_80065D74(void *stopwatch) {
  u64 now;
  f64 nowF, scaled, elapsed;
  s64 elapsedFixed;

  now = osGetTime();
  nowF = (f64)now;
  elapsed = nowF * gStopwatchTickScale;

  elapsed -= (f64)*(u64 *)stopwatch;
  elapsed -= (f64)*(u64 *)((char *)stopwatch + 0x10);

  elapsedFixed = doubleToFixed64(elapsed);
  *(s64 *)((char *)stopwatch + 8) = elapsedFixed;
  if (placementSettled == 0) {
    splitTimeDigits(stopwatch);
  }
}

