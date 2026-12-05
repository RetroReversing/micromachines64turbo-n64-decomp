#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80093274;
extern char D_800BD390[];
extern char D_800BD391[];
extern char D_802082D8[];
extern char D_802082E6[];
extern char D_802082EA[];

void func_80065FCC(void) {

    s32 temp_a0;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_a1;
    s32 var_t1;
    s32 var_t2;
    s32 var_t3;
    s32 temp_a2;
    s32 temp_t0;

    var_t3 = 0;
    do {
        var_t2 = 0;
        var_t1 = 0;
        if (var_t3 < (D_80093274 - 1)) {
            do {
                var_a1 = var_t1 & 0xFF;
                temp_a3 = *(D_800BD390 + var_a1);
                temp_t0 = *(D_800BD391 + var_a1);
                { s16 copy_0; copy_0=temp_a3; temp_a2 = copy_0 * 0x270; }
                if (*(D_802082D8 + temp_a2) == 0) {

                    { s16 copy_1; copy_1=temp_t0; temp_a0 = copy_1 * 0x270; }
                    if (*(D_802082D8 + temp_a0) == 0) {
                        if (*(s16 *)(D_802082E6 + temp_a2) > *(s16 *)(D_802082E6 + temp_a0)) {
                            {
                                do { var_t2 = 1;
                                *(D_800BD390 + var_a1) = *(D_800BD391 + var_a1);
                                *(D_800BD391 + var_a1) = temp_a3; } while (0);
                            }
                        } else {
                            { s16 copy_2; copy_2=temp_t0; temp_v1 = copy_2 * 0x270; }
                            { s16 copy_3; copy_3=temp_a3; temp_a0 = copy_3 * 0x270; }
                            if (*(s16 *)(D_802082E6 + temp_v1) == *(s16 *)(D_802082E6 + temp_a0)) {
                                if (*(s16 *)(D_802082EA + temp_a0) > *(s16 *)(D_802082EA + temp_v1)) {
                                    temp_v1 = var_t1 & 0xFF;
                                    temp_a0 = *(D_800BD390 + temp_v1);
                                    *(D_800BD390 + temp_v1) = *(D_800BD391 + temp_v1);
                                    *(D_800BD391 + temp_v1) = temp_a0;
                                    var_t2 = 1;
                                }
                            }
                        }
                    }
                }
                var_t1 += 1;
                do { var_a1 = var_t1 & 0xFF; } while (0);
            } while ((var_t1 & 0xFF) < (D_80093274 - 1));
        }
    } while (var_t2 & 0xFF);
}

