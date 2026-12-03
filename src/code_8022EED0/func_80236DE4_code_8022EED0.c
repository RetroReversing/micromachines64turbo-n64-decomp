#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { s32 f0; u8 pad[56]; } Slot_80257B10;
extern Slot_80257B10 D_80257B10[];
extern u8 D_8025A5E8;

s32 func_80236DE4_code_8022EED0(void) {
    s32 var_a0;
    s32 var_a1;
    s32 var_v1;
    int temp;

    var_a1 = 1;
    var_a0 = 0;
    if (D_8025A5E8 != 0) {
        do {
            temp = -(D_80257B10[(var_a0 & 0xFF)].f0 == 0);
            var_a1 &= temp;
            var_a0 += 1;
        } while ((var_a0 & 0xFF) != D_8025A5E8);
    }
    return var_a1 & 0xFF;
}

