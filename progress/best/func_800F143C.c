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

s16 func_80057108(u8);                              /* extern */
M2C_UNK func_800578C4(void *, s16, s16);            /* extern */
M2C_UNK func_80057B60(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_80059360(void *, s32);                 /* extern */
void *func_800EA908(M2C_UNK);                       /* extern */
M2C_UNK func_800EAF64(s16, s16, s16, s16, s32);     /* extern */
M2C_UNK func_800F12FC(s32);                         /* extern */
M2C_UNK func_8022489C_code_80222D60(void *, M2C_UNK, s16); /* extern */
M2C_UNK func_80224D84_code_80222D60(void *, void *, M2C_UNK); /* extern */
M2C_UNK func_80225034_code_80222D60(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sprintf(void *, void *, s32, s32);          /* extern */
extern void *D_80096A0C;
extern void *D_80108220;
extern M2C_UNK D_80125F90;

void func_800F143C(void) {
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_a1_3;
    s16 temp_a2_3;
    s16 temp_a3;
    s16 temp_a3_2;
    s16 temp_s0_2;
    s16 temp_s0_5;
    s16 temp_s0_7;
    s16 temp_s7;
    s16 temp_v0_3;
    s16 temp_v1;
    s16 temp_v1_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s3_3;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    u8 temp_s0_3;
    u8 temp_s0_4;
    u8 temp_s0_6;
    u8 temp_s1;
    void *temp_a0_2;
    void *temp_v0_2;
    void *var_a0;
    void *var_a0_2;
    void *var_v0;

    temp_s7 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x88C));
    M2C_FIELD(&D_80125F90, M2C_UNK **, 0) = func_800EA908(0x1A);
    M2C_FIELD(&D_80125F90, M2C_UNK **, 4) = func_800EA908(0x1B);
    M2C_FIELD(&D_80125F90, M2C_UNK **, 8) = func_800EA908(0x1C);
    M2C_FIELD(&D_80125F90, M2C_UNK **, 0xC) = func_800EA908(0x1D);
    func_800F12FC(M2C_FIELD(D_80108220, s32 *, 0x488));
    func_800F12FC(M2C_FIELD(D_80108220, s32 *, 0x48C));
    var_s2 = 0;
    if ((u8) M2C_FIELD(D_80096A0C, u8 *, 0x6E) >= 5U) {
        do {
            temp_s1 = M2C_FIELD((D_80096A0C + var_s2), u8 *, 0x296C);
            if (temp_s1 != 0x80) {
                temp_s0 = (var_s2 << 5) + 0x2A8;
                func_800578C4(temp_s0 + D_80108220, 0, temp_s7);
                func_80057B60((temp_s1 * 0x510) + D_80096A0C + 0xA9, temp_s0 + D_80108220, 1);
            }
            var_s2 += 1;
        } while (var_s2 < 8);
        var_s2_2 = 0;
        do {
            temp_a3 = M2C_FIELD(D_80108220, u16 *, 0x2A8) + ((s16) M2C_FIELD(D_80108220, u16 *, 0x2AC) / 2);
            temp_s0_2 = M2C_FIELD(D_80108220, u16 *, 0x3A8) + ((s16) M2C_FIELD(D_80108220, u16 *, 0x3AC) / 2);
            temp_a1 = temp_s7 + M2C_FIELD((D_80108220 + (var_s2_2 << 6)), u16 *, 0x2AA) + ((s16) M2C_FIELD((D_80108220 + (var_s2_2 << 6)), u16 *, 0x2AE) / 2);
            temp_a2 = var_s2_2 * 2;
            temp_v1 = temp_s7 + M2C_FIELD(((void *)(D_80108220 + ((temp_a2 + 1) << 5))), u16 *, 0x2AA) + ((s16) M2C_FIELD(((void *)(D_80108220 + ((temp_a2 + 1) << 5))), u16 *, 0x2AE) / 2);
            temp_s3 = (s32) (temp_a1 + temp_v1) / 2;
            if (((u8 (*)[0x2]) D_80096A0C)[var_s2_2][0x296c] != 0x80) {
                func_800EAF64(temp_a3, temp_a1, temp_s0_2, temp_a1, 1);
                func_800EAF64(temp_s0_2, temp_a1, temp_s0_2, (s16) temp_s3, 0);
            }
            if (M2C_FIELD(((var_s2_2 * 2) + D_80096A0C), u8 *, 0x296D) != 0x80) {
                func_800EAF64(temp_s0_2, (s16) temp_s3, temp_s0_2, temp_v1, 0);
                func_800EAF64(temp_a3, temp_v1, temp_s0_2, temp_v1, 1);
            }
            var_s2_2 += 1;
        } while (var_s2_2 < 4);
        var_s2 = 0;
    }
    do {
        temp_s1 = M2C_FIELD((D_80096A0C + var_s2), u8 *, 0x2974);
        if (temp_s1 != 0x80) {
            do { func_800578C4((var_s2 << 5) + 0x3A8 + D_80108220, 0, temp_s7); } while (0);
            if (temp_s1 == 0xFF) {
                var_a0 = func_800EA908(1);
            } else {
                var_a0 = (temp_s1 * 0x510) + D_80096A0C + 0xA9;
            }
            func_80057B60(var_a0, (var_s2 << 5) + 0x3A8 + D_80108220, 1);
        }
        var_s2 += 1;
    } while (var_s2 < 4);
    var_s2_3 = 0;
    do {
        temp_s0_4 = M2C_FIELD((D_80096A0C + var_s2_3), u8 *, 0x2978);
        func_800578C4((var_s2_3 << 5) + 0x428 + D_80108220, 0, temp_s7);
        if (temp_s0_4 == 0xFF) {
            var_a0_2 = func_800EA908(1);
        } else {
            var_a0_2 = (temp_s0_4 * 0x510) + D_80096A0C + 0xA9;
        }
        func_80057B60(var_a0_2, (var_s2_3 << 5) + 0x428 + D_80108220, 1);
        temp_a3_2 = M2C_FIELD(D_80108220, u16 *, 0x3A8) + ((s16) M2C_FIELD(D_80108220, u16 *, 0x3AC) / 2);
        temp_s0_5 = M2C_FIELD(D_80108220, u16 *, 0x428) + ((s16) M2C_FIELD(D_80108220, u16 *, 0x42C) / 2);
        temp_v0_2 = D_80108220 + (var_s2_3 << 6);
        temp_a1_2 = temp_s7 + M2C_FIELD(temp_v0_2, u16 *, 0x3AA) + ((s16) M2C_FIELD(temp_v0_2, u16 *, 0x3AE) / 2);
        temp_a2_2 = var_s2_3 * 2;
        temp_a0_2 = D_80108220 + ((temp_a2_2 + 1) << 5);
        temp_v1_2 = temp_s7 + M2C_FIELD(temp_a0_2, u16 *, 0x3AA) + ((s16) M2C_FIELD(temp_a0_2, u16 *, 0x3AE) / 2);
        temp_s3_2 = (s32) (temp_a1_2 + temp_v1_2) / 2;
        if (((u8 (*)[0x2]) D_80096A0C)[var_s2_3][0x2974] != 0x80) {
            func_800EAF64(temp_a3_2, temp_a1_2, temp_s0_5, temp_a1_2, 1);
            func_800EAF64(temp_s0_5, temp_a1_2, temp_s0_5, (s16) temp_s3_2, 0);
        }
        if (M2C_FIELD(((var_s2_3 * 2) + D_80096A0C), u8 *, 0x2975) != 0x80) {
            func_800EAF64(temp_s0_5, (s16) temp_s3_2, temp_s0_5, temp_v1_2, 0);
            func_800EAF64(temp_a3_2, temp_v1_2, temp_s0_5, temp_v1_2, 1);
        }
        var_s2_3 += 1;
    } while (var_s2_3 < 2);
    temp_s0_6 = M2C_FIELD(D_80096A0C, u8 *, 0x297A);
    func_800578C4(D_80108220 + 0x468, 0, temp_s7);
    if (temp_s0_6 == 0xFF) {
        var_v0 = func_800EA908(1);
    } else {
        var_v0 = (temp_s0_6 * 0x510) + D_80096A0C + 0xA9;
    }
    func_80057B60(var_v0, D_80108220 + 0x468, 1);
    temp_a2_3 = M2C_FIELD(D_80108220, u16 *, 0x428) + ((s16) M2C_FIELD(D_80108220, u16 *, 0x42C) / 2);
    temp_s0_7 = M2C_FIELD(D_80108220, u16 *, 0x468) + ((s16) M2C_FIELD(D_80108220, u16 *, 0x46C) / 2);
    temp_a1_3 = temp_s7 + M2C_FIELD(D_80108220, u16 *, 0x42A) + ((s16) M2C_FIELD(D_80108220, u16 *, 0x42E) / 2);
    temp_v0_3 = temp_s7 + M2C_FIELD(D_80108220, u16 *, 0x44A) + ((s16) M2C_FIELD(D_80108220, u16 *, 0x44E) / 2);
    temp_s3_3 = (s32) (temp_a1_3 + temp_v0_3) / 2;
    if (M2C_FIELD(D_80096A0C, u8 *, 0x2978) != 0x80) {
        func_800EAF64(temp_a2_3, temp_a1_3, temp_s0_7, temp_a1_3, 1);
        func_800EAF64(temp_s0_7, temp_a1_3, temp_s0_7, (s16) temp_s3_3, 0);
    }
    if (M2C_FIELD(D_80096A0C, u8 *, 0x2979) != 0x80) {
        func_800EAF64(temp_s0_7, (s16) temp_s3_3, temp_s0_7, temp_v0_3, 0);
        func_800EAF64(temp_a2_3, temp_v0_3, temp_s0_7, temp_v0_3, 1);
    }
    if ((u8) M2C_FIELD(D_80096A0C, u8 *, 0x297D) < 2U) {
        sprintf(D_80108220 + 6, func_800EA908(0x1E), *((M2C_UNK *)((s8 *)&D_80125F90 + (M2C_FIELD(D_80096A0C, u8 *, 0x297D) * 4))), M2C_FIELD(D_80096A0C, u8 *, 0x297E) + 1);
    } else {
        func_80059360(D_80108220 + 6, *((M2C_UNK *)((s8 *)&D_80125F90 + (M2C_FIELD(D_80096A0C, u8 *, 0x297D) * 4))));
    }
    func_800578C4(D_80108220 + 0xA8, temp_s7, 0);
    func_80057B60(D_80108220 + 6, D_80108220 + 0xA8, 1);
    func_80225034_code_80222D60(D_80108220 + 0x490, 1, 0x1800);
    func_8022489C_code_80222D60(D_80108220 + 0x490, 0, temp_s7);
    func_80224D84_code_80222D60(func_800EA908(0), D_80108220 + 0x490, 0);
}
