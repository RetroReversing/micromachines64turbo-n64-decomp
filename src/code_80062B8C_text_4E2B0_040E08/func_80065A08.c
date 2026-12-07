#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
s32 func_800750F0(u64, u64);
s64 doubleToFixed64(f64);
f64 int64ToDouble(s64);
u64 osGetTime(void);
extern f64 gTimerScale;

typedef struct {
    s64 value;
    s32 pad[4];
} Timer;

/* Captures the current time as a fixed-point timer value and clears the timer's two spare words. */ void func_80065A08(Timer *timer) {
    u64 now = osGetTime();
    f64 seconds;
    if (func_800750F0(now, 0) > 0) {
        seconds = int64ToDouble(now);
    } else {
        seconds = int64ToDouble((now & 1) | (now >> 1));
        seconds = seconds * 2.0;
    }
    timer->value = doubleToFixed64(seconds * gTimerScale);
    *(u64 *)&timer->pad[0] = 0;
    *(u64 *)&timer->pad[2] = 0;
}

