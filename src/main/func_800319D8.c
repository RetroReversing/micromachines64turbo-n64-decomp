#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s8 func_800319D8(s8 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a1;
    s32 var_a2;
    s32 var_v0;
    s8 temp_a0;

    var_a1 = arg1;
    var_a2 = arg2;
    temp_a0 = arg0 - 1;
    switch (temp_a0) {
    case 0:
        var_a2 = 0x23;
        break;
    case 1:
        var_a2 = 0x2C;
        break;
    case 2:
        var_a2 = 0xE;
        break;
    case 3:
        var_a2 = 0x15;
        break;
    case 4:
        var_a2 = 0x1C;
        break;
    case 5:
        var_a2 = 7;
        break;
    case 6:
        var_a2 = 0;
        break;
    }
    if ((arg0 << 0x18) == 0) {
        if ((var_a1 & 0xFF) == 9) {
            return 0x2A;
        }
        return -((var_a1 & 0xFF) != 0xA) | 0x2B;
    }
    if ((arg0 == 4) & ((var_a1 & 0xFF) == 9)) {
        var_a1 = 8;
    }
    temp_v0 = var_a1 & 0xFF;
    switch (temp_v0) {
    case 6:
        var_v0 = 0;
        break;
    case 5:
        var_v0 = 1;
        break;
    case 7:
        var_v0 = 2;
        break;
    case 8:
        var_v0 = 3;
        break;
    case 9:
        var_v0 = 4;
        break;
    case 10:
        var_v0 = 5;
        break;
    case 4:
        var_v0 = 6;
        break;
    default:
        return -1;
    }
    return (s8) (var_a2 + var_v0);
}

