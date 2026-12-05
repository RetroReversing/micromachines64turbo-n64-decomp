/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK buildTransformMatrix(s32 *, s16 *, s16 *, s32);    /* extern */
M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80045A18(void *);                      /* extern */
M2C_UNK func_80046020(s32, void *, void *, void *); /* extern */
M2C_UNK func_8004AAC0(s16 *, M2C_UNK *);            /* extern */
M2C_UNK func_8004AD28(M2C_UNK *, s32 *);            /* extern */
M2C_UNK func_8004B210(M2C_UNK *, s32 *);            /* extern */
M2C_UNK func_8004B2EC(M2C_UNK *, s32);              /* extern */
s32 func_800570B8();                   /* extern */
s16 func_80057108(u8);                              /* extern */
M2C_UNK func_800572EC(); /* extern */
M2C_UNK func_800578C4(void *, s16, s16);            /* extern */
M2C_UNK func_80057B60(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK *func_800588E4(u8);                         /* extern */
M2C_UNK func_80059058();                            /* extern */
M2C_UNK func_800E5948(void *, s32);                 /* extern */
s32 func_800EA908();              /* extern */
M2C_UNK func_800F5A04_code_800F4F08(M2C_UNK);       /* extern */
M2C_UNK func_800F676C_code_800F4F08();              /* extern */
M2C_UNK func_800F784C_code_800F784C(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800F844C_code_800F784C(M2C_UNK);           /* extern */
M2C_UNK func_800F87FC_code_800F784C(s32, s16);      /* extern */
M2C_UNK func_800FA710_code_800F784C();              /* extern */
M2C_UNK func_800FEEAC_code_800F784C();              /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
M2C_UNK sprintf(M2C_UNK *, s32, M2C_UNK *);         /* extern */
extern s32 D_80093274;
extern void *D_80096A0C;
extern s8 D_800AD1B0;
extern M2C_UNK D_800AD1E4;
extern void *D_800AD200;
extern s16 D_800B2CD8[];
extern f64 D_800CE4B8;
extern f64 D_800CE4C0;
extern f64 D_800CE4C8;
extern f32 D_800CE4D0;
extern f32 D_800CE4D4;
extern f32 D_800CE4D8;
extern f64 D_800CE4E0;
extern f32 D_800CE4E8;
extern f32 D_800CE4EC;
extern M2C_UNK D_80108210;
extern void *D_80108220;
extern u8 D_80125FEC;
extern M2C_UNK D_80126000;
extern M2C_UNK D_80202898;
extern M2C_UNK D_E00ED60;
extern M2C_UNK D_E00FBC0;

void func_800FA810_code_800F784C(s32 arg0, s32 arg1, s32 arg2) {
    struct {
        u8 pad[0x18];
        s32 trans[4];
        s16 scale[4];
        s16 rot[4];
        volatile s16 pos[4];
        s32 move[4];
        s32 size[4];
        s16 angles[4];
        s32 matrix[8];
    } work;
#define sp38 work.trans
#define sp48 work.scale
#define sp50 work.rot
#define sp58 work.pos[0]
#define sp5A work.pos[1]
#define sp5C work.pos[2]
#define sp70 work.size
#define sp60 work.move
#define sp80 work.angles
#define sp88 work.matrix[0]
    M2C_UNK var_a1;
    f32 var_fs0;
    f32 var_fs1;
    s32 temp_s2;
    s16 temp_v0_4;
    s16 var_v0;
    s32 temp_a2_2;
    s32 temp_ft0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s3_2;
    s32 temp_s5;
    s32 temp_s5_2;
    s32 temp_s5_3;
    s32 temp_v0;
    s32 temp_v0_2;
    u8 temp_a2;
    s32 temp_v1_11;
    s32 temp_v1_17;
    u8 temp_v1_7;
    s32 temp_v1_8;
    u8 temp_v1_9;
    u8 var_a0_2;
    u8 var_a0_3;
    s32 var_s0;
    void *temp_s2_2;
    void *temp_s2_3;
    void *temp_s2_4;
    void *temp_s2_5;
    void *temp_s3;
    void *temp_s4;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *var_a0;

    {
        unsigned char *base = D_80096A0C;
        unsigned char *last;
        unsigned int mode;
        temp_s3 = (M2C_FIELD(base, u8 *, 0x298A) * 0x510 + 0xA8) + base;
        last = base + ((D_80093274 - 1) * 0x10);
        temp_s4 = (M2C_FIELD(last, u8 *, 0x298A) * 0x510 + 0xA8) + base;
        mode = last[0x2989];
        temp_s2 = *(s16 *)((u8 *)D_800B2CD8 + (mode << 1));
    }
    temp_v1_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) ((char *)temp_v1_2 + 8);
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
    temp_v1_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_3 + 8);
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x20000;
    temp_v1_4 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_4 + 8);
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBC000002;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0x80000040;
    temp_v1_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_5 + 8);
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0x03860010;
    M2C_FIELD(temp_v1_5, M2C_UNK **, 4) = &D_80108210;
    temp_v1_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_6 + 8);
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0x03880010;
    M2C_FIELD(temp_v1_6, M2C_UNK **, 4) = (void *) ((char *)&D_80108210 - 8);
    temp_v1_7 = M2C_FIELD(D_80108220, u8 *, 0x5D6);
    switch (temp_v1_7) {                            /* switch 1 */
    case 0:                                         /* switch 1 */
        D_80125FEC = 0;
        temp_s0 = func_800EA908(0x6A);
        sprintf(&D_80126000, temp_s0, func_800588E4(0U));
        if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x5C8)) & 0xFF) && !(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0xFCD)) & 0xFF)) {
            M2C_FIELD(D_80108220, u8 *, 0x5D6) = 1U;
        }
        break;
    case 1:                                         /* switch 1 */
        M2C_FIELD(D_80108220, u8 *, 0x5D6) = 2U;
        func_800572EC(D_80108220 + 0x5CF, 1, 0xF, 0, -0xC8, 0x28, 1);
        func_800572EC(D_80108220 + 0x56C, 2, 0xF, 0, 0xA0, 0, 1);
        break;
block_33:
        func_800572EC(var_a0, 2, 0xF, 0, -0xDC, 0x40, 1);
        break;
block_34:
        func_800572EC(var_a0, var_a1, 0xF, 0, 0, 0xA0, 1);
        break;
    case 2:                                         /* switch 1 */
        D_80125FEC = 0;
        if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x5CF)) & 0xFF)) {
            if (M2C_FIELD(D_80108220, u8 *, 0x5D7) == (D_80093274 - 1)) {
                temp_v0 = temp_s2 * 0xC;
                if ((u8) M2C_FIELD((temp_s3 + temp_v0), u8 *, 0x39A) >= (u8) M2C_FIELD((temp_s4 + temp_v0), u8 *, 0x39A)) {
                    M2C_FIELD(D_80108220, u8 *, 0x5D6) = 5U;
                    func_800572EC(D_80108220 + 0x5CA, 2, 0xF, 0, -0xC8, 0x3C, 1);
                    func_800572EC(D_80108220 + 0x5CB, 3, 7, 7, 0x155, -0x2AA, 1);
                    func_800572EC(D_80108220 + 0x5CC, 3, 7, 7, 0x1C7, 0, 1);
                    func_800572EC(D_80108220 + 0x5CD, 3, 7, 7, 0, 0x1C7, 1);
                } else {
                    if (M2C_FIELD(D_80108220, u8 *, 0x5D7) == (D_80093274 - 1)) {
                        temp_v0_2 = temp_s2 * 0xC;
                        var_s0 = M2C_FIELD((temp_s3 + temp_v0_2), u8 *, 0x39A);
                        if ((s32) var_s0 < (s32) M2C_FIELD((temp_s4 + temp_v0_2), u8 *, 0x39A)) {
                            do {
                                func_800E5948(temp_s3, temp_s2);
                                var_s0 += 1;
                            } while ((s32) var_s0 < (s32) M2C_FIELD((temp_s4 + (temp_s2 * 0xC)), u8 *, 0x39A));
                        }
                    }
                    goto block_14;
                }
            } else {
block_14:
                M2C_FIELD(D_80108220, u8 *, 0x5D6) = 3U;
                func_800572EC(D_80108220 + 0x5C8, 1, 0x15, 0, 0, 0, 1);
                func_800572EC(D_80108220 + 0x5D1, 0, 7, 0xF, -0x2AA, -0x155, 1);
                func_800572EC(D_80108220 + 0x5D2, 0, 7, 0xF, 0, 0, 1);
                func_800572EC(D_80108220 + 0x5D3, 0, 7, 0xF, 0x1C7, 0xE3, 1);
                func_800572EC(D_80108220 + 0x5CE, 2, 0xF, 7, -0x55, 0x96, 1);
                func_800572EC(D_80108220 + 0x5CF, 2, 7, 7, 0x28, -0x6E, 1);
                func_800572EC(D_80108220 + 0x5D0, 2, 0xF, 7, 0x4B0, 0xBB8, 1);
                func_800FEEAC_code_800F784C();
            }
            if (M2C_FIELD(D_80108220, u8 *, 0x5D7) == (D_80093274 - 1)) {
                temp_v0_3 = temp_s4 + (temp_s2 * 0xC);
                M2C_FIELD(temp_v0_3, s8 *, 0x39A) = 0;
                M2C_FIELD(temp_v0_3, s8 *, 0x39B) = 0;
                M2C_FIELD(temp_v0_3, s8 *, 0x39C) = 0;
                M2C_FIELD(temp_v0_3, s8 *, 0x39D) = 0;
                M2C_FIELD(temp_v0_3, s8 *, 0x39E) = 0;
                M2C_FIELD(temp_v0_3, s8 *, 0x39F) = 0;
                M2C_FIELD(temp_v0_3, s8 *, 0x3A0) = 0;
                M2C_FIELD(temp_v0_3, s8 *, 0x3A1) = 0;
                M2C_FIELD(temp_v0_3, s8 *, 0x3A2) = 0;
                M2C_FIELD(temp_v0_3, s8 *, 0x3A3) = 0;
                M2C_FIELD(temp_v0_3, s8 *, 0x3A4) = 0;
                M2C_FIELD(temp_v0_3, s8 *, 0x3A5) = 0;
            }
        }
        break;
    case 3:                                         /* switch 1 */
        if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x5CF)) & 0xFF)) {
            M2C_FIELD(D_80108220, u8 *, 0x5D6) = 4U;
            func_800572EC(D_80108220 + 0x5CF, 3, 6, 1, -0x6E, 0x64, 1);
            func_800572EC(D_80108220 + 0x56C, 3, 0xF, 0, 0, 0xA0, 1);
        }
        break;
    case 4:                                         /* switch 1 */
        if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x5C8)) & 0xFF)) {
            func_800FA710_code_800F784C();
        }
        break;
    case 5:                                         /* switch 1 */
        D_80125FEC = 0;
        if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x5CA)) & 0xFF) && !(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x5CB)) & 0xFF) && !(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x5CC)) & 0xFF) && !(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x5CD)) & 0xFF)) {
            func_8002FCDC(0x3E, 0, 0x7F, 0);
            M2C_FIELD(D_80108220, u8 *, 0x5D6) = 6U;
            M2C_FIELD(D_80108220, s16 *, 0x5D4) = 0x10;
        }
        break;
    case 6:                                         /* switch 1 */
        D_80125FEC = 1;
        temp_v0_4 = M2C_FIELD(D_80108220, s16 *, 0x5D4);
        if (temp_v0_4 > 0) {
            M2C_FIELD(D_80108220, s16 *, 0x5D4) = (s16) (temp_v0_4 - 1);
        } else {
            func_800572EC(D_80108220 + 0x5CA, 3, 0xF, 0, -0x5C, -0xC8, 1);
            func_800572EC(D_80108220 + 0x5CE, 3, 0xF, 0, -0x55, -0xFA, 1);
            func_800572EC(D_80108220 + 0x5CF, 3, 0xF, 0, 0x28, 0x28, 1);
            func_800572EC(D_80108220 + 0x5D0, 3, 0xF, 0, 0x4B0, 0x4B0, 1);
            func_800572EC(D_80108220 + 0x56C, 3, 0xF, 0, 0, 0xA0, 1);
            M2C_FIELD(D_80108220, u8 *, 0x5D6) = 7U;
        }
        break;
    case 7:                                         /* switch 1 */
        if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x5CA)) & 0xFF)) {
            func_800FA710_code_800F784C();
        }
        break;
    case 8:                                         /* switch 1 */
        if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x5C8)) & 0xFF)) {
            M2C_FIELD(D_80108220, u8 *, 0x5D6) = 9U;
            func_80059058();
            func_800F676C_code_800F4F08();
            func_800F5A04_code_800F4F08(3);
            func_800572EC(D_80108220 + 0xFCC, 2, 0xF, 0x5A, 0x140, 0, 1);
            func_800572EC(D_80108220 + 0xFCD, 2, 0xF, 0, -0xDC, 0x40, 1);
        }
        break;
    }
    temp_v1_8 = M2C_FIELD(D_80108220, u8 *, 0x5D6);
    switch (temp_v1_8) {
    case 0:
    case 8:
    case 9:
        func_800F87FC_code_800F784C(arg0, arg1);
        break;
    }
    temp_s0_2 = func_800EA908(0x6A);
    sprintf(D_80108220 + 6, temp_s0_2, func_800588E4(0U));
    func_800578C4(D_80108220 + 0x1AC, arg2, 0);
    func_80057B60(&D_80126000, D_80108220 + 0x1AC, 0);
    temp_v1_8 = M2C_FIELD(D_80108220, u8 *, 0x5D6);
    if ((s32) temp_v1_8 < 8) if ((s32) temp_v1_8 >= 2) {
        switch ((s32) temp_v1_8) {                  /* switch 2; irregular */
        case 2:                                     /* switch 2 */
            M2C_FIELD((D_80108220 + (M2C_FIELD(D_80108220, u8 *, 0x5D7) * 8)), s16 *, 0x570) = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5CF));
            break;
        case 3:
        case 4:
            M2C_FIELD((D_80108220 + (M2C_FIELD(D_80108220, u8 *, 0x5D7) * 8)), s16 *, 0x58E) = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5D1));
            M2C_FIELD((D_80108220 + (M2C_FIELD(D_80108220, u8 *, 0x5D7) * 8)), s16 *, 0x590) = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5D2));
            M2C_FIELD((D_80108220 + (M2C_FIELD(D_80108220, u8 *, 0x5D7) * 8)), s16 *, 0x592) = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5D3));
        case 7:
            M2C_FIELD((D_80108220 + (M2C_FIELD(D_80108220, u8 *, 0x5D7) * 8)), s16 *, 0x56E) = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5CE));
            M2C_FIELD((D_80108220 + (M2C_FIELD(D_80108220, u8 *, 0x5D7) * 8)), s16 *, 0x570) = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5CF));
            M2C_FIELD((D_80108220 + (M2C_FIELD(D_80108220, u8 *, 0x5D7) * 8)), s16 *, 0x572) = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5D0));
            break;
        }
        func_800578C4(D_80108220 + 0x54C, 0, func_80057108(M2C_FIELD(D_80108220, u8 *, 0x56C)));
        func_80057B60(func_800588E4(M2C_FIELD(D_80108220, u8 *, 0x5D7)), D_80108220 + 0x54C, 0);
        var_fs1 = (f32) M2C_FIELD((D_80108220 + (M2C_FIELD(D_80108220, u8 *, 0x5D7) * 8)), s16 *, 0x56E);
        if (var_fs1 < 0.0f) {
            var_fs1 = 0.0f;
        }
        var_fs0 = (f32) ((D_800CE4C0 - ((f64) var_fs1 / D_800CE4B8)) + D_800CE4C8);
        if ((f64) var_fs0 < D_800CE4C8) {
            var_fs0 = D_800CE4D0;
        }
        if (D_800CE4D4 < var_fs0) {
            var_fs0 = D_800CE4D4;
        }
        temp_s5 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
        M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s5 + 0x40);
        sp38[1] = 0;
        sp38[0] = 0;
        sp38[2] = 0;
        sp50[0] = 0;
        sp50[1] = -0x8000;
        sp50[2] = 0;
        temp_ft0 = (s32) (-var_fs0 * D_800CE4D8);
        sp48[0] = (s16) temp_ft0;
        sp48[1] = (s16) temp_ft0;
        sp48[2] = (s16) (s32) (var_fs0 * D_800CE4D8);
        buildTransformMatrix(sp38, sp50, sp48, temp_s5);
        temp_s2_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s2_2 + 8);
        M2C_FIELD(temp_s2_2, s32 *, 0) = 0x01040040;
        temp_s0_3 = osVirtualToPhysical(temp_s5);
        M2C_FIELD(temp_s2_2, s32 *, 4) = (s32) ((temp_s0_3 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
        temp_v0_5 = D_80108220 + (M2C_FIELD(D_80108220, u8 *, 0x5D7) * 8);
        M2C_FIELD(temp_v0_5, s16 *, 0x56E) = (s16) (s32) ((f32) M2C_FIELD(temp_v0_5, s16 *, 0x56E) * (f32) (D_800CE4E0 / (f64) var_fs0));
        M2C_FIELD((D_80108220 + (M2C_FIELD(D_80108220, u8 *, 0x5D7) * 8)), s16 *, 0x572) = 0;
        if ((var_fs1 < D_800CE4E8) && (D_80125FEC == 0)) {
            temp_a2 = M2C_FIELD(D_80108220, u8 *, 0x5D7);
            temp_a2_2 = temp_a2 * 8;
            func_80046020(M2C_FIELD(((temp_a2 * 4) + D_80108220), s32 *, 0x5B0), temp_a2_2 + 0x56E + D_80108220, temp_a2_2 + 0x58E + D_80108220, D_80108220);
            sp70[0] = 0xCCC;
            sp70[1] = 0xCCC;
            sp70[2] = 0xCCC;
            func_8004B210((M2C_FIELD(((M2C_FIELD(D_80108220, u8 *, 0x5D7) * 4) + D_80108220), s32 *, 0x5B0) * 0x54) + (char *)&D_80202898, sp70);
            func_80045A18((M2C_FIELD(((M2C_FIELD(D_80108220, u8 *, 0x5D7) * 4) + D_80108220), s32 *, 0x5B0) * 0x54) + (char *)&D_80202898);
        }
        temp_v1_10 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_10 + 8);
        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xBD000000;
        M2C_FIELD(temp_v1_10, s32 *, 4) = 0;
    }
    temp_v1_11 = M2C_FIELD(D_80108220, u8 *, 0x5D6);
    if ((s32) temp_v1_11 < 8) if ((s32) temp_v1_11 >= 5) {
        sp80[0] = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5CB));
        sp80[1] = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5CC));
        sp80[2] = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5CD));
        sp5C = 0x1F4;
        if (M2C_FIELD(D_80108220, u8 *, 0x5D6) != 7) {
            sp58 = -0x5C;
            var_v0 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5CA));
            sp5A = var_v0;
        } else {
            sp58 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5CA));
            sp5A = 0x3C;
        }
        temp_s3_2 = M2C_FIELD(D_800AD200, volatile s32 *, 0x11308);
        M2C_FIELD(D_800AD200, volatile s32 *, 0x11308) = temp_s3_2 + 0x40;
        temp_s5 = M2C_FIELD(D_800AD200, volatile s32 *, 0x11308);
        M2C_FIELD(D_800AD200, volatile s32 *, 0x11308) = temp_s5 + 0x40;
        sp38[0] = -0x320000;
        sp38[1] = 0;
        sp38[2] = 0x012C0000;
        sp50[0] = 0;
        sp50[1] = 0;
        sp50[2] = 0;
        sp48[0] = 0x100;
        sp48[1] = -0x100;
        sp48[2] = -0x100;
        buildTransformMatrix(sp38, sp50, sp48, temp_s3_2);
        sp60[0] = *(const s16 *)&sp58;
        sp60[1] = *(const s16 *)&sp5A;
        sp60[2] = 0;
        func_8004AAC0(sp80, &sp88);
        func_8004AD28(&sp88, sp60);
        sp70[0] = 0x1400;
        sp70[1] = 0x1000;
        sp70[2] = 0x1000;
        func_8004B210(&sp88, sp70);
        func_8004B2EC(&sp88, temp_s5);
        temp_s2_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s2_3 + 8);
        M2C_FIELD(temp_s2_3, s32 *, 0) = 0x01040040;
        temp_s0_4 = osVirtualToPhysical(temp_s3_2);
        M2C_FIELD(temp_s2_3, s32 *, 4) = (s32) ((temp_s0_4 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
        temp_s2_4 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s2_4 + 8);
        M2C_FIELD(temp_s2_4, s32 *, 0) = 0x01040040;
        temp_s0_5 = osVirtualToPhysical(temp_s5);
        M2C_FIELD(temp_s2_4, s32 *, 4) = (s32) ((temp_s0_5 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
        temp_v1_12 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_12 + 8);
        M2C_FIELD(temp_v1_12, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1_12, M2C_UNK **, 4) = &D_E00FBC0;
        temp_v1_13 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_13 + 8);
        M2C_FIELD(temp_v1_13, s32 *, 0) = 0xBD000000;
        M2C_FIELD(temp_v1_13, s32 *, 4) = 0;
        temp_v0_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v0_6 + 8);
        M2C_FIELD(temp_v0_6, s32 *, 0) = 0xBD000000;
        M2C_FIELD(temp_v0_6, s32 *, 4) = 0;
    }
    temp_v1_14 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_14 + 8);
    M2C_FIELD(temp_v1_14, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_14, s32 *, 4) = 0;
    temp_v1_15 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_15 + 8);
    M2C_FIELD(temp_v1_15, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1_15, s32 *, 4) = 0x20000;
    temp_v1_16 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_16 + 8);
    M2C_FIELD(temp_v1_16, s32 *, 0) = 0xBD000000;
    M2C_FIELD(temp_v1_16, s32 *, 4) = 0;
    if (M2C_FIELD(D_80108220, u8 *, 0x5D6) != 9) {
        sp58 = 0x5A;
        sp5A = -0xF;
        sp5C = 0xBB8;
        sp80[0] = 0xB6;
        sp80[1] = -0xEE;
        sp80[2] = 0;
        temp_v1_17 = M2C_FIELD(D_80108220, u8 *, 0x5D6);
        if ((s32) temp_v1_17 >= 5) goto move_x;
        if (temp_v1_17 == 0) goto move_x;
        sp5A = (u16) sp5A + func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5C8));
        goto done_move;
move_x:
        sp58 = (u16) sp58 + func_80057108(M2C_FIELD(D_80108220, u8 *, 0x5C8));
done_move:; 
        temp_s5_3 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
        M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s5_3 + 0x40);
        sp38[0] = (s32) ((f32) *(const s16 *)&sp58 * D_800CE4EC);
        sp38[1] = (s32) ((f32) *(const s16 *)&sp5A * D_800CE4EC);
        sp38[2] = 0xFF060000;
        sp50[0] = 0;
        sp50[1] = 0;
        sp50[2] = 0;
        sp48[0] = 0x100;
        sp48[1] = -0x100;
        sp48[2] = -0x100;
        buildTransformMatrix(sp38, sp50, sp48, temp_s5_3);
        temp_s2_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s2_5 + 8);
        M2C_FIELD(temp_s2_5, s32 *, 0) = 0x01040040;
        temp_s0_6 = osVirtualToPhysical(temp_s5_3);
        M2C_FIELD(temp_s2_5, s32 *, 4) = (s32) ((temp_s0_6 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
        temp_v1_18 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_18 + 8);
        M2C_FIELD(temp_v1_18, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1_18, M2C_UNK **, 4) = &D_E00ED60;
        temp_v1_19 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_19 + 8);
        M2C_FIELD(temp_v1_19, s32 *, 0) = 0xBD000000;
        M2C_FIELD(temp_v1_19, s32 *, 4) = 0;
    }
    if (func_800F844C_code_800F784C(0) & 0xFF) {
        D_800AD1B0 = 1;
        func_800F784C_code_800F784C(0xC, 1, 0);
        func_800572EC(D_80108220 + 0xFCD, 3, 0xF, 0, 0x40, -0xDC, 1);
        func_800572EC(D_80108220 + 0x5C8, 3, 0xF, 0, 0, 0x2BC, 1);
        func_800572EC(D_80108220 + 0x5C9, 3, 0xF, 0, 0, 0x1000, 1);
    }
}
