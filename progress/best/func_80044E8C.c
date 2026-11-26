/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80046F6C(s32, s32, s8 *);              /* extern */
extern f64 D_80026890;
extern f64 D_80026898;
extern f64 D_800268A0;
extern f64 D_800268A8;
extern f64 D_800268B0;
extern f64 D_800268B8;
extern f64 D_800268C0;
extern f64 D_800268C8;
extern f64 D_800268D0;
extern f64 D_800268D8;
extern f64 D_800268E0;
extern f64 D_800268E8;
extern f64 D_800268F0;
extern f64 D_800268F8;
extern f64 D_80026900;
extern f64 D_80026908;
extern f64 D_80026910;
extern f64 D_80026918;
extern f64 D_80026920;
extern f64 D_80026928;
extern f64 D_80026930;
extern f64 D_80026938;
extern f64 D_80026940;
extern f64 D_80026948;
extern f64 D_80026950;
extern f64 D_80026958;
extern f64 D_80026960;
extern f64 D_80026968;
extern f64 D_80026970;
extern f64 D_80026978;
extern f64 D_80026980;
extern f64 D_80026988;
extern f64 D_80026990;
extern f64 D_80026998;
extern f64 D_800269A0;
extern f64 D_800269A8;
extern f64 D_800269B0;
extern f64 D_800269B8;
extern f64 D_800269C0;
extern f64 D_800269C8;
extern f64 D_800269D0;
extern f64 D_800269D8;
extern f64 D_800269E0;
extern f64 D_800269E8;
extern f64 D_800269F0;
extern f64 D_800269F8;
extern f64 D_80026A00;
extern f64 D_80026A08;
extern f64 D_80026A10;
extern f64 D_80026A18;
extern f64 D_80026A20;
extern f64 D_80026A28;
extern f64 D_80026A30;
extern f64 D_80026A38;
extern f64 D_80026A40;
extern f64 D_80026A48;
extern f64 D_80026A50;
extern f64 D_80026A58;
extern f64 D_80026A60;
extern f64 D_80026A68;
extern f64 D_80026A70;
extern f64 D_80026A78;
extern f64 D_80026A80;
extern f64 D_80026A88;
extern f64 D_80026A90;
extern f64 D_80026A98;
extern f64 D_80026AA0;
extern f64 D_80026AA8;
extern f64 D_80026AB0;
extern f64 D_80026AB8;
extern f64 D_80026AC0;
extern f64 D_80026AC8;
extern s32 D_800974B0;
extern s32 D_800974B4;
extern s32 D_800974B8;
extern s32 D_800974BC;
extern s32 D_800974C0;
extern s32 D_800974C4;
extern s8 D_800B2F60;
extern s8 D_800B2F61;
extern s8 D_800B2F62;
extern s8 D_800B2F64;
extern s8 D_800B2F65;
extern s8 D_800B2F66;
extern s8 D_800B2F68;
extern s8 D_800B2F69;
extern s8 D_800B2F6A;
extern s8 D_800B2F6C;
extern s8 D_800B2F6D;
extern s8 D_800B2F6E;
extern s8 D_800B2F78;
extern s8 D_800B2F79;
extern s8 D_800B2F7A;
extern s8 D_800B2F7C;
extern s8 D_800B2F7D;
extern s8 D_800B2F7E;
extern s8 D_800B2F88;
extern s8 D_800B2F89;
extern s8 D_800B2F8A;
extern s8 D_800B2F8C;
extern s8 D_800B2F8D;
extern s8 D_800B2F8E;
extern s16 D_800C2EC0;
extern s16 D_800C2EC2;
extern s16 D_800C2EC4;
extern s16 D_800C2EC8;
extern s16 D_800C2ECA;
extern s16 D_800C2ECC;
extern s16 D_800C2ECE;
extern s16 D_800C2ED0;
extern s16 D_800C2ED2;
extern s16 D_800C2ED4;
extern s16 D_800C2ED6;
extern s16 D_800C2ED8;

void func_80044E8C(void) {
    f64 temp_fv1;
    f64 temp_fv1_10;
    f64 temp_fv1_11;
    f64 temp_fv1_12;
    f64 temp_fv1_13;
    f64 temp_fv1_14;
    f64 temp_fv1_15;
    f64 temp_fv1_16;
    f64 temp_fv1_17;
    f64 temp_fv1_18;
    f64 temp_fv1_19;
    f64 temp_fv1_20;
    f64 temp_fv1_21;
    f64 temp_fv1_22;
    f64 temp_fv1_23;
    f64 temp_fv1_24;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    f64 temp_fv1_4;
    f64 temp_fv1_5;
    f64 temp_fv1_6;
    f64 temp_fv1_7;
    f64 temp_fv1_8;
    f64 temp_fv1_9;
    s32 var_a0_10;
    s32 var_a0_11;
    s32 var_a0_12;
    s32 var_a0_13;
    s32 var_a0_14;
    s32 var_a0_15;
    s32 var_a0_16;
    s32 var_a0_17;
    s32 var_a0_18;
    s32 var_a0_19;
    s32 var_a0_20;
    s32 var_a0_21;
    s32 var_a0_22;
    s32 var_a0_23;
    s32 var_a0_24;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_a0_7;
    s32 var_a0_8;
    s32 var_a0_9;
    f64 temp;
    f64 temp2;
    f64 temp3;

    func_80046F6C(-D_800974B4, D_800974B0, &D_800B2F68);
    func_80046F6C(-D_800974BC, D_800974B8, &D_800B2F78);
    func_80046F6C(-D_800974C4, D_800974C0, &D_800B2F88);
    temp = ((f64) (f32) D_800C2EC8 / D_80026890) * D_80026898;
    temp_fv1 = temp;
    if (D_800268A0 <= temp_fv1) {
        D_800B2F68 = (s8) ((s32) (temp_fv1 - D_800268A0) | 0x80000000);
    } else {
        D_800B2F68 = (s8) ((s32) temp_fv1);
    }
    temp2 = ((f64) (f32) D_800C2EC8 / D_800268A8) * D_800268B0;
    temp_fv1_2 = temp2;
    if (D_800268B8 <= temp_fv1_2) {
        D_800B2F6C = (s8) ((s32) (temp_fv1_2 - D_800268B8) | 0x80000000);
    } else {
        D_800B2F6C = (s8) ((s32) temp_fv1_2);
    }
    temp3 = ((f64) (f32) D_800C2ECA / D_800268C0) * D_800268C8;
    temp_fv1_3 = temp3;
    if (D_800268D0 <= temp_fv1_3) {
        D_800B2F69 = (s8) ((s32) (temp_fv1_3 - D_800268D0) | 0x80000000);
    } else {
        D_800B2F69 = (s8) ((s32) temp_fv1_3);
    }
    temp_fv1_4 = ((f64) (f32) D_800C2ECA / D_800268D8) * D_800268E0;
    if (D_800268E8 <= temp_fv1_4) {
        D_800B2F6D = (s8) ((s32) (temp_fv1_4 - D_800268E8) | 0x80000000);
    } else {
        D_800B2F6D = (s8) ((s32) temp_fv1_4);
    }
    temp_fv1_5 = ((f64) (f32) D_800C2ECC / D_800268F0) * D_800268F8;
    if (D_80026900 <= temp_fv1_5) {
        var_a0_5 = (s32) (temp_fv1_5 - D_80026900) | 0x80000000;
    } else {
        var_a0_5 = (s32) temp_fv1_5;
    }
    D_800B2F6A = (s8) var_a0_5;
    temp_fv1_6 = ((f64) (f32) D_800C2ECC / D_80026908) * D_80026910;
    if (D_80026918 <= temp_fv1_6) {
        var_a0_6 = (s32) (temp_fv1_6 - D_80026918) | 0x80000000;
    } else {
        var_a0_6 = (s32) temp_fv1_6;
    }
    D_800B2F6E = (s8) var_a0_6;
    temp_fv1_7 = ((f64) (f32) D_800C2ECE / D_80026920) * D_80026928;
    if (D_80026930 <= temp_fv1_7) {
        var_a0_7 = (s32) (temp_fv1_7 - D_80026930) | 0x80000000;
    } else {
        var_a0_7 = (s32) temp_fv1_7;
    }
    D_800B2F78 = (s8) var_a0_7;
    temp_fv1_8 = ((f64) (f32) D_800C2ECE / D_80026938) * D_80026940;
    if (D_80026948 <= temp_fv1_8) {
        var_a0_8 = (s32) (temp_fv1_8 - D_80026948) | 0x80000000;
    } else {
        var_a0_8 = (s32) temp_fv1_8;
    }
    D_800B2F7C = (s8) var_a0_8;
    temp_fv1_9 = ((f64) (f32) D_800C2ED0 / D_80026950) * D_80026958;
    if (D_80026960 <= temp_fv1_9) {
        var_a0_9 = (s32) (temp_fv1_9 - D_80026960) | 0x80000000;
    } else {
        var_a0_9 = (s32) temp_fv1_9;
    }
    D_800B2F79 = (s8) var_a0_9;
    temp_fv1_10 = ((f64) (f32) D_800C2ED0 / D_80026968) * D_80026970;
    if (D_80026978 <= temp_fv1_10) {
        var_a0_10 = (s32) (temp_fv1_10 - D_80026978) | 0x80000000;
    } else {
        var_a0_10 = (s32) temp_fv1_10;
    }
    D_800B2F7D = (s8) var_a0_10;
    temp_fv1_11 = ((f64) (f32) D_800C2ED2 / D_80026980) * D_80026988;
    if (D_80026990 <= temp_fv1_11) {
        var_a0_11 = (s32) (temp_fv1_11 - D_80026990) | 0x80000000;
    } else {
        var_a0_11 = (s32) temp_fv1_11;
    }
    D_800B2F7A = (s8) var_a0_11;
    temp_fv1_12 = ((f64) (f32) D_800C2ED2 / D_80026998) * D_800269A0;
    if (D_800269A8 <= temp_fv1_12) {
        var_a0_12 = (s32) (temp_fv1_12 - D_800269A8) | 0x80000000;
    } else {
        var_a0_12 = (s32) temp_fv1_12;
    }
    D_800B2F7E = (s8) var_a0_12;
    temp_fv1_13 = ((f64) (f32) D_800C2ED4 / D_800269B0) * D_800269B8;
    if (D_800269C0 <= temp_fv1_13) {
        var_a0_13 = (s32) (temp_fv1_13 - D_800269C0) | 0x80000000;
    } else {
        var_a0_13 = (s32) temp_fv1_13;
    }
    D_800B2F88 = (s8) var_a0_13;
    temp_fv1_14 = ((f64) (f32) D_800C2ED4 / D_800269C8) * D_800269D0;
    if (D_800269D8 <= temp_fv1_14) {
        var_a0_14 = (s32) (temp_fv1_14 - D_800269D8) | 0x80000000;
    } else {
        var_a0_14 = (s32) temp_fv1_14;
    }
    D_800B2F8C = (s8) var_a0_14;
    temp_fv1_15 = ((f64) (f32) D_800C2ED6 / D_800269E0) * D_800269E8;
    if (D_800269F0 <= temp_fv1_15) {
        var_a0_15 = (s32) (temp_fv1_15 - D_800269F0) | 0x80000000;
    } else {
        var_a0_15 = (s32) temp_fv1_15;
    }
    D_800B2F89 = (s8) var_a0_15;
    temp_fv1_16 = ((f64) (f32) D_800C2ED6 / D_800269F8) * D_80026A00;
    if (D_80026A08 <= temp_fv1_16) {
        var_a0_16 = (s32) (temp_fv1_16 - D_80026A08) | 0x80000000;
    } else {
        var_a0_16 = (s32) temp_fv1_16;
    }
    D_800B2F8D = (s8) var_a0_16;
    temp_fv1_17 = ((f64) (f32) D_800C2ED8 / D_80026A10) * D_80026A18;
    if (D_80026A20 <= temp_fv1_17) {
        var_a0_17 = (s32) (temp_fv1_17 - D_80026A20) | 0x80000000;
    } else {
        var_a0_17 = (s32) temp_fv1_17;
    }
    D_800B2F8A = (s8) var_a0_17;
    temp_fv1_18 = ((f64) (f32) D_800C2ED8 / D_80026A28) * D_80026A30;
    if (D_80026A38 <= temp_fv1_18) {
        var_a0_18 = (s32) (temp_fv1_18 - D_80026A38) | 0x80000000;
    } else {
        var_a0_18 = (s32) temp_fv1_18;
    }
    D_800B2F8E = (s8) var_a0_18;
    temp_fv1_19 = ((f64) (f32) D_800C2EC0 / D_80026A40) * D_80026A48;
    if (D_80026A50 <= temp_fv1_19) {
        var_a0_19 = (s32) (temp_fv1_19 - D_80026A50) | 0x80000000;
    } else {
        var_a0_19 = (s32) temp_fv1_19;
    }
    D_800B2F60 = (s8) var_a0_19;
    temp_fv1_20 = ((f64) (f32) D_800C2EC0 / D_80026A58) * D_80026A60;
    if (D_80026A68 <= temp_fv1_20) {
        var_a0_20 = (s32) (temp_fv1_20 - D_80026A68) | 0x80000000;
    } else {
        var_a0_20 = (s32) temp_fv1_20;
    }
    D_800B2F64 = (s8) var_a0_20;
    temp_fv1_21 = ((f64) (f32) D_800C2EC2 / D_80026A70) * D_80026A78;
    if (D_80026A80 <= temp_fv1_21) {
        var_a0_21 = (s32) (temp_fv1_21 - D_80026A80) | 0x80000000;
    } else {
        var_a0_21 = (s32) temp_fv1_21;
    }
    D_800B2F61 = (s8) var_a0_21;
    temp_fv1_22 = ((f64) (f32) D_800C2EC2 / D_80026A88) * D_80026A90;
    if (D_80026A98 <= temp_fv1_22) {
        var_a0_22 = (s32) (temp_fv1_22 - D_80026A98) | 0x80000000;
    } else {
        var_a0_22 = (s32) temp_fv1_22;
    }
    D_800B2F65 = (s8) var_a0_22;
    temp_fv1_23 = ((f64) (f32) D_800C2EC4 / D_80026AA0) * D_80026AA8;
    if (D_80026AB0 <= temp_fv1_23) {
        var_a0_23 = (s32) (temp_fv1_23 - D_80026AB0) | 0x80000000;
    } else {
        var_a0_23 = (s32) temp_fv1_23;
    }
    D_800B2F62 = (s8) var_a0_23;
    temp_fv1_24 = ((f64) (f32) D_800C2EC4 / D_80026AB8) * D_80026AC0;
    if (D_80026AC8 <= temp_fv1_24) {
        var_a0_24 = (s32) (temp_fv1_24 - D_80026AC8) | 0x80000000;
    } else {
        var_a0_24 = (s32) temp_fv1_24;
    }
    D_800B2F66 = (s8) var_a0_24;
}
