/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80093274;
extern char D_800BD390[];
extern char D_800BD391[];
extern char D_802082D8[];
extern char D_802082E6[];
extern char D_802082EA[];

void func_80065FCC(void) {
    s32 temp_a0;
    
    
    s32 temp_a2;
    s32 temp_v1;
    s32 var_a1;
    s32 var_t1;
    s32 var_t2;
    u8 temp_a3;
    u8 temp_a3_copy;
    u8 temp_t0;

    do {
        var_t2 = 0;
        var_t1 = 0;
        if ((D_80093274 - 1) > 0) {
            do { var_a1 = 0 & 0xFF; } while (0);
            do {
                temp_a3 = *(D_800BD390 + var_a1);
                temp_a3_copy = temp_a3;
                do { temp_t0 = *(D_800BD391 + var_a1); } while (0);
                temp_a2 = temp_a3_copy * 0x270;
                if (*(D_802082D8 + temp_a2) == 0) {
                    temp_a0 = temp_t0 * 0x270;
                    if (*(D_802082D8 + temp_a0) == 0) {
                        if (*(s16 *)(D_802082E6 + temp_a0) < *(s16 *)(D_802082E6 + temp_a2)) {
do {
                            do { var_t2 = 1;
                            *(D_800BD390 + var_a1) = *(D_800BD391 + var_a1);
                            *(D_800BD391 + var_a1) = temp_a3; } while (0);
} while (0);
} else {
                            temp_v1 = temp_t0 * 0x270;
                            temp_a0 = temp_a3 * 0x270;
                            if (*(s16 *)(D_802082E6 + temp_v1) == *(s16 *)(D_802082E6 + temp_a0)) {
                                if (*(s16 *)(D_802082EA + temp_v1) < *(s16 *)(D_802082EA + temp_a0)) {
                                    temp_v1 = var_t1 & 0xFF;
                                    var_t2 = 1;
                                    *(D_800BD390 + temp_v1) = *(D_800BD391 + temp_v1);
                                    *(D_800BD391 + temp_v1) = *(D_800BD390 + temp_v1);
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
