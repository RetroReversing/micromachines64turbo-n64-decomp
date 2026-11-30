#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif
void func_80046F6C(s32, s32, s8 *);
extern f64 D_80026890, D_80026898, D_800268A0, D_800268A8, D_800268B0, D_800268B8;
extern f64 D_800268C0, D_800268C8, D_800268D0, D_800268D8, D_800268E0, D_800268E8;
extern f64 D_800268F0, D_800268F8, D_80026900, D_80026908, D_80026910, D_80026918;
extern f64 D_80026920, D_80026928, D_80026930, D_80026938, D_80026940, D_80026948;
extern f64 D_80026950, D_80026958, D_80026960, D_80026968, D_80026970, D_80026978;
extern f64 D_80026980, D_80026988, D_80026990, D_80026998, D_800269A0, D_800269A8;
extern f64 D_800269B0, D_800269B8, D_800269C0, D_800269C8, D_800269D0, D_800269D8;
extern f64 D_800269E0, D_800269E8, D_800269F0, D_800269F8, D_80026A00, D_80026A08;
extern f64 D_80026A10, D_80026A18, D_80026A20, D_80026A28, D_80026A30, D_80026A38;
extern f64 D_80026A40, D_80026A48, D_80026A50, D_80026A58, D_80026A60, D_80026A68;
extern f64 D_80026A70, D_80026A78, D_80026A80, D_80026A88, D_80026A90, D_80026A98;
extern f64 D_80026AA0, D_80026AA8, D_80026AB0, D_80026AB8, D_80026AC0, D_80026AC8;
extern s32 D_800974B0, D_800974B4, D_800974B8, D_800974BC, D_800974C0, D_800974C4;
extern s8 D_800B2F60, D_800B2F61, D_800B2F62, D_800B2F64, D_800B2F65, D_800B2F66;
extern s8 D_800B2F68, D_800B2F69, D_800B2F6A, D_800B2F6C, D_800B2F6D, D_800B2F6E;
extern s8 D_800B2F78, D_800B2F79, D_800B2F7A, D_800B2F7C, D_800B2F7D, D_800B2F7E;
extern s8 D_800B2F88, D_800B2F89, D_800B2F8A, D_800B2F8C, D_800B2F8D, D_800B2F8E;
extern s16 D_800C2EC0, D_800C2EC2, D_800C2EC4, D_800C2EC8, D_800C2ECA, D_800C2ECC;
extern s16 D_800C2ECE, D_800C2ED0, D_800C2ED2, D_800C2ED4, D_800C2ED6, D_800C2ED8;

void func_80044E8C(void) {
    f64 c1, c2, c3, c4, c5, c6, c7, c8, c9, c10, c11, c12;
    f64 c13, c14, c15, c16, c17, c18, c19, c20, c21, c22, c23, c24;
    f64 t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12;
    f64 t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
    s32 v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    s32 v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;

    func_80046F6C(-D_800974B4, D_800974B0, &D_800B2F68);
    func_80046F6C(-D_800974BC, D_800974B8, &D_800B2F78);
    func_80046F6C(-D_800974C4, D_800974C0, &D_800B2F88);

    c1 = (f64)(f32)D_800C2EC8; t1 = D_80026898 * (c1 / D_80026890);
    if (D_800268A0 <= t1) goto big1;
    v1 = (s32)t1;
    goto done1;
big1:
    v1 = (s32)(t1 - D_800268A0) | 0x80000000;
done1:
    D_800B2F68 = (s8)v1;

    c2 = (f64)(f32)D_800C2EC8; t2 = D_800268B0 * (c2 / D_800268A8);
    if (D_800268B8 <= t2) goto big2;
    v2 = (s32)t2;
    goto done2;
big2:
    v2 = (s32)(t2 - D_800268B8) | 0x80000000;
done2:
    D_800B2F6C = (s8)v2;

    c3 = (f64)(f32)D_800C2ECA; t3 = D_800268C8 * (c3 / D_800268C0);
    if (D_800268D0 <= t3) goto big3;
    v3 = (s32)t3;
    goto done3;
big3:
    v3 = (s32)(t3 - D_800268D0) | 0x80000000;
done3:
    D_800B2F69 = (s8)v3;

    c4 = (f64)(f32)D_800C2ECA; t4 = D_800268E0 * (c4 / D_800268D8);
    if (D_800268E8 <= t4) goto big4;
    v4 = (s32)t4;
    goto done4;
big4:
    v4 = (s32)(t4 - D_800268E8) | 0x80000000;
done4:
    D_800B2F6D = (s8)v4;

    c5 = (f64)(f32)D_800C2ECC; t5 = D_800268F8 * (c5 / D_800268F0);
    if (D_80026900 <= t5) goto big5;
    v5 = (s32)t5;
    goto done5;
big5:
    v5 = (s32)(t5 - D_80026900) | 0x80000000;
done5:
    D_800B2F6A = (s8)v5;

    c6 = (f64)(f32)D_800C2ECC; t6 = D_80026910 * (c6 / D_80026908);
    if (D_80026918 <= t6) goto big6;
    v6 = (s32)t6;
    goto done6;
big6:
    v6 = (s32)(t6 - D_80026918) | 0x80000000;
done6:
    D_800B2F6E = (s8)v6;

    c7 = (f64)(f32)D_800C2ECE; t7 = D_80026928 * (c7 / D_80026920);
    if (D_80026930 <= t7) goto big7;
    v7 = (s32)t7;
    goto done7;
big7:
    v7 = (s32)(t7 - D_80026930) | 0x80000000;
done7:
    D_800B2F78 = (s8)v7;

    c8 = (f64)(f32)D_800C2ECE; t8 = D_80026940 * (c8 / D_80026938);
    if (D_80026948 <= t8) goto big8;
    v8 = (s32)t8;
    goto done8;
big8:
    v8 = (s32)(t8 - D_80026948) | 0x80000000;
done8:
    D_800B2F7C = (s8)v8;

    c9 = (f64)(f32)D_800C2ED0; t9 = D_80026958 * (c9 / D_80026950);
    if (D_80026960 <= t9) goto big9;
    v9 = (s32)t9;
    goto done9;
big9:
    v9 = (s32)(t9 - D_80026960) | 0x80000000;
done9:
    D_800B2F79 = (s8)v9;

    c10 = (f64)(f32)D_800C2ED0; t10 = D_80026970 * (c10 / D_80026968);
    if (D_80026978 <= t10) goto big10;
    v10 = (s32)t10;
    goto done10;
big10:
    v10 = (s32)(t10 - D_80026978) | 0x80000000;
done10:
    D_800B2F7D = (s8)v10;

    c11 = (f64)(f32)D_800C2ED2; t11 = D_80026988 * (c11 / D_80026980);
    if (D_80026990 <= t11) goto big11;
    v11 = (s32)t11;
    goto done11;
big11:
    v11 = (s32)(t11 - D_80026990) | 0x80000000;
done11:
    D_800B2F7A = (s8)v11;

    c12 = (f64)(f32)D_800C2ED2; t12 = D_800269A0 * (c12 / D_80026998);
    if (D_800269A8 <= t12) goto big12;
    v12 = (s32)t12;
    goto done12;
big12:
    v12 = (s32)(t12 - D_800269A8) | 0x80000000;
done12:
    D_800B2F7E = (s8)v12;

    c13 = (f64)(f32)D_800C2ED4; t13 = D_800269B8 * (c13 / D_800269B0);
    if (D_800269C0 <= t13) goto big13;
    v13 = (s32)t13;
    goto done13;
big13:
    v13 = (s32)(t13 - D_800269C0) | 0x80000000;
done13:
    D_800B2F88 = (s8)v13;

    c14 = (f64)(f32)D_800C2ED4; t14 = D_800269D0 * (c14 / D_800269C8);
    if (D_800269D8 <= t14) goto big14;
    v14 = (s32)t14;
    goto done14;
big14:
    v14 = (s32)(t14 - D_800269D8) | 0x80000000;
done14:
    D_800B2F8C = (s8)v14;

    c15 = (f64)(f32)D_800C2ED6; t15 = D_800269E8 * (c15 / D_800269E0);
    if (D_800269F0 <= t15) goto big15;
    v15 = (s32)t15;
    goto done15;
big15:
    v15 = (s32)(t15 - D_800269F0) | 0x80000000;
done15:
    D_800B2F89 = (s8)v15;

    c16 = (f64)(f32)D_800C2ED6; t16 = D_80026A00 * (c16 / D_800269F8);
    if (D_80026A08 <= t16) goto big16;
    v16 = (s32)t16;
    goto done16;
big16:
    v16 = (s32)(t16 - D_80026A08) | 0x80000000;
done16:
    D_800B2F8D = (s8)v16;

    c17 = (f64)(f32)D_800C2ED8; t17 = D_80026A18 * (c17 / D_80026A10);
    if (D_80026A20 <= t17) goto big17;
    v17 = (s32)t17;
    goto done17;
big17:
    v17 = (s32)(t17 - D_80026A20) | 0x80000000;
done17:
    D_800B2F8A = (s8)v17;

    c18 = (f64)(f32)D_800C2ED8; t18 = D_80026A30 * (c18 / D_80026A28);
    if (D_80026A38 <= t18) goto big18;
    v18 = (s32)t18;
    goto done18;
big18:
    v18 = (s32)(t18 - D_80026A38) | 0x80000000;
done18:
    D_800B2F8E = (s8)v18;

    c19 = (f64)(f32)D_800C2EC0; t19 = D_80026A48 * (c19 / D_80026A40);
    if (D_80026A50 <= t19) goto big19;
    v19 = (s32)t19;
    goto done19;
big19:
    v19 = (s32)(t19 - D_80026A50) | 0x80000000;
done19:
    D_800B2F60 = (s8)v19;

    c20 = (f64)(f32)D_800C2EC0; t20 = D_80026A60 * (c20 / D_80026A58);
    if (D_80026A68 <= t20) goto big20;
    v20 = (s32)t20;
    goto done20;
big20:
    v20 = (s32)(t20 - D_80026A68) | 0x80000000;
done20:
    D_800B2F64 = (s8)v20;

    c21 = (f64)(f32)D_800C2EC2; t21 = D_80026A78 * (c21 / D_80026A70);
    if (D_80026A80 <= t21) goto big21;
    v21 = (s32)t21;
    goto done21;
big21:
    v21 = (s32)(t21 - D_80026A80) | 0x80000000;
done21:
    D_800B2F61 = (s8)v21;

    c22 = (f64)(f32)D_800C2EC2; t22 = D_80026A90 * (c22 / D_80026A88);
    if (D_80026A98 <= t22) goto big22;
    v22 = (s32)t22;
    goto done22;
big22:
    v22 = (s32)(t22 - D_80026A98) | 0x80000000;
done22:
    D_800B2F65 = (s8)v22;

    c23 = (f64)(f32)D_800C2EC4; t23 = D_80026AA8 * (c23 / D_80026AA0);
    if (D_80026AB0 <= t23) goto big23;
    v23 = (s32)t23;
    goto done23;
big23:
    v23 = (s32)(t23 - D_80026AB0) | 0x80000000;
done23:
    D_800B2F62 = (s8)v23;

    c24 = (f64)(f32)D_800C2EC4; t24 = D_80026AC0 * (c24 / D_80026AB8);
    if (D_80026AC8 <= t24) goto big24;
    v24 = (s32)t24;
    goto done24;
big24:
    v24 = (s32)(t24 - D_80026AC8) | 0x80000000;
done24:
    D_800B2F66 = (s8)v24;
}
