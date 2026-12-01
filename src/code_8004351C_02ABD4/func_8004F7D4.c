#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800B8450;
extern s32 D_800B8454;
extern s16 D_800B8530;
extern s16 D_800B8532;
extern s16 D_800B8534;
extern s16 D_800B8538;
extern s16 D_800B853E;
extern s16 D_800B8540;
extern s16 D_800B8542;
extern s16 D_800B8544;
extern s16 D_800B854C;
extern s16 D_800B854E;

s32 func_8004F7D4(void) {
    s32 var_v0_2;
    s32 var_v0_3;

    if (D_800B854C >= 0x100) {
        if (D_800B8454 >= D_800B8540) {
            var_v0_2 = D_800B8532 < D_800B8454;
            goto block_5;
        }
    } else {
        if (D_800B8450 >= D_800B853E) {
            var_v0_2 = D_800B8530 < D_800B8450;
block_5:
            if (var_v0_2 == 0) {
                if (D_800B854E >= 0x100) {
                    if (D_800B8454 >= D_800B8544) {
                        var_v0_3 = D_800B8538 < D_800B8454;
                        goto block_11;
                    }
                } else {
                    if (D_800B8450 >= D_800B8542) {
                        var_v0_3 = D_800B8534 < D_800B8450;
block_11:
                        if (var_v0_3 == 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

