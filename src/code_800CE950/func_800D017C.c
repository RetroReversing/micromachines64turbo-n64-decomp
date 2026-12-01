#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern s32 D_800AD208;
typedef struct { u8 f0; u8 pad[623]; } Slot_802082D6;
extern Slot_802082D6 D_802082D6[];

s32 func_800D017C(s32 arg0) {
    u8 __repair_frame[8];
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;
    s32 temp;

    var_a1 = 0;
    var_v1 = 0;
    loop_goto_1:
    {
 if (D_800AD208 > 0) {
        do {
            temp = arg0 & 0xFE;
            if ((temp != (var_v1 & 0xFE)) && (D_802082D6[var_v1].f0 == 0)) {
                var_a1 = 1;
            }
            var_v1 += 1;
            
        } while (var_v1 < D_800AD208);
    }
    }
    if (0)
    {
        goto loop_goto_1;
    }
    return var_a1 ^ 1;
}


