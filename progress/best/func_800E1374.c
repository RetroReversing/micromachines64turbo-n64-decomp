/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern unsigned char D_801005AC;
extern unsigned short D_801005AE;
s32 func_8002B4CC();
s32 func_800364FC();
s32 func_8004C9D8();
s32 func_8004CA54();
s32 func_8004D03C();
s32 func_800684A0();
s32 func_8006862C();
extern u8 D_800AD20F;
extern char D_800CD920[];
extern char D_800CD930[];
extern char D_800CD94C[];
extern char D_800CD964[];
extern char D_800CD978[];
extern char D_800CD990[];
extern char D_800CD9A0[];
extern char D_800CD9B0[];
extern s32 D_801005A8;
extern u8 D_80122521;
extern u8 D_80122524;

s32 func_800E1374(void) {
    s32 k_8;
    s32 sp28[16];
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_3;
    
    s32 var_s1;
    u8 var_s2;
    s32 var_v0;
    u16 temp_v0_2;
    int temp;

    D_800AD20F = 0;
    if ((func_8006862C(0) == 0) || (var_s2 = 1, (D_80122521 == 1))) {
        if (D_80122524 == 0) {
            func_8002B4CC(1, 0x3F800000, 0, 0, 8, 8);
            D_80122524 = 1;
        } else {
            func_8004C9D8(1, 1, 0, 0, 1, 0, 0);
            func_8004CA54(0xFF, 0xFF, 0x5A, 0xFF);
            func_8004D03C(D_800CD920, 0x5D, 0x46, 0, 0, 0, 0, 0, 0, 0);
        }
        D_80122521 = 1;
        goto __shared_return_0;
    }
    var_s1 = 0;
    var_v0 = 1;
    do {
        temp_s0 = var_s1 & 0xFF;
        var_v0 = func_800364FC(temp_s0);
        (&sp28[0])[temp_s0] = var_v0;
        if ((((var_v0 == 0) | (var_v0 == 2)) != 0) || (var_v0 == 8)) {
            var_s2 = 0;
            D_800AD20F |= 1 << var_s1;
        }
        var_s1 += 1;
    } while ((u32) (var_s1 & 0xFF) < 4U);
    temp = var_s2 & 0xFF;
    if (temp == 1) {
        if (D_80122524 != 0) {
            if (D_80122524 == 0xD0) {
                func_8002B4CC(0, 0x3F800000, 0, 0, 8, 8);
            }
            func_8004C9D8(1, 0, 0, 0, 1, 0, 0);
            if (D_801005AC != 0) {
                func_8004CA54(0x40, 0xAA, 0x19, 0xFF);
                func_8004D03C(D_800CD9A0, 0x62, 0x46, 0, 0, 0, 0, 0, 0, 0);
                func_8004D03C(D_800CD9B0, 0x69, 0x55, 0, 0, 0, 0, 0, 0, 0);
                temp_v0_2 = D_801005AE + 1;
                D_801005AE = temp_v0_2;
                if ((s16) temp_v0_2 >= 0x32) {
                    D_801005AE = 0U;
                    D_801005AC = 0U;
                    return 1;
                }
                goto block_22;
            }
            func_8004CA54(0xFF, 0xFF, 0x5A, 0xFF);
            func_8004D03C(D_800CD930, 0x37, 0x32, 0, 0, 0, 0, 0, 0, 0);
            func_8004CA54(0x40, 0xAA, 0x19, 0xFF);
            func_8004D03C(D_800CD94C, 0x48, 0x5F, 0, 0, 0, 0, 0, 0, 0);
            func_8004D03C(D_800CD964, 0x50, 0x6E, 0, 0, 0, 0, 0, 0, 0);
            func_8004D03C(D_800CD978, 0x3A, 0x7D, 0, 0, 0, 0, 0, 0, 0);
            func_8004D03C(D_800CD990, 0x5F, 0x8C, 0, 0, 0, 0, 0, 0, 0);
block_22:
            temp_v0_3 = func_800684A0();
            temp = (temp_v0_3 ^ D_801005A8) & temp_v0_3;
            D_801005A8 = temp_v0_3;
            if (((u8) D_80122524 < 0xC8U) && (temp & 0x1000)) {
                D_801005AC = 1U;
            }
            if ((u8) D_80122524 >= 0xC9U) {
                D_80122524 -= 1;
            }
            var_v0 = D_80122524 == 0xC8;
            /* Duplicate return node #28. Try simplifying control flow for better match */
            return var_v0;
        }
        k_8 = 8;
        func_8002B4CC(1, 0x3F800000, 0, 0, 0, k_8);
        D_80122524 = 1;
        __shared_return_0:
    return 0;
    }
    return var_v0;
}
