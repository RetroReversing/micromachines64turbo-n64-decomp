#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8023F3A8_code_8022EED0(s32, s32);
extern u8 D_800BCFA8[2];
extern u8 D_800BCFA9;

s32 func_8023F690_code_8022EED0(u8 arg0, s32 arg1)
{
    s8 i;
    s32 attempts;
    s32 bound;
    u8 value;
    u8 *pair;

    attempts = 3;
    if (arg0) {
        attempts = 4;
    }
    value = D_800BCFA9;
    i = 0;
    if (attempts != 0) {
        pair = D_800BCFA8;
        bound = attempts;
        do {
            if (func_8023F3A8_code_8022EED0(arg0, arg1) & 0xFF) {
                pair[0] = pair[1];
                pair[1] = value;
                return 1;
            }
            i++;
        } while (i < bound);
    }
    D_800BCFA9 = value;
    return 0;
}

