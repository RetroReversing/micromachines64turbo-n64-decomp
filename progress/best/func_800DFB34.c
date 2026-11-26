/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern short D_80094434;
extern short D_80094436;
s32 func_8005E520();
s32 func_800DF728();
extern char D_20899F0[];
extern s32 D_800C2E98;
extern s32 D_800C2EA4;
extern s32 D_800C2EB0;
extern u8 D_800C2EB4;
extern s16 D_8011AEA0;
extern s16 D_8011AEA2;
extern s16 D_8011AEA4;
extern char D_8011AEB0[];
extern char D_8011AEB8[];
extern char D_8011AEBA[];
extern char D_8011AEBC[];
extern char D_8011AEC0[];
extern char D_8011EAD0[];
extern char D_8011EB10[];
extern u16 D_8011EB50;
extern u16 D_8011EB52;
extern f32 D_80125010;

void func_800DFB34(s32 arg0) {
    s32 sp1C;
    s32 sp24;
    s32 *sp2C;
    u16 sp36;
    s32 sp3C;
    void *sp44;
    s32 sp54;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_a2;
    s16 temp_t0;
    s16 temp_v0_2;
    s32 temp_a3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s6;
    s32 var_v0;
    u8 temp_v1;

    temp_v0 = (arg0 & 0xFF) * 0x8C;
    sp2C = *(s32 *)(D_8011AEB0 + temp_v0);
    sp36 = 0;
    var_s0 = 0;
    temp_v0_2 = *(u16 *)(D_8011AEBC + temp_v0) - 5;
    D_8011AEA4 = temp_v0_2;
    temp_v0_3 = (s16) (s32) D_80125010 - temp_v0_2;
    var_s2 = 0;
    if (temp_v0_3 > 0) {
        if (temp_v0_3 < 0x64) {
            return;
        }
        goto block_4;
    }
    if ((D_8011AEA4 - (s16) (s32) D_80125010) >= 0x64) {
block_4:
        var_s6 = 0x14C;
        if (D_800C2EB4 != 0) {
            sp1C = D_800C2E98 - 0x1000;
            var_v0 = sp1C;
            if (sp1C < 0) {
                var_v0 = D_800C2E98 - 0xFE1;
            }
            var_s6 = ((var_v0 >> 5) * 2) + 0x14C;
            sp1C = (s32) D_800C2EA4 / 2;
            sp1C += D_80094434;
            sp24 = (s32) D_800C2EB0 / 2;
            sp24 += D_80094436;
        } else {
            sp24 = (s32) D_80094436;
            sp1C = (s32) D_80094434;
        }
        temp_s4 = var_s6 / 2;
        var_s3 = 0;
        do { sp3C = (arg0 & 0xFF) * 0x23; } while (0);
        do {
            var_s1 = 0;
            sp3C = sp3C * 4;
            sp44 = sp3C + D_8011AEC0;
            temp_v0_3 = var_s3 * 0xB;
            sp54 = (var_s3 - 5) * var_s6;
for (;;)
{
            temp_v1 = *(s32 *)((sp44 + temp_v0_3) + var_s1);
            if (temp_v1 != 0) {
                if (temp_v1 == 2) {
                    func_8005E520(D_20899F0, sp36, var_s2 & 0xFF, 0x20, 0x20);
                } else {
                    { s32 *__fence_sp2C; do { __fence_sp2C = sp2C; } while (0); func_8005E520(__fence_sp2C, sp36, var_s2 & 0xFF, 0x20, 0x20); }
                    sp2C += 0x200;
                }
                sp36 += 0x40;
                temp_a0 = *(u16 *)(D_8011AEB8 + sp3C) + ((var_s1 - 5) * var_s6) + D_8011EB50 + sp1C;
                D_8011AEA0 = temp_a0;
                temp_a1 = *(u16 *)(D_8011AEBA + sp3C) + sp54 + D_8011EB52 + sp24;
                D_8011AEA2 = temp_a1;
                temp_v0_4 = (var_s0 & 0xFFFF) * 2;
                temp_t0 = temp_a0 - temp_s4;
                *(s32 *)(temp_v0_4 + D_8011EAD0) = temp_t0;
                temp_a2 = temp_a1 - temp_s4;
                *(s32 *)(temp_v0_4 + D_8011EB10) = temp_a2;
                temp_a3 = var_s0 + 1;
                temp_v0_5 = (temp_a3 & 0xFFFF) * 2;
                temp_a0_2 = temp_a0 + temp_s4;
                *(s32 *)(temp_v0_5 + D_8011EAD0) = temp_a0_2;
                *(s32 *)(temp_v0_5 + D_8011EB10) = temp_a2;
                temp_v0_6 = ((temp_a3 + 1) & 0xFFFF) * 2;
                *(s32 *)(temp_v0_6 + D_8011EAD0) = temp_a0_2;
                temp_a1_2 = temp_a1 + temp_s4;
                *(s32 *)(temp_v0_6 + D_8011EB10) = temp_a1_2;
                temp_v0_7 = ((temp_a3 + 2) & 0xFFFF) * 2;
                *(s32 *)(temp_v0_7 + D_8011EAD0) = temp_t0;
                *(s32 *)(temp_v0_7 + D_8011EB10) = temp_a1_2;
                var_s2 += 1;
                var_s0 = temp_a3 + 3;
                if ((var_s2 & 0xFFFF) == 8) {
                    func_800DF728(D_8011AEA4, var_s2 & 0xFF, temp_a2, temp_a3);
                    /*__repair_loop_weight*/do { do { var_s2 = 0; } while (0); } while (0);
                    var_s0 = 0;
                }
            }
            do { do { var_s1 += 1; } while (0); } while (0);
            if (var_s1 < 0xB) {
                continue;
            }
break;
}
            do { do { var_s3 += 1; } while (0); } while (0);
        } while (var_s3 < 0xB);
        if (var_s2 & 0xFFFF) {
            func_800DF728(D_8011AEA4, var_s2 & 0xFF);
        }
    }
}
