#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Parses two hex digits (0-9, uppercase A-F) at str into one byte; returns 0 if a character is not a hex digit. */
s32 func_8023EAEC_code_8022EED0(s32 str) {
    s32 result, shifted;
    s8 digitIdx;

    result = 0;
    digitIdx = 0;
    do {
        u8 ch;
        s32 letterBase;

        shifted = result << 4;
        ch = *(u8 *)(str + digitIdx);
        result = ((u32)shifted >> 4) << 4;
        if ((u32)(ch - 0x30) < 10U) {
            {s32 off = shifted + 0xD0; result = ch + off;}
            goto next;
        }

        if ((u32)(*(u8 *)(str + digitIdx) - 0x41) >= 6U) return 0;
        letterBase = result + 0xC9;
        result = *(u8 *)(str + digitIdx) + letterBase;
    next:
        ++digitIdx;
    } while ((u8)digitIdx < 2);
    return (u8)result;
}
