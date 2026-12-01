#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
typedef struct { u8 f0; u8 pad[35]; } Slot_80096574;
extern Slot_80096574 D_80096574[];
extern u8 D_800969F4;

u8 func_8005704C(void) {
    s32 temp_v1;
    s32 var_a1;
    s32 var_v0;
    s32 temp;

    var_a1 = 0;
for (;;)
{
    if (D_80096574[D_800969F4].f0 != 5) {
        temp_v1 = D_800969F4 + 1;
        var_v0 = temp_v1;
        if (temp_v1 < 0) {
            do { var_v0 = D_800969F4 + 0x20; } while (0);
        }
        temp = temp_v1 - (var_v0 & 0x1E0);
        D_800969F4 = temp;
        var_a1 += 1;
        if (var_a1 < 0x20) {
            continue;
        }
    }
break;
}
    return D_800969F4;
}

