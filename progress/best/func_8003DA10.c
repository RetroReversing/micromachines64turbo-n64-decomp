/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8003E01C(void *, s32, s32, s32);       /* extern */
M2C_UNK func_8004AD48(void *);                      /* extern */
M2C_UNK func_8004AD9C(M2C_UNK *);                   /* extern */
M2C_UNK func_8004ADC0(s16 *, M2C_UNK *);            /* extern */
M2C_UNK func_8012DDF0(void *, s32);                 /* extern */
extern s32 D_80094198;
extern u16 D_8009419A;
extern u16 D_8009419E;
extern M2C_UNK D_800958D0;
extern M2C_UNK D_800B2730;
extern u16 D_800B2732;
extern s16 D_800B2740;
extern s16 D_800B2744;
extern M2C_UNK D_800B2748;
extern void *D_80132838;
extern M2C_UNK D_801D22E0;

s32 func_8003DA10(void *arg0, void *arg1) {
    s16 *__base_D_800B2744;
    u16 *__base_D_800B2732;
    s32 temp_s2;
    s16 temp_s2_2;
    s16 temp_v0_2;
    s16 var_s4;
    s32 temp_a3;
    s32 temp_a3_b1;
    s32 temp_a3_2;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_lo_4;
    
    s32 temp_v0;
    s32 temp_v0_3;
    u16 var_v1;
    u16 temp_a0;
    u16 temp_a0_3;
    u16 temp_v1;
    u16 temp_v1_2;
    u8 temp_a0_2;
    u8 temp_a0_4;
    void *temp_t0;
    void *temp_t0_2;
    void *var_s0;

    M2C_FIELD(arg1, s16 *, 0x26) = 1;
    var_s0 = D_80132838;
    var_s4 = 0xF4240;
    do {
if (var_s0 != NULL) {
        do {
            if (M2C_FIELD(var_s0, u16 *, 0xA4) != 0) {
                if (M2C_FIELD(var_s0, s32 *, 8) == 0) {
                    temp_s2 = M2C_FIELD(var_s0, s16 *, 4);
                    if (M2C_FIELD(var_s0, u16 *, 0xA8) != 0) {
                        var_v1 = D_8009419E & 0xFFFF;
                    } else {
                        var_v1 = D_8009419A & 0xFFFF;
                    }
                    if (((M2C_FIELD(arg0, s32 *, 8) - var_v1) < temp_s2) && (temp_s2 < var_s4)) {
                        M2C_FIELD(&D_800B2740, s16 *, 0) = M2C_FIELD(arg0, u16 *, 2) - M2C_FIELD(var_s0, u16 *, 0);
                        M2C_FIELD(&D_800B2740, s16 *, 2) = (s16) (M2C_FIELD(arg0, u16 *, 6) - M2C_FIELD(var_s0, u16 *, 2));
                        M2C_FIELD(&D_800B2740, s16 *, 4) = (s16) (M2C_FIELD(arg0, u16 *, 0xA) - (u16) M2C_FIELD(var_s0, s16 *, 4));
                        func_8004AD9C(&D_800958D0);
                        func_8004AD48(var_s0 + 0x38);
                        func_8004ADC0(&D_800B2740, &D_800B2730);
                        if ((M2C_FIELD(&D_800B2730, s32 *, 0) >= 0) && (M2C_FIELD(&D_800B2730, s32 *, 4) >= 0)) {
                            temp_a3 = M2C_FIELD(var_s0, s32 *, 0x80);
                            temp_lo = (s32) M2C_FIELD(&D_800B2730, s32 *, 0) / temp_a3;
                            temp_lo_2 = (s32) M2C_FIELD(&D_800B2730, s32 *, 4) / (s32) M2C_FIELD(var_s0, s32 *, 0x84);
                            if ((temp_lo < M2C_FIELD(var_s0, s32 *, 0xC4)) && (temp_lo_2 < M2C_FIELD(var_s0, s32 *, 0xC8))) {
                                temp_v0 = temp_lo_2 + (temp_lo * M2C_FIELD(var_s0, s32 *, 0x7C));
                                temp_t0 = (temp_v0 * 0xA) + M2C_FIELD(var_s0, s32 *, 0x9C);
                                __base_D_800B2732 = &D_800B2732;
                                temp_a0 = (*__base_D_800B2732) - (temp_lo * temp_a3);
                                M2C_FIELD(&D_800B2748, u16 *, 0) = temp_a0;
                                temp_v1 = M2C_FIELD(&D_800B2730, u16 *, 6) - (temp_lo_2 * M2C_FIELD(var_s0, s32 *, 0x84));
                                M2C_FIELD(&D_800B2748, u16 *, 2) = temp_v1;
                                temp_lo_3 = (s32) ((s32) (temp_v1 << 0x10) >> 0xD) / (s32) M2C_FIELD(var_s0, s32 *, 0x84);
                                temp_a0_2 = *(s32 *)((M2C_FIELD(temp_t0, u16 *, 2) << 6) + &D_801D22E0 + ((((s32) ((s32) (temp_a0 << 0x10) >> 0xD) / (s32) M2C_FIELD(var_s0, s32 *, 0x80)) * 8) + temp_lo_3));
                                if ((temp_a0_2 & 0xFFFF) != 8) {
                                    var_s4 = temp_s2;
                                    M2C_FIELD(arg1, u16 *, 4) = (u16) (*__base_D_800B2732);
                                    M2C_FIELD(arg1, u16 *, 6) = (u16) M2C_FIELD(&D_800B2730, u16 *, 6);
                                    M2C_FIELD(arg1, u16 *, 0xC) = (u16) M2C_FIELD(&D_800B2748, u16 *, 0);
                                    M2C_FIELD(arg1, u16 *, 0xE) = (u16) M2C_FIELD(&D_800B2748, u16 *, 2);
                                    M2C_FIELD(arg1, s32 *, 0) = (s32) var_s4;
                                    M2C_FIELD(arg1, M2C_UNK **, 0x14) = var_s0;
                                    M2C_FIELD(arg1, s32 *, 0x18) = (s32) ((temp_v0 * 0x14) + M2C_FIELD(var_s0, s32 *, 0x98));
                                    M2C_FIELD(arg1, M2C_UNK **, 0x1C) = temp_t0;
                                    M2C_FIELD(arg1, s16 *, 0x26) = (s16) temp_a0_2;
                                    if (M2C_FIELD(var_s0, u16 *, 0xA8) == 0) {
                                        M2C_FIELD(arg1, s16 *, 8) = 0;
                                    } else {
                                        func_8003E01C(arg1, temp_lo, temp_lo_2, temp_lo_3);
                                    }
                                }
                            }
                        }
                    }
                } else {
                    func_8012DDF0(var_s0, M2C_FIELD(arg0, s32 *, 8) + 0x400);
                    M2C_FIELD(&D_800B2740, s16 *, 0) = M2C_FIELD(arg0, u16 *, 2) - M2C_FIELD(var_s0, u16 *, 0);
                    temp_v0_2 = M2C_FIELD(arg0, u16 *, 6) - M2C_FIELD(var_s0, u16 *, 2);
                    M2C_FIELD(&D_800B2740, s16 *, 2) = temp_v0_2;
                    temp_s2_2 = (M2C_FIELD(var_s0, s16 *, 4) + ((s32) (temp_v0_2 * M2C_FIELD(var_s0, s32 *, 0x8C)) / 4096)) - ((s32) (M2C_FIELD(&D_800B2740, s16 *, 0) * M2C_FIELD(var_s0, s32 *, 0x88)) / 4096);
                    if (((M2C_FIELD(arg0, s32 *, 8) - D_80094198) < temp_s2_2) && (temp_s2_2 < var_s4)) {
                        __base_D_800B2744 = &D_800B2744;
                        (*__base_D_800B2744) = temp_s2_2 - (u16) M2C_FIELD(var_s0, s16 *, 4);
                        func_8004AD9C(&D_800958D0);
                        func_8004AD48(var_s0 + 0x38);
                        func_8004ADC0(__base_D_800B2744 - 0x2, &D_800B2730);
                        if ((M2C_FIELD(&D_800B2730, s32 *, 0) >= 0) && (M2C_FIELD(&D_800B2730, s32 *, 4) >= 0)) {
                            temp_a3 = M2C_FIELD(var_s0, s32 *, 0x80);
                            temp_lo_4 = (s32) M2C_FIELD(&D_800B2730, s32 *, 0) / temp_a3;
                            temp_lo_2 = (s32) M2C_FIELD(&D_800B2730, s32 *, 4) / (s32) M2C_FIELD(var_s0, s32 *, 0x84);
                            if ((temp_lo_4 < M2C_FIELD(var_s0, s32 *, 0xC4)) && (temp_lo_2 < M2C_FIELD(var_s0, s32 *, 0xC8))) {
                                temp_v0_3 = temp_lo_2 + (temp_lo_4 * M2C_FIELD(var_s0, s32 *, 0x7C));
                                temp_t0_2 = (temp_v0_3 * 0xA) + M2C_FIELD(var_s0, s32 *, 0x9C);
                                temp_a0_3 = (*__base_D_800B2732) - (temp_lo_4 * temp_a3);
                                M2C_FIELD(&D_800B2748, u16 *, 0) = temp_a0_3;
                                temp_v1_2 = M2C_FIELD(&D_800B2730, u16 *, 6) - (temp_lo_2 * M2C_FIELD(var_s0, s32 *, 0x84));
                                M2C_FIELD(&D_800B2748, u16 *, 2) = temp_v1_2;
                                temp_a0_4 = *(s32 *)((M2C_FIELD(temp_t0_2, u16 *, 2) << 6) + &D_801D22E0 + ((((s32) ((s32) (temp_a0_3 << 0x10) >> 0xD) / (s32) M2C_FIELD(var_s0, s32 *, 0x80)) * 8) + ((s32) ((s32) (temp_v1_2 << 0x10) >> 0xD) / (s32) M2C_FIELD(var_s0, s32 *, 0x84))));
                                if ((temp_a0_4 & 0xFFFF) != 8) {
                                    var_s4 = temp_s2_2;
                                    M2C_FIELD(arg1, s32 *, 0) = (s32) temp_s2_2;
                                    M2C_FIELD(arg1, u16 *, 4) = (u16) (*__base_D_800B2732);
                                    M2C_FIELD(arg1, u16 *, 6) = (u16) M2C_FIELD(&D_800B2730, u16 *, 6);
                                    M2C_FIELD(arg1, s16 *, 8) = 0;
                                    M2C_FIELD(arg1, u16 *, 0xC) = (u16) M2C_FIELD(&D_800B2748, u16 *, 0);
                                    M2C_FIELD(arg1, u16 *, 0xE) = (u16) M2C_FIELD(&D_800B2748, u16 *, 2);
                                    M2C_FIELD(arg1, M2C_UNK **, 0x14) = var_s0;
                                    M2C_FIELD(arg1, s32 *, 0x18) = (s32) ((temp_v0_3 * 0x14) + M2C_FIELD(var_s0, s32 *, 0x98));
                                    M2C_FIELD(arg1, M2C_UNK **, 0x1C) = temp_t0_2;
                                    M2C_FIELD(arg1, s16 *, 0x26) = (s16) temp_a0_4;
                                }
                            }
                        }
                    }
                }
            }
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0xC0);
        } while (var_s0 != NULL);
    }
    } while (0);
    if (M2C_FIELD(arg1, M2C_UNK **, 0x14) == NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0x14) = NULL;
    }
    return M2C_FIELD(arg1, s32 *, 0);
}
