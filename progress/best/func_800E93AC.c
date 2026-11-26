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

M2C_UNK func_8004DD60();                            /* extern */
s32 func_800686B4(M2C_UNK, u32);                    /* extern */
s32 func_800E9160(s32);                             /* extern */
M2C_UNK func_800E9378();                            /* extern */
M2C_UNK func_80234648_code_8022EED0(f32, f32, u8 *, u8 *, M2C_UNK *, M2C_UNK *); /* extern */
void *func_80236DD4_code_8022EED0();                /* extern */
extern void *D_800AD1E4;
extern f64 D_800CDEA0;
extern f64 D_800CDEA8;
extern s32 D_80100AC4;

s32 func_800E93AC(void) {
    u8 sp18;
    u8 sp19;
    M2C_UNK sp1A;
    M2C_UNK sp1B;
    M2C_UNK var_a0;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_s1;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    u32 temp_a0;
    u32 temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    u32 temp;

    temp_v0 = func_80236DD4_code_8022EED0();
    func_80234648_code_8022EED0(M2C_FIELD(temp_v0, f32 *, 4), M2C_FIELD(temp_v0, f32 *, 0xC), &sp18, &sp19, &sp1A, &sp1B);
    var_v1 = (s32) ((f64) M2C_FIELD(temp_v0, f32 *, 4) + D_800CDEA0);
    if (var_v1 < 0) {
        var_v1 += 0x1F;
    }
    temp_a1 = (u32) var_v1 >> 5;
    var_v1_2 = (s32) ((f64) M2C_FIELD(temp_v0, f32 *, 0xC) + D_800CDEA8);
    if (var_v1_2 < 0) {
        var_v1_2 += 0x1F;
    }
    temp_a0 = (u32) var_v1_2 >> 5;
    if ((sp18 == 2) || (sp19 == 0x17) || (D_80100AC4 != 5)) {
        if ((D_80100AC4 == 2) & ((s16) temp_a1 == 4)) {
            var_s1 = 1;
            if ((s16) temp_a0 == 0x17) {
                goto block_9;
            }
        } else {
            var_s1 = 1;
        }
    } else {
block_9:
        var_s1 = 1;
        temp = (u32) (sp19 - 0x10);
        if ((temp >= 2U) && (sp19 != 0x12)) {
            if (!(!(((s16) temp_a1 == 4) & ((s16) temp_a0 == 0x17)) && (((sp19 == 0x13) | (sp19 == 0)) == 0))) {
block_16:
                var_a0 = 0;
            } else {
                if (sp18 != 3) {
                    var_a0 = 1;
                } else {
                    goto block_16;
                }
            }
            var_s1 = func_800686B4(var_a0, temp_a1);
        }
    }
    temp_s0 = var_s1 & 0xFF;
    temp_s2 = func_800E9160(temp_s0);
    func_800E9378();
    if (temp_s0 == 0) {
        temp_v1 = D_800AD1E4;
        D_800AD1E4 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        temp_v1_2 = D_800AD1E4;
        D_800AD1E4 = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB6000000;
        M2C_FIELD(temp_v1_2, s32 *, 4) = 1;
        temp_v1_3 = D_800AD1E4;
        D_800AD1E4 = temp_v1_3 + 8;
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xFCFFFFFF;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 0xFFFDF6FB;
        temp_v1_4 = D_800AD1E4;
        D_800AD1E4 = temp_v1_4 + 8;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0x5041C8;
        temp_v1_5 = D_800AD1E4;
        D_800AD1E4 = temp_v1_5 + 8;
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xFA000000;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0xAA;
        temp_v1_6 = D_800AD1E4;
        D_800AD1E4 = temp_v1_6 + 8;
        M2C_FIELD(temp_v1_6, s32 *, 0) = 0xF65002D0;
        M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
    }
    func_8004DD60();
    do { var_v0 = temp_s2 & 0xFF; } while (0);
    if (!(var_s1 & 0xFF)) {
        temp_v1_7 = D_800AD1E4;
        D_800AD1E4 = temp_v1_7 + 8;
        M2C_FIELD(temp_v1_7, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
        temp_v1_8 = D_800AD1E4;
        D_800AD1E4 = temp_v1_8 + 8;
        M2C_FIELD(temp_v1_8, s32 *, 0) = 0xB6000000;
        M2C_FIELD(temp_v1_8, s32 *, 4) = 1;
        temp_v1_9 = D_800AD1E4;
        D_800AD1E4 = temp_v1_9 + 8;
        M2C_FIELD(temp_v1_9, s32 *, 0) = 0xFCFFFFFF;
        M2C_FIELD(temp_v1_9, s32 *, 4) = 0xFFFDF6FB;
        temp_v1_10 = D_800AD1E4;
        D_800AD1E4 = temp_v1_10 + 8;
        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_10, s32 *, 4) = 0x5041C8;
        temp_v1_11 = D_800AD1E4;
        D_800AD1E4 = temp_v1_11 + 8;
        M2C_FIELD(temp_v1_11, s32 *, 0) = 0xFA000000;
        M2C_FIELD(temp_v1_11, s32 *, 4) = 0xAA;
        temp_v1_12 = D_800AD1E4;
        D_800AD1E4 = temp_v1_12 + 8;
        M2C_FIELD(temp_v1_12, s32 *, 0) = 0xF65003C0;
        M2C_FIELD(temp_v1_12, s32 *, 4) = 0x2D0;
        temp_v0_2 = D_800AD1E4;
        D_800AD1E4 = temp_v0_2 + 8;
        M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
        temp_v1_13 = D_800AD1E4;
        D_800AD1E4 = temp_v1_13 + 8;
        M2C_FIELD(temp_v1_13, s32 *, 0) = 0xB7000000;
        M2C_FIELD(temp_v1_13, s32 *, 4) = 1;
        temp_v1_14 = D_800AD1E4;
        D_800AD1E4 = temp_v1_14 + 8;
        M2C_FIELD(temp_v1_14, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_14, s32 *, 4) = 0x552078;
        do { var_v0 = temp_s2 & 0xFF; } while (0);
    }
    return var_v0;
}
