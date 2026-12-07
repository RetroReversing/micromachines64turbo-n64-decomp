#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
extern f64 D_80027560;
extern f64 D_80027568;
extern f64 D_80027570;
extern f64 D_80027578;
s32 func_800750F0(u64, u64);
f64 int64ToDouble(s64);

/* Converts a double to a 64-bit fixed-point value: whole part in the high word, fraction in the low word, with the period folded out first. */ s64 func_80075130(f64 arg0) {
    u64 fixedValue;
    u32 fracPart;
    s32 wholePart;
    f64 scaled;

    if (arg0 < 0.0) return 0;
    scaled = arg0 / D_80027560;
    if (D_80027568 <= scaled) goto hi_big;
    wholePart = (s32)scaled;
    goto hi_done;
hi_big:
    wholePart = ((s32)(scaled - D_80027568)) | 0x80000000;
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
        if (D_80027570 <= absValue) goto w_big_neg;
        fracPart = (s32)absValue;
        goto w_done;
w_big_neg:
        fracPart = (s32)(absValue - D_80027570);
        fracPart |= 0x80000000;
w_done:
        fixedValue -= fracPart;
    } else {
        if (D_80027578 <= arg0) goto w_big_pos;
        fracPart = (s32)arg0;
        goto w_done2;
w_big_pos:
        fracPart = (s32)(arg0 - D_80027578);
        fracPart |= 0x80000000;
w_done2:
        fixedValue += fracPart;
    }
    return fixedValue;
}

