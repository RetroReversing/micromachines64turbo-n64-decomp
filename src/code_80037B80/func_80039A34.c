#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

M2C_UNK func_80028D08(M2C_UNK, s8 *, M2C_UNK);      /* extern */

/* Writes a signed decimal integer to dstAddr one character at a time, using piTransferChunked for each character. */ void func_80039A34(s32 value, M2C_UNK dstAddr) {
    s8 digitChar;
    u8 digit;
    s32 digitTotal;
    s32 divisor;
    s32 remaining;
    s32 i;
    s32 digitCount;

    remaining = value;
    if (remaining < 0) {
        digitChar = 0x2D;
        func_80028D08(dstAddr, &digitChar, 1);
        remaining = -remaining;
    }
    divisor = 1;
    digitCount = 1;
    if (remaining >= 0xA) {
        do {
            divisor *= 0xA;
            digitCount += 1;
        } while ((remaining / divisor) >= 0xA);
    }
    for (i = 0; i < digitCount; i += 1) {
        digit = remaining / divisor;
        digitChar = digit + 0x30;
        func_80028D08(dstAddr, &digitChar, 1);
        digitTotal = divisor * digit;
        divisor /= 0xA;
        remaining -= digitTotal;
    }
}

