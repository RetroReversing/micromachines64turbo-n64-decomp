#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80093278;
extern u8 D_8009327B;

void func_80041250(s8 *arg0, s8 *arg1) {
    s32 base;
    s8 value;

    if ((u32)(D_80093278 - 1) < 10) {
        base = 1;
        *arg0 = 0;
        goto done;
    }
    if ((u32)(D_80093278 - 11) < 10) {
        value = 6;
        base = 11;
        goto store;
    }
    if ((u32)(D_80093278 - 21) < 10) {
        value = 1;
        base = 21;
        goto store;
    }
    if ((u32)(D_80093278 - 31) < 10) {
        value = 5;
        base = 31;
        goto store;
    }
    if ((u32)(D_80093278 - 51) < 10) {
        value = 2;
        base = 51;
        goto store;
    }
    if ((u32)(D_80093278 - 61) < 10) {
        value = 4;
        base = 61;
        goto store;
    }
    if ((u32)(D_80093278 - 71) < 10) {
        value = 3;
        base = 71;
store:
        *arg0 = value;
    }
done:
    *arg1 = D_8009327B - base;
}
