#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 D_80093264;
extern s32 D_80093270;
extern s32 D_80093278;
extern s32 D_800B8560;
extern s32 D_800B8564;
extern s32 D_800B8570;
extern s32 D_800B8578;
typedef struct { u8 f0; u8 pad[7]; } Slot_800B8584;
extern Slot_800B8584 D_800B8584[];
extern s32 D_800B8648;

void func_80052620(void) {
    s32 var_a0;
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0;
    do {
        D_800B8584[(var_v1 * 2) + var_v1].f0 = 0;
        var_v1 += 1;
        
    } while (var_v1 < 8);
    D_800B8578 = 0;
    D_800B8648 = 0;
    D_800B8560 = 0;
    D_800B8564 = -1;
    var_a0 = 0xC;
    if (D_80093278 == 0x18) {
        goto half;
    }
    if (D_80093278 < 0x19) {
        goto skip;
    }
    if (D_80093278 != 0x23) {
        goto skip;
    }
half:
    var_a0 = var_a0 / 2;
skip:
    ;
    if ((D_80093264 == 1) && (D_80093270 >= 4)) {
        D_800B8570 = (s32) (var_a0 * 3) / (s32) D_80093270;
        return;
    }
    D_800B8570 = var_a0;
}
