#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern void *D_80096A0C;
s32 func_8023C160_code_8022EED0(void) {
    u8 __repair_frame[1];
    s32 var_a1, var_a2, var_v1;
    u8 temp_a0;
    var_v1 = 0;
    var_a2 = 0;
    for (var_a1 = 0; var_a1 < (s32) (*((u8 *) (((s8 *) D_80096A0C) + 0x6E))); var_a1++) {
        temp_a0 = (*((u8 *) (((s8 *) D_80096A0C) + var_a1 + 0x75)));
        switch (temp_a0) {
            case 5:
            case 0x11:
                break;
            case 6:
            case 0xA:
                var_v1 += 1;
                break;
            default:
                var_a2 += 1;
                break;
        }
    }
    return (var_v1 == 0) | (var_a2 == 0);
}

