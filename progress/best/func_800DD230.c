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

M2C_UNK func_8005E520(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_8005E710(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 osVirtualToPhysical(s32);                             /* extern */
M2C_UNK func_800DC0D8(void *, void *, s16, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_20725A0;
extern M2C_UNK D_20727A0;
extern M2C_UNK D_800AD1E4;
extern void *D_800AD200;
typedef struct { u16 f0; u8 pad[34]; } Slot_8011745A;
extern Slot_8011745A D_8011745A[];
extern M2C_UNK D_8011745E;
extern M2C_UNK D_8011ACCE;

void func_800DD230(s16 arg0, s16 arg1) {
    s16 temp_v1_6;
    s16 var_v1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s3;
    s32 var_v0;
    s32 var_v1_2;
    int var_s4;
    u8 var_v0_2;
    void *temp_a0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    int temp;

    if (M2C_FIELD(&D_8011ACCE, s16 *, 0) > 0) {
        temp_v1 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1 + 8);
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        temp_v1_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_2 + 8);
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xFCFF95FF;
        M2C_FIELD(temp_v1_2, s32 *, 4) = 0xFF0CFE7F;
        temp_v1_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_3 + 8);
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA001402;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 0x100000;
        temp_v1_4 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_4 + 8);
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0x0C184A50;
        temp_v1_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_5 + 8);
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBB000001;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0x80008000;
        temp_v0 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v0 + 8);
        M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
        func_8005E520(&D_20725A0, 0, 0, 0x20, 0x20);
        var_s4 = M2C_FIELD(&D_8011ACCE, u16 *, -4);
        var_v1 = (s16) var_s4; if ((s16) var_s4 != -2) {
            var_v0 = var_v1 * 8;
            do {
                temp_s1 = ((var_v0 + var_v1) * 4) + &D_8011745E;
                var_v1_2 = var_s4 << 0x10;
                if (M2C_FIELD(temp_s1, u8 *, 0x14) == 1) {
                    temp_v1_6 = M2C_FIELD(temp_s1, s16 *, 4);
                    if (temp_v1_6 < arg0) {
                        var_v1_2 = var_s4 << 0x10;
                        if (temp_v1_6 >= arg1) {
                            temp_v1_7 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_7 + 8);
                            M2C_FIELD(temp_v1_7, s32 *, 0) = 0xE7000000;
                            M2C_FIELD(temp_v1_7, s32 *, 4) = 0;
                            temp_a0 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_a0 + 8);
                            M2C_FIELD(temp_a0, s32 *, 0) = 0xFA000000;
                            M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_s1, u8 *, 9) | ~0xFF);
                            temp_v1_8 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_8 + 8);
                            M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE7000000;
                            M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
                            temp_s3 = M2C_FIELD(D_800AD200, s32 *, 0x1130C);
                            M2C_FIELD(D_800AD200, s32 *, 0x1130C) = (s32) (temp_s3 + 0x40);
                            temp_s0 = osVirtualToPhysical(temp_s3);
                            temp_s0_2 = (temp_s0 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000;
                            if ((u8) M2C_FIELD(temp_s1, u8 *, 0xF) >= 8U) {
                                var_v0_2 = M2C_FIELD(temp_s1, u8 *, 0xF) - 8;
                            } else {
                                var_v0_2 = M2C_FIELD(temp_s1, u8 *, 0xF);
                            }
                            func_8005E710(((var_v0_2 & 0xFF) << 0xB) + &D_20727A0, 0x40, 2, 1, 0x20, 0x20);
                            func_800DC0D8(temp_s1, temp_s1 + 6, M2C_FIELD(temp_s1, s16 *, 0xC), 0x20, 0x20, temp_s3);
                            if ((u8) M2C_FIELD(temp_s1, u8 *, 0xF) >= 8U) {
                                temp_v1_9 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                                M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_9 + 8);
                                M2C_FIELD(temp_v1_9, s32 *, 0) = 0xB2140000;
                                M2C_FIELD(temp_v1_9, s32 *, 4) = 0x08000800;
                                temp_v1_10 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                                M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_10 + 8);
                                M2C_FIELD(temp_v1_10, s32 *, 0) = 0xB2140002;
                                M2C_FIELD(temp_v1_10, s32 *, 4) = 0x800;
                                temp_v1_11 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                                M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_11 + 8);
                                M2C_FIELD(temp_v1_11, s32 *, 0) = 0xB2140004;
                                M2C_FIELD(temp_v1_11, s32 *, 4) = 0;
                                temp_v1_12 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                                M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_12 + 8);
                                M2C_FIELD(temp_v1_12, s32 *, 0) = 0xB2140006;
                                M2C_FIELD(temp_v1_12, s32 *, 4) = 0x08000000;
                            }
                            temp_v1_13 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_13 + 8);
                            M2C_FIELD(temp_v1_13, s32 *, 0) = 0x0400103F;
                            M2C_FIELD(temp_v1_13, s32 *, 4) = temp_s0_2;
                            temp_v1_14 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                            M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_14 + 8);
                            M2C_FIELD(temp_v1_14, s32 *, 0) = 0xB1000206;
                            M2C_FIELD(temp_v1_14, s32 *, 4) = 0x60204;
                            goto block_12;
                        }
                    } else {
block_12:
                        var_v1_2 = var_s4 << 0x10;
                    }
                }
                var_s4 = D_8011745A[var_v1_2 >> 0x10].f0;
                var_v1 = (s16) var_s4;
                temp = var_v1 * 8;
                var_v0 = temp;
            } while (var_v1 != -2);
        }
        temp_v1_15 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_15 + 8);
        M2C_FIELD(temp_v1_15, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v1_15, s32 *, 4) = 0;
        temp_v1_16 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_16 + 8);
        M2C_FIELD(temp_v1_16, s32 *, 0) = 0xBA001402;
        M2C_FIELD(temp_v1_16, s32 *, 4) = 0;
        temp_v1_17 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v1_17 + 8);
        M2C_FIELD(temp_v1_17, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_17, s32 *, 4) = 0x504A50;
        temp_v0_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_v0_2 + 8);
        M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    }
}
