#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800E803C(void *arg0) {
    s16 temp_v0;
    s16 var_a1;
    s32 var_v1;
    int temp;

    var_v1 = 0;
    var_a1 = 0;
    if (*(s32 *)((s8 *)arg0 + 0x87C) != 0) {
        s32 temp2;
        s32 value;
        s32 mask = 0xFFFF00;
        s32 magic = 0x100;

        for (;;) {
            temp2 = *(s32 *)((s8 *)arg0 + 0x87C);
            value = *(s32 *)((s8 *)((var_a1 * 0x30) + arg0) + 0x880);
            if ((value & mask) == magic) {
                var_v1 = 1;
            } else {
                temp_v0 = var_a1 + 1;
                do { var_a1 = temp_v0; } while (0);
                var_v1 = 0;
                if (temp_v0 != temp2) {
                    continue;
                }
            }
            break;
        }
    }
    return var_v1 & 0xFF;
}

