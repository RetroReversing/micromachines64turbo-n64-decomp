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

M2C_UNK func_80045A18(s32);                    /* extern */
M2C_UNK func_8004AD48(void *);                      /* extern */
M2C_UNK func_8004AD9C(void *);                      /* extern */
M2C_UNK func_800617C0(s16, s16);                    /* extern */
M2C_UNK func_800DFB34(s32);                    /* extern */
M2C_UNK func_8012E230(s32, s32, void *);            /* extern */
s32 func_8013095C(void *);                          /* extern */
extern void *D_800AD1E4;
extern f32 D_800CD9F0;
extern s32 D_801005D0;
extern M2C_UNK D_801225C0;
typedef struct { u16 f0; u8 pad[6]; } Slot_80124B40;
extern Slot_80124B40 D_80124B40[];
extern M2C_UNK D_80124B44;
extern s32 D_80130FA0;
extern s32 D_80132834;
extern s32 D_80132840;
extern M2C_UNK D_80132850;
extern u8 D_80132898;
extern s32 D_801328C0;

void func_800E26F8(void) {
    void **__base_D_800AD1E4;
    f32 temp_fs0;
    s16 var_s0;
    s32 temp_a0;
    s32 var_s3;
    s32 var_v0;
    u16 temp_v1_4;
    u16 var_a1;
    
    u32 var_v1;
    void *temp_s2;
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
    void *temp_v1_21;
    void *temp_v1_22;
    void *temp_v1_23;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *temp;
    s32 temp2;

    var_a1 = 0xFFFF;
    var_s0 = 0x2710;
    __base_D_800AD1E4 = &D_800AD1E4;
    temp_v1 = (*__base_D_800AD1E4);
    temp = temp_v1 + 8;
    (*__base_D_800AD1E4) = temp;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xBA001301;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x80000;
    temp_v1_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA000C02;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x2000;
    D_801328C0 = D_80132840;
    D_80132840 = 0;
    var_s3 = 0;
    if (var_s3 < D_801005D0) {
        temp_fs0 = D_800CD9F0;
        var_v0 = 0 * 8;
        do {
            temp_s2 = (*(&D_80124B44 + var_v0) * 0x30) + &D_801225C0;
            temp_v1_4 = M2C_FIELD(temp_s2, u16 *, 0x2C);
            if (temp_v1_4 != 1) {
                temp2 = (s32) temp_v1_4;
                if (temp2 >= 2) {
                    if (temp_v1_4 != 2) {

                    } else {
                        if ((var_a1 & 0xFFFF) != 2) {
                            temp_v1_5 = (*__base_D_800AD1E4);
                            (*__base_D_800AD1E4) = temp_v1_5 + 8;
                            M2C_FIELD(temp_v1_5, s32 *, 0) = 0xE7000000;
                            M2C_FIELD(temp_v1_5, s32 *, 4) = 0;
                            temp_v1_6 = (*__base_D_800AD1E4);
                            (*__base_D_800AD1E4) = temp_v1_6 + 8;
                            M2C_FIELD(temp_v1_6, s32 *, 0) = 0xB6000000;
                            M2C_FIELD(temp_v1_6, s32 *, 4) = -1;
                            temp_v1_7 = (*__base_D_800AD1E4);
                            (*__base_D_800AD1E4) = temp_v1_7 + 8;
                            M2C_FIELD(temp_v1_7, s32 *, 0) = 0xB7000000;
                            M2C_FIELD(temp_v1_7, s32 *, 4) = 1;
                            temp_v1_8 = (*__base_D_800AD1E4);
                            (*__base_D_800AD1E4) = temp_v1_8 + 8;
                            M2C_FIELD(temp_v1_8, s32 *, 0) = 0xBB000001;
                            M2C_FIELD(temp_v1_8, s32 *, 4) = 0x80008000;
                            temp_v1_9 = (*__base_D_800AD1E4);
                            (*__base_D_800AD1E4) = temp_v1_9 + 8;
                            M2C_FIELD(temp_v1_9, s32 *, 0) = 0xB900031D;
                            M2C_FIELD(temp_v1_9, s32 *, 4) = 0x504A50;
                            temp_v1_10 = (*__base_D_800AD1E4);
                            (*__base_D_800AD1E4) = temp_v1_10 + 8;
                            M2C_FIELD(temp_v1_10, s32 *, 0) = 0xBA000E02;
                            M2C_FIELD(temp_v1_10, s32 *, 4) = 0;
                            temp_v1_11 = (*__base_D_800AD1E4);
                            (*__base_D_800AD1E4) = temp_v1_11 + 8;
                            M2C_FIELD(temp_v1_11, s32 *, 0) = 0xFCFF97FF;
                            M2C_FIELD(temp_v1_11, s32 *, 4) = 0xFF2DFEFF;
                            temp_v1_12 = (*__base_D_800AD1E4);
                            (*__base_D_800AD1E4) = temp_v1_12 + 8;
                            M2C_FIELD(temp_v1_12, s32 *, 0) = 0xFA000000;
                            M2C_FIELD(temp_v1_12, s32 *, 4) = 0x191919A0;
                        }
                        func_800DFB34(M2C_FIELD(temp_s2, s32 *, 0));
                    }
                } else if (temp_v1_4 != 0) {

                } else {
                    do { do { func_800617C0(var_s0, (s16) (s32) (D_80124B40[var_s3].f0 + temp_fs0)); } while (0); } while (0);
                    temp_v1_13 = (*__base_D_800AD1E4);
                    (*__base_D_800AD1E4) = temp_v1_13 + 8;
                    M2C_FIELD(temp_v1_13, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(temp_v1_13, s32 *, 4) = 0;
                    temp_v1_14 = (*__base_D_800AD1E4);
                    (*__base_D_800AD1E4) = temp_v1_14 + 8;
                    M2C_FIELD(temp_v1_14, s32 *, 0) = 0xB900031D;
                    M2C_FIELD(temp_v1_14, s32 *, 4) = 0x552008;
                    temp_v1_15 = (*__base_D_800AD1E4);
                    (*__base_D_800AD1E4) = temp_v1_15 + 8;
                    M2C_FIELD(temp_v1_15, s32 *, 0) = 0xFC40FE81;
                    M2C_FIELD(temp_v1_15, s32 *, 4) = -0xC07;
                    temp_v1_16 = (*__base_D_800AD1E4);
                    (*__base_D_800AD1E4) = temp_v1_16 + 8;
                    M2C_FIELD(temp_v1_16, s32 *, 0) = 0xBA000E02;
                    M2C_FIELD(temp_v1_16, s32 *, 4) = 0x8000;
                    temp_v1_17 = (*__base_D_800AD1E4);
                    (*__base_D_800AD1E4) = temp_v1_17 + 8;
                    M2C_FIELD(temp_v1_17, s32 *, 0) = 0xB6000000;
                    M2C_FIELD(temp_v1_17, s32 *, 4) = -1;
                    temp_v1_18 = (*__base_D_800AD1E4);
                    (*__base_D_800AD1E4) = temp_v1_18 + 8;
                    M2C_FIELD(temp_v1_18, s32 *, 0) = 0xB7000000;
                    M2C_FIELD(temp_v1_18, s32 *, 4) = 0x1204;
                    temp_v1_19 = (*__base_D_800AD1E4);
                    (*__base_D_800AD1E4) = temp_v1_19 + 8;
                    M2C_FIELD(temp_v1_19, s32 *, 0) = 0xBB000001;
                    M2C_FIELD(temp_v1_19, s32 *, 4) = 0x80008000;
                    if ((D_80132898 != 0) && (temp_a0 = func_8013095C(M2C_FIELD(temp_s2, M2C_UNK **, 0x20)) - 0x190, (temp_a0 >= 0))) {
                        var_v1 = 0x80 - (temp_a0 / (s32) (((s32) D_80132834 - (s32) 0x190) / 88));
                        if (var_v1 < 0x28U) {
                            var_v1 = 0x28;
                        }
                    } else {
                        var_v1 = 0x80;
                    }
                    temp_a0 = (u32) (var_v1 * D_80130FA0) >> 0xC;
                    do { do { M2C_FIELD(&D_80132850, s8 *, 0) = (s8) ((u32) (temp_a0 * M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 0x20), u8 *, 0xA0)) >> 7);
                    M2C_FIELD(&D_80132850, s8 *, 1) = (s8) ((u32) (temp_a0 * M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 0x20), u8 *, 0xA1)) >> 7);
                    M2C_FIELD(&D_80132850, s8 *, 2) = (s8) ((u32) (temp_a0 * M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 0x20), u8 *, 0xA2)) >> 7);
                    func_8004AD48(temp_s2);
                    func_8004AD9C(temp_s2); } while (0); } while (0);
                    func_8012E230(M2C_FIELD(temp_s2, s32 *, 0x24), M2C_FIELD(temp_s2, s32 *, 0x28), M2C_FIELD(temp_s2, M2C_UNK **, 0x20));
                    var_s0 = (s16) (s32) (D_80124B40[var_s3].f0 + temp_fs0);
                }
            } else {
                if ((var_a1 & 0xFFFF) != 1) {
                    temp_v1_21 = (*__base_D_800AD1E4);
                    (*__base_D_800AD1E4) = temp_v1_21 + 8;
                    M2C_FIELD(temp_v1_21, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(temp_v1_21, s32 *, 4) = 0;
                    temp_v1_22 = (*__base_D_800AD1E4);
                    (*__base_D_800AD1E4) = temp_v1_22 + 8;
                    M2C_FIELD(temp_v1_22, s32 *, 0) = 0xB6000000;
                    M2C_FIELD(temp_v1_22, s32 *, 4) = -1;
                    temp_v1_23 = (*__base_D_800AD1E4);
                    (*__base_D_800AD1E4) = temp_v1_23 + 8;
                    M2C_FIELD(temp_v1_23, s32 *, 0) = 0xB7000000;
                    M2C_FIELD(temp_v1_23, s32 *, 4) = 0x22205;
                }
                func_80045A18(M2C_FIELD(temp_s2, s32 *, 0));
            }
            var_a1 = M2C_FIELD(temp_s2, u16 *, 0x2C);
            var_s3 += 1;
            var_v0 = var_s3 * 8;
        } while (var_s3 < D_801005D0);
    }
    func_800617C0(var_s0, -0x2710);
}
