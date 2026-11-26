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

M2C_UNK func_800617F0(M2C_UNK *, s32, s32, M2C_UNK); /* extern */
extern M2C_UNK D_2059F50;
extern M2C_UNK D_205A6C0;
extern M2C_UNK D_205A6E0;
extern M2C_UNK D_205ABF0;
extern M2C_UNK D_205AC10;
extern M2C_UNK D_205B380;
extern M2C_UNK D_205B3A0;
extern M2C_UNK D_205BBA0;
extern void *D_800AD1E4;

void func_800632E8(s16 arg0, s16 arg1, s32 arg2) {
    M2C_UNK *var_a0;
    M2C_UNK var_a3;
    s16 var_a2_2;
    s32 temp_a2;
    s32 var_a1;
    s32 var_a2;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_20;
    void *temp_v1_21;
    void *temp_v1_22;
    void *temp_v1_23;
    void *temp_v1_24;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    temp_a2 = arg2 & 0xFF;
    if (temp_a2 != 1) {
        s16 var_a2_2_arm;
        s16 var_a1_2_arm;
        if (temp_a2 >= 2) {
            if (temp_a2 != 2) {
                var_a1 = arg0 << 0x10;
                if (temp_a2 != 3) {
                    return;
                }
                temp_v1 = D_800AD1E4;
                D_800AD1E4 = temp_v1 + 8;
                M2C_FIELD(temp_v1, s32 *, 0) = 0xFD100000;
                M2C_FIELD(temp_v1, M2C_UNK **, 4) = &D_205B380;
                temp_v1_2 = D_800AD1E4;
                D_800AD1E4 = temp_v1_2 + 8;
                M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE8000000;
                M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
                temp_v1_3 = D_800AD1E4;
                D_800AD1E4 = temp_v1_3 + 8;
                M2C_FIELD(temp_v1_3, s32 *, 0) = 0xF5000100;
                M2C_FIELD(temp_v1_3, s32 *, 4) = 0x07000000;
                temp_v1_4 = D_800AD1E4;
                D_800AD1E4 = temp_v1_4 + 8;
                M2C_FIELD(temp_v1_4, s32 *, 0) = 0xE6000000;
                M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
                temp_v1_5 = D_800AD1E4;
                D_800AD1E4 = temp_v1_5 + 8;
                M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF0000000;
                M2C_FIELD(temp_v1_5, s32 *, 4) = 0x0703C000;
                temp_v1_6 = D_800AD1E4;
                D_800AD1E4 = temp_v1_6 + 8;
                M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE7000000;
                M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
                var_a2 = arg1 << 0x10;
                var_a0 = &D_205AC10;
                goto block_13;
            }
            temp_v1_7 = D_800AD1E4;
            D_800AD1E4 = temp_v1_7 + 8;
            M2C_FIELD(temp_v1_7, s32 *, 0) = 0xFD100000;
            M2C_FIELD(temp_v1_7, M2C_UNK **, 4) = &D_205BBA0;
            temp_v1_8 = D_800AD1E4;
            D_800AD1E4 = temp_v1_8 + 8;
            M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE8000000;
            M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
            temp_v1_9 = D_800AD1E4;
            D_800AD1E4 = temp_v1_9 + 8;
            M2C_FIELD(temp_v1_9, s32 *, 0) = 0xF5000100;
            M2C_FIELD(temp_v1_9, s32 *, 4) = 0x07000000;
            temp_v1_10 = D_800AD1E4;
            D_800AD1E4 = temp_v1_10 + 8;
            M2C_FIELD(temp_v1_10, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_10, s32 *, 4) = 0;
            temp_v1_11 = D_800AD1E4;
            D_800AD1E4 = temp_v1_11 + 8;
            M2C_FIELD(temp_v1_11, s32 *, 0) = 0xF0000000;
            M2C_FIELD(temp_v1_11, s32 *, 4) = 0x0703C000;
            temp_v1_12 = D_800AD1E4;
            D_800AD1E4 = temp_v1_12 + 8;
            M2C_FIELD(temp_v1_12, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_12, s32 *, 4) = 0;
            var_a0 = &D_205B3A0;
            var_a1_2_arm = arg0;
            do { var_a2_2_arm = arg1; } while (0);
            var_a3 = 0x80;
            goto block_14;
        }
        var_a1 = arg0 << 0x10;
        if (temp_a2 != 0) {
            return;
        }
        temp_v1_13 = D_800AD1E4;
        D_800AD1E4 = temp_v1_13 + 8;
        M2C_FIELD(temp_v1_13, s32 *, 0) = 0xFD100000;
        M2C_FIELD(temp_v1_13, M2C_UNK **, 4) = &D_205A6C0;
        temp_v1_14 = D_800AD1E4;
        D_800AD1E4 = temp_v1_14 + 8;
        M2C_FIELD(temp_v1_14, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_v1_14, s32 *, 4) = 0;
        temp_v1_15 = D_800AD1E4;
        D_800AD1E4 = temp_v1_15 + 8;
        M2C_FIELD(temp_v1_15, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_v1_15, s32 *, 4) = 0x07000000;
        temp_v1_16 = D_800AD1E4;
        D_800AD1E4 = temp_v1_16 + 8;
        M2C_FIELD(temp_v1_16, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_16, s32 *, 4) = 0;
        temp_v1_17 = D_800AD1E4;
        D_800AD1E4 = temp_v1_17 + 8;
        M2C_FIELD(temp_v1_17, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_v1_17, s32 *, 4) = 0x0703C000;
        temp_v1_18 = D_800AD1E4;
        D_800AD1E4 = temp_v1_18 + 8;
        M2C_FIELD(temp_v1_18, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_18, s32 *, 4) = 0;
        var_a2 = arg1 << 0x10;
        var_a0 = &D_2059F50;
block_13:
        var_a1_2_arm = (s16) (var_a1 >> 0x10);
        var_a2_2_arm = (s16) (var_a2 >> 0x10);
        var_a3 = 0x70;
        goto block_14;
    }
    temp_v1_19 = D_800AD1E4;
    D_800AD1E4 = temp_v1_19 + 8;
    M2C_FIELD(temp_v1_19, s32 *, 0) = 0xFD100000;
    M2C_FIELD(temp_v1_19, M2C_UNK **, 4) = &D_205ABF0;
    temp_v1_20 = D_800AD1E4;
    D_800AD1E4 = temp_v1_20 + 8;
    M2C_FIELD(temp_v1_20, s32 *, 0) = 0xE8000000;
    M2C_FIELD(temp_v1_20, s32 *, 4) = 0;
    temp_v1_21 = D_800AD1E4;
    D_800AD1E4 = temp_v1_21 + 8;
    M2C_FIELD(temp_v1_21, s32 *, 0) = 0xF5000100;
    M2C_FIELD(temp_v1_21, s32 *, 4) = 0x07000000;
    temp_v1_22 = D_800AD1E4;
    D_800AD1E4 = temp_v1_22 + 8;
    M2C_FIELD(temp_v1_22, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v1_22, s32 *, 4) = 0;
    temp_v1_23 = D_800AD1E4;
    D_800AD1E4 = temp_v1_23 + 8;
    M2C_FIELD(temp_v1_23, s32 *, 0) = 0xF0000000;
    M2C_FIELD(temp_v1_23, s32 *, 4) = 0x0703C000;
    temp_v1_24 = D_800AD1E4;
    D_800AD1E4 = temp_v1_24 + 8;
    M2C_FIELD(temp_v1_24, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_24, s32 *, 4) = 0;
    var_a3 = 0x60;
    var_a0 = &D_205A6E0;
    do { do { var_a2_2 = arg1; } while (0); } while (0);
block_14:
    func_800617F0(var_a0, (s32) arg0, (s32) var_a2_2, var_a3);
}
