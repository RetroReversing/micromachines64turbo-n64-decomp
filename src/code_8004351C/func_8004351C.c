#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800476F0();
s32 func_800477F8();
extern s32 D_800B2D54;
extern s32 D_800B2D58;
extern s32 D_800B2D5C;
extern u32 D_800B2D74;
extern s32 D_800B3000;
extern s32 D_800B3004;
extern s32 D_800B3008;
extern char D_80209528[];

s32 func_8004351C(void) {
    s32 var_s1;
    s32 var_s2;
    u32 var_s0;
    void *temp_a1;

    func_800476F0();
    D_800B3004 = 0;
    D_800B3008 = 0;
    D_800B3000 = 0;
    var_s2 = D_800B2D5C;
    var_s0 = 0;
    var_s1 = 0;
    if (var_s0 < D_800B2D74) {
        do {
            temp_a1 = (D_800B3004 * 0x18) + D_80209528;
            D_800B3004 += 1;
            if (*(u8 *)(D_800B2D58 + var_s0) != 0) {
                var_s2 = func_800477F8(var_s2, temp_a1);
            } else {
                func_800477F8(D_800B2D54, temp_a1);
            }
            var_s0 += 1;
            var_s1 += 1;
        } while (var_s0 < (u32) D_800B2D74);
    }
    return var_s1;
}

