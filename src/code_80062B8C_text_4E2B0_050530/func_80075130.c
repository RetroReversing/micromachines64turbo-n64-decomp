#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
extern f64 gFixed64UnitScale;
extern f64 gFixed64HighLimit;
extern f64 gFixed64NegLimit;
extern f64 gFixed64FracPosLimit;
s32 func_800750F0(u64, u64);
f64 int64ToDouble(s64);

/* Converts a double to a 64-bit fixed-point value: whole part in the high word, fraction in the low word, with the period folded out first. */ s64 func_80075130(f64 arg0) {
    u64 fixedValue;
    u32 fracPart;
    s32 wholePart;
    f64 scaled;

    if (arg0 < 0.0) return 0;
    scaled = arg0 / gFixed64UnitScale;
    if (gFixed64HighLimit <= scaled) goto hi_big;
    wholePart = (s32)scaled;
    goto hi_done;
hi_big:
    wholePart = ((s32)(scaled - gFixed64HighLimit)) | 0x80000000;
hi_done:
    fixedValue = (u64)(u32)wholePart;
    fixedValue <<= 32;
    if (func_800750F0(fixedValue, 0) > 0) {
        arg0 = arg0 - int64ToDouble(fixedValue);
    } else {
        arg0 = arg0 - 2.0 * int64ToDouble((fixedValue & 1) | (fixedValue >> 1));
    }
    if (arg0 < 0.0) {
        f64 absValue = -arg0;
        if (gFixed64NegLimit <= absValue) goto w_big_neg;
        fracPart = (s32)absValue;
        goto w_done;
w_big_neg:
        fracPart = (s32)(absValue - gFixed64NegLimit);
        fracPart |= 0x80000000;
w_done:
        fixedValue -= fracPart;
    } else {
        if (gFixed64FracPosLimit <= arg0) goto w_big_pos;
        fracPart = (s32)arg0;
        goto w_done2;
w_big_pos:
        fracPart = (s32)(arg0 - gFixed64FracPosLimit);
        fracPart |= 0x80000000;
w_done2:
        fixedValue += fracPart;
    }
    return fixedValue;
}

