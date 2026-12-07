#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
/* Stores value into each of the first count words starting at dst; does nothing when count is zero. */ void func_800FA7EC_code_800F784C(s32 *dst, s32 value, s32 count) {
    s32 *cursor;
    s32 index;

    cursor = dst;
    index = 0;
    if (count != 0) {
        do {
            cursor = &cursor[index];
            index += 1;
            *cursor = value;
        } while (index != count);
    }
}

