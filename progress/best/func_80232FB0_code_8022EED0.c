/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 osVirtualToPhysical();
extern char D_30748D0[];
extern void *D_800AD1E4;
extern void *D_800AD200;
extern char D_80246824[];
extern char D_80246826[];
extern char D_80246828[];
extern char D_8024682A[];

void func_80232FB0_code_8022EED0(void) {
    s32 unset_t3;
    s32 unset_t2;
    s16 temp_a0;
    s16 temp_v0_3;
    u16 temp_v1_18;
    u16 temp_v1_19;
    u16 temp_v1_19_1;
    s16 temp_v1_20;
    s16 var_a3_2;
    s16 var_s1;
    s16 var_t0;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s16 temp_s0_2;
    s32 temp_v1_16;
    s32 temp_v1_21;
    s32 var_a3;
    s32 var_s0;
    s32 var_v0;
    s32 var_v1;
    u8 temp_v1_17;
    void *temp_a1_2;
    void *temp_a2_2;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

  int late_zero;
    temp_v1 = D_800AD1E4;
    D_800AD1E4 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = D_800AD1E4;
    D_800AD1E4 = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = -1;
    temp_v1_3 = D_800AD1E4;
    D_800AD1E4 = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x205;
    temp_v1_4 = D_800AD1E4;
    D_800AD1E4 = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xFA000000;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0x28282864;
    temp_v1_5 = D_800AD1E4;
    D_800AD1E4 = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBB000001;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0x80008000;
    temp_v1_6 = D_800AD1E4;
    D_800AD1E4 = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0x5049D8;
    temp_v1_7 = D_800AD1E4;
    D_800AD1E4 = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xFCFFB3FF;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0xFF65FEFF;
    temp_v1_8 = D_800AD1E4;
    D_800AD1E4 = temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xBA000C02;
    M2C_FIELD(temp_v1_8, s32 *, 4) = 0x2000;
    temp_v1_9 = D_800AD1E4;
    D_800AD1E4 = temp_v1_9 + 8;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0;
    temp_v1_10 = D_800AD1E4;
    D_800AD1E4 = temp_v1_10 + 8;
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xFD900000;
    M2C_FIELD(temp_v1_10, s32 **, 4) = D_30748D0;
    temp_v1_11 = D_800AD1E4;
    D_800AD1E4 = temp_v1_11 + 8;
    M2C_FIELD(temp_v1_11, s32 *, 0) = 0xF5900000;
    M2C_FIELD(temp_v1_11, s32 *, 4) = 0x07080200;
    temp_v1_12 = D_800AD1E4;
    D_800AD1E4 = temp_v1_12 + 8;
    M2C_FIELD(temp_v1_12, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v1_12, s32 *, 4) = 0;
    temp_v1_13 = D_800AD1E4;
    D_800AD1E4 = temp_v1_13 + 8;
    M2C_FIELD(temp_v1_13, s32 *, 0) = 0xF3000000;
    M2C_FIELD(temp_v1_13, s32 *, 4) = 0x070FF400;
    temp_v0 = D_800AD1E4;
    D_800AD1E4 = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1_14 = D_800AD1E4;
    D_800AD1E4 = temp_v1_14 + 8;
    M2C_FIELD(temp_v1_14, s32 *, 0) = 0xF5800400;
    M2C_FIELD(temp_v1_14, s32 *, 4) = 0x80200;
    temp_v1_15 = D_800AD1E4;
    D_800AD1E4 = temp_v1_15 + 8;
    M2C_FIELD(temp_v1_15, s32 *, 0) = 0xF2000000;
    M2C_FIELD(temp_v1_15, s32 *, 4) = 0x7C07C;
    do { var_s1 = 0x4C; } while (0);
    temp_s0 = M2C_FIELD(D_800AD200, s32 **, 0x1130C);
    M2C_FIELD(D_800AD200, s32 **, 0x1130C) = (void *) (temp_s0 + 0x4C0);
    var_a3 = 0;
    var_v1 = 0 << 0x10;
    do {
        temp_v1_16 = var_v1 >> 0xD;
        temp_v1_18 = *(u16 *)(D_80246824 + temp_v1_16);
        temp_v1_19 = *(u16 *)(D_80246828 + temp_v1_16);
        temp_v1_17 = *(D_8024682A + temp_v1_16);
        temp_s0_2 = *(u16 *)(D_80246826 + temp_v1_16) + 2;
        if (temp_v1_17 != 1) {
            if ((s32) temp_v1_17 >= 2) {
                if (temp_v1_17 == 2) {
                    goto block_18;
                }
                if (temp_v1_17 == 3) {
                    goto block_18;
                }
                var_v0 = var_a3 << 0x10;
            } else {
                if (temp_v1_17 == 0) {
                    goto block_18;
                }
                var_v0 = var_a3 << 0x10;
            }
        } else {
block_18:
            var_v0 = var_a3 << 0x10;
        }
        temp_v0_2 = (var_v0 >> 0xA) + temp_s0;
        temp_s0_2 = temp_v1_18 - unset_t3;
        M2C_FIELD(temp_v0_2, s16 *, 0) = temp_s0_2;
        M2C_FIELD(temp_v0_2, s16 *, 2) = temp_s0_2;
        temp_a0 = temp_v1_19 - unset_t2;
        M2C_FIELD(temp_v0_2, s16 *, 4) = temp_a0;
        M2C_FIELD(temp_v0_2, s16 *, 6) = 0;
        M2C_FIELD(temp_v0_2, s16 *, 8) = -0x20;
        M2C_FIELD(temp_v0_2, u16 *, 0xA) = -0x20;
        M2C_FIELD(temp_v0_2, s8 *, 0xC) = 0;
        M2C_FIELD(temp_v0_2, s8 *, 0xD) = 0x7F;
        M2C_FIELD(temp_v0_2, s8 *, 0xE) = 0;
        M2C_FIELD(temp_v0_2, u8 *, 0xF) = 0xFF;
        temp_v1_18 = temp_v1_18 + unset_t3;
        M2C_FIELD(temp_v0_2, s16 *, 0x10) = temp_v1_18;
        M2C_FIELD(temp_v0_2, s16 *, 0x12) = temp_s0_2;
        M2C_FIELD(temp_v0_2, s16 *, 0x14) = temp_a0;
        M2C_FIELD(temp_v0_2, s16 *, 0x16) = 0;
        M2C_FIELD(temp_v0_2, s16 *, 0x18) = 0x7E0;
        M2C_FIELD(temp_v0_2, s16 *, 0x1A) = -0x20;
        M2C_FIELD(temp_v0_2, s8 *, 0x1C) = 0;
        M2C_FIELD(temp_v0_2, s8 *, 0x1D) = 0x7F;
        M2C_FIELD(temp_v0_2, s8 *, 0x1E) = 0;
        M2C_FIELD(temp_v0_2, u8 *, 0x1F) = 0xFF;
        M2C_FIELD(temp_v0_2, s16 *, 0x20) = temp_v1_18;
        M2C_FIELD(temp_v0_2, s16 *, 0x22) = temp_s0_2;
        temp_v1_19_1 = temp_v1_19 + unset_t2;
        M2C_FIELD(temp_v0_2, s16 *, 0x24) = temp_v1_19_1;
        M2C_FIELD(temp_v0_2, s16 *, 0x26) = 0;
        M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x7E0;
        M2C_FIELD(temp_v0_2, s16 *, 0x2A) = 0x7E0;
        M2C_FIELD(temp_v0_2, s8 *, 0x2C) = 0;
        M2C_FIELD(temp_v0_2, s8 *, 0x2D) = 0x7F;
        M2C_FIELD(temp_v0_2, s8 *, 0x2E) = 0;
        M2C_FIELD(temp_v0_2, u8 *, 0x2F) = 0xFF;
        M2C_FIELD(temp_v0_2, s16 *, 0x30) = temp_s0_2;
        M2C_FIELD(temp_v0_2, s16 *, 0x32) = temp_s0_2;
        M2C_FIELD(temp_v0_2, s16 *, 0x34) = temp_v1_19_1;
        M2C_FIELD(temp_v0_2, s16 *, 0x36) = 0;
        M2C_FIELD(temp_v0_2, s16 *, 0x38) = -0x20;
        M2C_FIELD(temp_v0_2, s16 *, 0x3A) = 0x7E0;
        M2C_FIELD(temp_v0_2, s8 *, 0x3C) = 0;
        M2C_FIELD(temp_v0_2, s8 *, 0x3D) = 0x7F;
        M2C_FIELD(temp_v0_2, s8 *, 0x3E) = 0;
        M2C_FIELD(temp_v0_2, u8 *, 0x3F) = 0xFF;
        var_a3 += 1;
        var_v1 = var_a3 << 0x10;
    } while ((var_a3 & 0xFFFF) != 0x13);
    temp_s0_2 = osVirtualToPhysical(temp_s0, temp_s0_2, temp_s0_2, var_a3);
    var_s0 = (temp_s0_2 - osVirtualToPhysical(D_800AD200)) + 0x01000000;
    if ((0x4C << 0x10) > 0) {
        do {
            do { var_t0 = var_s1; var_s1 = var_t0; } while (0);
            if (var_s1 >= 0x20) {
                var_t0 = 0x20;
            }
            temp_a1_2 = D_800AD1E4;
            D_800AD1E4 = temp_a1_2 + 8;
            M2C_FIELD(temp_a1_2, s32 *, 0) = (s32) ((((var_t0 << 0xA) | ((var_t0 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
            M2C_FIELD(temp_a1_2, s32 *, 4) = var_s0;
            var_a3_2 = 0;
            late_zero = 0;
            if (var_t0 > late_zero) {
                do {
                    temp_a1_3 = ((var_a3_2 * 2) & 0xFF) << 0x10;
                    temp_a2_2 = D_800AD1E4;
                    D_800AD1E4 = temp_a2_2 + 8;
                    temp_v1_21 = ((var_a3_2 + 2) * 2) & 0xFF;
                    M2C_FIELD(temp_a2_2, s32 *, 0) = (s32) (temp_a1_3 | (((var_a3_2 + 1) << 9) & 0xFE00) | temp_v1_21 | 0xB1000000);
                    temp_a1_4 = temp_a1_3 | (temp_v1_21 << 8) | (((var_a3_2 + 3) * 2) & 0xFF);
                    temp_v0_3 = var_a3_2 + 4;
                    var_a3_2 = temp_v0_3;
                    M2C_FIELD(temp_a2_2, s32 *, 4) = temp_a1_4;
                } while (temp_v0_3 < var_t0);
            }
            temp_v1_20 = var_s1 - var_t0;
            var_s1 = temp_v1_20;
            var_s0 += (s32) (var_t0 << 0x10) >> 0xC;
        } while ((temp_v1_20 << 0x10) > 0);
    }
}
