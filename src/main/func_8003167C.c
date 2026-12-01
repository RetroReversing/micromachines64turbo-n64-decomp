#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif
extern M2C_UNK D_800939A4;
extern M2C_UNK D_800939A8;

s32 func_8003167C(s32 arg0) {
    s32 var_a1;
    s32 var_v1;

    do { var_v1 = 0; } while (0);
    var_a1 = var_v1 * 8;
loop_1:
    if (arg0 != *((M2C_UNK *)((s8 *)&D_800939A4 + var_a1))) {
        var_v1 += 1;
        var_a1 = var_v1 * 8;
        if (var_v1 >= 0xA) {
            return -1;
        }
        goto loop_1;
    }
    return *((M2C_UNK *)((s8 *)&D_800939A8 + var_a1));
}

