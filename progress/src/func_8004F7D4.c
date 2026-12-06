/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 racerTargetX;
extern s32 racerTargetZ;
extern s16 D_800B8530;
extern s16 D_800B8532;
extern s16 D_800B8534;
extern s16 D_800B8538;
extern s16 D_800B853E;
extern s16 D_800B8540;
extern s16 D_800B8542;
extern s16 D_800B8544;
extern s16 targetAxisSelect;
extern s16 racerAbsLineSlopeB;

s32 func_8004F7D4(void) {
    s32 var_v0_2;
    s32 var_v0_3;

    if (targetAxisSelect >= 0x100) {
        if (racerTargetZ >= D_800B8540) {
            var_v0_2 = D_800B8532 < racerTargetZ;
            goto block_5;
        }
    } else {
        if (racerTargetX >= D_800B853E) {
            var_v0_2 = D_800B8530 < racerTargetX;
block_5:
            if (var_v0_2 == 0) {
                if (racerAbsLineSlopeB >= 0x100) {
                    if (racerTargetZ >= D_800B8544) {
                        var_v0_3 = D_800B8538 < racerTargetZ;
                        goto block_11;
                    }
                } else {
                    if (racerTargetX >= D_800B8542) {
                        var_v0_3 = D_800B8534 < racerTargetX;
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
