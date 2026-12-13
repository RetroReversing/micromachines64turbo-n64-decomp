#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
extern s32 func_800750F0(u64, u64);
extern s64 doubleToFixed64(f64);
extern f64 int64ToDouble(u64);
extern u64 osGetTime(void);
extern f64 gTimeBaseScale;
extern s32 gTimeBaseHi;
extern s32 gTimeBaseLo;
extern u8 gTimeBaseCaptured;

typedef union { u64 q; struct { u32 hi, lo; } w; } U64;
typedef union { s64 q; struct { s32 hi, lo; } w; } SplitTime;

/* Captures the console's current time once, converting it to seconds and storing it as a 64-bit fixed-point time base in gTimeBaseHi/gTimeBaseLo. */ void func_80066D30(void) {
    U64 now;
    SplitTime fixedTime;
    f64 seconds, scaled;
    if (gTimeBaseCaptured == 0) {
        now.q = osGetTime();
        if (func_800750F0(now.q, 0) > 0) {
            seconds = int64ToDouble(now.q);
        } else {
            seconds = 2.0 * int64ToDouble((now.q & 1) | (now.q >> 1));
        }
        scaled = seconds * gTimeBaseScale;
        fixedTime.q = doubleToFixed64(scaled);
        gTimeBaseHi = fixedTime.w.hi;
        gTimeBaseLo = fixedTime.w.lo;
        gTimeBaseCaptured = 1;
    }
}

