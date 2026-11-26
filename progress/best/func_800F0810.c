/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

M2C_UNK func_8002AA1C(s32 *, s16 *, s16 *, M2C_UNK *); /* extern */
M2C_UNK func_80045A18(void *);                      /* extern */
M2C_UNK func_80046020(s32, u16 *, void *);          /* extern */
M2C_UNK func_8004C9D8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_8004CA54(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8004D03C(M2C_UNK *, s32, s32, M2C_UNK, s32); /* extern */
s16 func_800576E4(M2C_UNK, M2C_UNK, s32);           /* extern */
M2C_UNK func_80057B60(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_800589B0(s32);                             /* extern */
M2C_UNK func_8006D9B4();                            /* extern */
M2C_UNK func_8006DD14(s32);                         /* extern */
M2C_UNK func_8006E9BC(s32, s32 *);                  /* extern */
M2C_UNK func_8006E9E4(s32, s32 *);                  /* extern */
s32 osVirtualToPhysical(M2C_UNK *);                       /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */
s32 func_800EABB0(s16, s16, s16, s16);              /* extern */
M2C_UNK func_800EAD20(M2C_UNK *, M2C_UNK, s16, s16); /* extern */
M2C_UNK func_800EF188(u32);                         /* extern */
M2C_UNK func_800F06F0(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_800F5480_code_800F4F08(M2C_UNK, s16, s16); /* extern */
s32 func_800F557C_code_800F4F08();                  /* extern */
M2C_UNK func_80227A24_code_80222D60(s16, s16, M2C_UNK, f32, f32, f32, s32, s32); /* extern */
M2C_UNK sprintf(s32, s32, s32);                     /* extern */
extern s32 D_80093270;
extern void *D_80096A0C;
extern M2C_UNK D_800AD1E4;
extern void *D_800AD200;
extern M2C_UNK D_800CDF3C;
extern M2C_UNK D_800CE0E0;
extern M2C_UNK D_800CE130;
extern M2C_UNK D_800CE134;
extern f32 D_800CE140;
extern f64 D_800CE148;
extern f64 D_800CE150;
extern f64 D_800CE158;
extern f32 D_800CE160;
extern f64 D_800CE168;
extern f64 D_800CE170;
extern f64 D_800CE178;
extern f64 D_800CE180;
extern f32 D_800CE188;
extern M2C_UNK D_801005E8;
extern M2C_UNK D_80107EC0;
extern M2C_UNK D_80108160;
extern s32 D_80108220;
extern M2C_UNK D_80202898;

u8 func_800F0810(u32 arg0, s32 arg1) {
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    u16 sp38;
    s16 sp3A;
    s16 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s16 sp60;
    s16 sp62;
    s16 sp64;
    s16 sp68;
    s16 sp6A;
    s16 sp6C;
    s32 sp74;
    u8 sp7F;
    u8 sp87;
    u16 sp8E;
    u16 sp96;
    u16 sp9E;
    u16 spA6;
    M2C_UNK *temp_s0_3;
    M2C_UNK *temp_s0_5;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f64 temp_ft0;
    f64 temp_ft0_3;
    s16 temp_v0_4;
    s32 temp_ft0_2;
    s32 temp_fv1;
    s32 temp_s0;
    s32 temp_s0_4;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a2;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_v1;
    u16 temp_v1_12;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v1_2;
    void *temp_s0_2;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    sp74 = arg1;
    sp7F = arg0 < (u32) ((D_80093270 << 7) + 0x320 + D_80108220);
    sp28 = M2C_FIELD(&D_800CDF3C, s32 *, 0);
    sp2C = M2C_FIELD(&D_800CDF3C, s32 *, 4);
    sp30 = M2C_FIELD(&D_800CDF3C, s32 *, 8);
    sp34 = M2C_FIELD(&D_800CDF3C, s32 *, 0xC);
    sp38 = M2C_UNALIGNED32(M2C_FIELD(&D_800CE0E0, M2C_UNK *, 0));
    sp3C = M2C_UNALIGNED32(M2C_FIELD(&D_800CE0E0, M2C_UNK *, 4));
    sp87 = 0;
    temp_a0 = M2C_FIELD(arg0, u16 *, 0x62);
    sp8E = temp_a0 - 0x120;
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x64);
    sp96 = 0xB8 - temp_v1;
    sp9E = temp_a0 - 0xA0;
    spA6 = temp_v1 - 0x78;
    temp_fs0 = (f32) M2C_FIELD(arg0, s32 *, 0x20) / D_800CE140;
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x1C) - 1) < 2U) || (M2C_FIELD(arg0, u8 *, 0x1C) == 0)) {
        temp_ft0 = (f64) (s16) spA6;
        temp_s0 = func_800EABB0((s16) sp9E, (s16) (s32) (temp_ft0 - D_800CE148), (s16) (s32) ((f64) (s16) sp9E + D_800CE150), (s16) (s32) (temp_ft0 + D_800CE158));
        func_800F06F0((s16) sp8E - 0xA, (s16) sp96 - 0xF, 0, 0x3F800000);
        if (!(temp_s0 & 0xFF)) {
            func_800EF188(arg0);
        }
        temp_s0_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s0_2 + 8);
        M2C_FIELD(temp_s0_2, s32 *, 0) = 0x01020040;
        M2C_FIELD(temp_s0_2, s32 *, 4) = osVirtualToPhysical(&D_801005E8);
        func_800EABB0(0, 0, 0x140, 0xF0);
    }
    temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x1C);
    if ((s32) temp_v1_2 >= 0) {
        if ((s32) temp_v1_2 >= 3) {
            if (temp_v1_2 == 3) {
                sp87 = 1;
            }
        } else {
            if (temp_v1_2 != 1) {
                if (temp_v1_2 != 2) {

                } else {
                    M2C_FIELD(arg0, u16 *, 0x24) = (u16) (M2C_FIELD(arg0, u16 *, 0x24) - 1);
                    if (M2C_FIELD(arg0, u16 *, 0x24) == 0) {
                        M2C_FIELD(arg0, u8 *, 0x1C) = 3U;
                    }
                }
            } else {
                temp_v0 = M2C_FIELD(arg0, s32 *, 0x20) + 0x100;
                M2C_FIELD(arg0, s32 *, 0x20) = temp_v0;
                if (temp_v0 == 0x1000) {
                    M2C_FIELD(arg0, u8 *, 0x1C) = 2U;
                    M2C_FIELD(arg0, u16 *, 0x24) = 2U;
                }
            }
            sp38 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), u16 *, 0x1E);
            sp3A = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), u16 *, 0x22) - M2C_FIELD(arg0, u16 *, 0x52);
            sp3C = 0x64;
            sp28 = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), s16 *, 0x14);
            sp2C = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), s16 *, 0x16);
            sp30 = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x74), s16 *, 0x18);
            temp_s0_3 = M2C_FIELD(D_800AD200, M2C_UNK **, 0x11308);
            M2C_FIELD(D_800AD200, M2C_UNK **, 0x11308) = (M2C_UNK *) (temp_s0_3 + 0x40);
            sp60 = 0;
            sp62 = 0x8000;
            sp64 = 0;
            temp_ft0_2 = (s32) ((f32) (s16) sp8E * D_800CE160);
            sp50 = temp_ft0_2;
            temp_fv1 = (s32) ((f32) ((s16) sp96 + 6) * D_800CE160);
            sp54 = temp_fv1;
            sp58 = 0xFFB00000;
            sp68 = -0x80;
            sp6A = -0x80;
            sp6C = 0x80;
            func_8002AA1C(&sp50, &sp60, &sp68, temp_s0_3);
            temp_s2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s2 + 8);
            M2C_FIELD(temp_s2, s32 *, 0) = 0x01040040;
            temp_s0_4 = osVirtualToPhysical(temp_s0_3);
            M2C_FIELD(temp_s2, s32 *, 4) = (s32) ((temp_s0_4 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0x1C))) + 0x01000000);
            sp40 = 0;
            sp44 = 0;
            sp48 = 0;
            func_8006E9E4(M2C_FIELD(arg0, s32 *, 0x70), &sp40);
            func_8006E9BC(M2C_FIELD(arg0, s32 *, 0x70), &sp28);
            func_8006D9B4();
            func_8006DD14(M2C_FIELD(arg0, s32 *, 0x70));
            temp_v1_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_3 + 8);
            M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBD000000;
            M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
            temp_s0_5 = M2C_FIELD(D_800AD200, M2C_UNK **, 0x11308);
            M2C_FIELD(D_800AD200, M2C_UNK **, 0x11308) = (M2C_UNK *) (temp_s0_5 + 0x40);
            sp60 = 0;
            sp62 = 0x8000;
            sp64 = 0;
            sp50 = temp_ft0_2;
            sp54 = temp_fv1;
            sp58 = 0;
            sp68 = -0x80;
            sp6A = -0x80;
            sp6C = 0x80;
            func_8002AA1C(&sp50, &sp60, &sp68, temp_s0_5);
            temp_s2_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s2_2 + 8);
            M2C_FIELD(temp_s2_2, s32 *, 0) = 0x01040040;
            temp_s0_6 = osVirtualToPhysical(temp_s0_5);
            M2C_FIELD(temp_s2_2, s32 *, 4) = (s32) ((temp_s0_6 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0x1C))) + 0x01000000);
            temp_v1_4 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_4 + 8);
            M2C_FIELD(temp_v1_4, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
            temp_v1_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_5 + 8);
            M2C_FIELD(temp_v1_5, s32 *, 0) = 0xB6000000;
            M2C_FIELD(temp_v1_5, s32 *, 4) = -1;
            temp_v1_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_6 + 8);
            M2C_FIELD(temp_v1_6, s32 *, 0) = 0xB7000000;
            M2C_FIELD(temp_v1_6, s32 *, 4) = 0x21205;
            temp_v1_7 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_7 + 8);
            M2C_FIELD(temp_v1_7, s32 *, 0) = 0xB900031D;
            M2C_FIELD(temp_v1_7, s32 *, 4) = 0x552078;
            temp_v1_8 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_8 + 8);
            M2C_FIELD(temp_v1_8, s32 *, 0) = 0xBC000002;
            M2C_FIELD(temp_v1_8, s32 *, 4) = 0x80000040;
            temp_v1_9 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_9 + 8);
            M2C_FIELD(temp_v1_9, s32 *, 0) = 0x03860010;
            M2C_FIELD(temp_v1_9, M2C_UNK **, 4) = &D_80107EC0;
            temp_v1_10 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_10 + 8);
            M2C_FIELD(temp_v1_10, s32 *, 0) = 0x03880010;
            M2C_FIELD(temp_v1_10, M2C_UNK **, 4) = (void *) (&D_80107EC0 - 8);
            func_80046020(M2C_FIELD(arg0, s32 *, 0x6C), &sp38, M2C_FIELD(arg0, M2C_UNK **, 0x74) + 0x14);
            func_80045A18((M2C_FIELD(arg0, s32 *, 0x6C) * 0x54) + &D_80202898);
            temp_v0_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v0_2 + 8);
            M2C_FIELD(temp_v0_2, s32 *, 0) = 0xBD000000;
            M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
            temp_v0_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v0_3 + 8);
            M2C_FIELD(temp_v0_3, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
            temp_v1_11 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_11 + 8);
            M2C_FIELD(temp_v1_11, s32 *, 0) = 0xB6000000;
            M2C_FIELD(temp_v1_11, s32 *, 4) = 0x20000;
        }
    }
    if (M2C_FIELD(D_80096A0C, u8 *, 0x70) != 9) {
        temp_ft0_3 = (f64) (s16) spA6;
        temp_s0_7 = func_800EABB0((s16) (sp9E + 4), (s16) (s32) (temp_ft0_3 - D_800CE168), (s16) (s32) ((f64) (s16) sp9E + D_800CE170), (s16) (s32) (temp_ft0_3 + D_800CE178));
        func_8004C9D8(3, 0, 0, 0, 0, 1, 0);
        func_8004CA54(0xFF, 0xFF, 0xFF, 0xFF);
        if (!(temp_s0_7 & 0xFF)) {
            temp_v0_4 = sp96 - 0x19;
            temp_fs0_2 = (f32) ((f64) temp_fs0 * D_800CE180);
            func_80227A24_code_80222D60((s16) sp8E, temp_v0_4, 0, temp_fs0_2, temp_fs0_2, temp_fs0_2, (s32) M2C_FIELD(arg0, s16 *, 0x1E), 0);
            temp_v1_12 = (u16) M2C_FIELD(arg0, s16 *, 0x1E);
            if (((u32) (temp_v1_12 - 0xC) >= 2U) && ((u32) (temp_v1_12 - 0xE) >= 2U)) {
                func_80227A24_code_80222D60((s16) sp8E, temp_v0_4, 0, temp_fs0_2, temp_fs0_2, temp_fs0_2, 0xB, func_800589B0(sp74) & 0xFF);
            }
            M2C_FIELD(&D_80108160, s16 *, 0) = 0x50;
            M2C_FIELD(&D_80108160, s16 *, 2) = 0x10;
            M2C_FIELD(&D_80108160, s8 *, 6) = 0;
            M2C_FIELD(&D_80108160, s8 *, 5) = 0;
            M2C_FIELD(&D_80108160, s8 *, 4) = 0;
            M2C_FIELD(&D_80108160, s8 *, 7) = 1;
            func_800EAD20(&D_80108160, 0, (s16) sp9E, (s16) (spA6 - 0xA));
        }
        func_800EABB0(0, 0, 0x140, 0xF0);
        if (M2C_FIELD(D_80096A0C, u8 *, 0x71) == 2) {
            sprintf(D_80108220 + 6, func_800EA908(0x11), (((s32) ((arg0 - 0x320) - D_80108220) >> 7) & 1) + 1);
            var_a1 = (sp9E + ((s32) (0x44 - func_800576E4(3, 0, D_80108220 + 6)) / 2)) << 0x10;
            var_a2 = (spA6 - 6) << 0x10;
            var_v0 = D_80108220 + 6;
        } else {
            var_a1 = ((sp9E + ((s32) (0x44 - func_800576E4(3, 0, M2C_FIELD(arg0, s32 *, 0x48))) / 2)) - 1) << 0x10;
            var_a2 = (spA6 - 6) << 0x10;
            var_v0 = M2C_FIELD(arg0, s32 *, 0x48);
        }
        func_8004D03C(&D_800CE130, var_a1 >> 0x10, var_a2 >> 0x10, 0, var_v0);
        if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
            func_80057B60(&D_800CE134, arg0 + 0x28, 0);
        }
        if (sp7F != 0) {
            temp_v0_5 = M2C_FIELD(arg0, u8 *, 0x1C);
            if (((temp_v0_5 != 3) & (temp_v0_5 != 1)) && (M2C_FIELD(arg0, u8 *, 0x1C) != 2) && (func_800F557C_code_800F4F08() != 0) && (((temp_v0_6 = M2C_FIELD(D_80096A0C, u8 *, 0x70), (((temp_v0_6 != 0xB) & (temp_v0_6 != 3)) != 0)) && (M2C_FIELD(D_80096A0C, u8 *, 0x70) != 4)) || (M2C_FIELD(D_80096A0C, u8 *, 0x296D) == 0))) {
                func_800F5480_code_800F4F08(0x11, (s16) sp9E, (s16) (spA6 + 0x52));
            }
        }
    }
    func_80227A24_code_80222D60((s16) sp8E, (s16) (sp96 - 0x19), -0xFA, D_800CE188, D_800CE188, D_800CE188, 0xA, 0);
    func_8004C9D8(3, 1, 0, 0, 0, 1, 0);
    return sp87;
}
