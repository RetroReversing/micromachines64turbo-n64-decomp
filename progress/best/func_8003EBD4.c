/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

s32 func_800399C4(s32, s32, s32, s32);              /* extern */
M2C_UNK func_8004AD48(void *);                      /* extern */
M2C_UNK func_8004AD9C(void *);                      /* extern */
M2C_UNK func_8004ADC0(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_800B27A0;
extern M2C_UNK D_800B27B0;
extern void *D_80132838;

s32 func_8003EBD4(void *arg0) {
    u16 temp_s0_2;
    s32 var_s3;
    s32 var_s1;
    s32 temp_v0_3;
    s32 temp_v0_2;
    s32 temp_v0;
    s32 temp_s6;
    s32 temp_a3;
    s32 temp_s5;
    s32 sp1C;
    s32 sp24;
    s32 sp14;
    void *temp_s0;
    void *var_s2;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    sp1C = 0x7FFFFFFF;
    sp14 = 0;
    do { temp_s5 = M2C_FIELD(arg0, s16 *, 0x142); } while (0);
    var_s2 = D_80132838;
    if (var_s2 != NULL) {
        do {
            temp_s0 = var_s2 + 0x58;
            if (M2C_FIELD(var_s2, u16 *, 0xA4) != 0) {
                sp24 = M2C_FIELD(var_s2, s32 *, 0x78);
                temp_s6 = M2C_FIELD(var_s2, s32 *, 0x7C);
                func_8004AD9C(temp_s0);
                func_8004AD48(temp_s0);
                var_s3 = 0;
                if (temp_s6 > 0) {
                    
                    do {
                        {
                            var_s1 = 0;
                            if (var_s1 < sp24) {
                                do {
                                    temp_s0_2 = M2C_FIELD((((var_s3 + (var_s1 * temp_s6)) * 0xA) + M2C_FIELD(var_s2, s32 *, 0x9C)), u16 *, 4);
                                    if (((temp_s0_2 != 0) & (temp_s0_2 != temp_s5)) && ((temp_s5 - 0xA) < (s32) temp_s0_2) && ((s32) temp_s0_2 < (temp_s5 + 0xF))) {
                                        temp_v0 = M2C_FIELD(var_s2, s32 *, 0x80);
                                        M2C_FIELD(&D_800B27A0, s16 *, 0) = (s16) ((var_s1 * temp_v0) + (temp_v0 / 2));
                                        temp_v0_2 = M2C_FIELD(var_s2, s32 *, 0x84);
                                        M2C_FIELD(&D_800B27A0, s16 *, 2) = (s16) ((var_s3 * temp_v0_2) + (temp_v0_2 / 2));
                                        M2C_FIELD(&D_800B27A0, s16 *, 4) = 0;
                                        func_8004ADC0(&D_800B27A0, &D_800B27B0);
                                        temp_a3 = M2C_FIELD(arg0, s32 *, 0xD4);
                                        temp_v0_3 = func_800399C4(temp_a3 - M2C_FIELD(&D_800B27B0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0xD8) - M2C_FIELD(&D_800B27B0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xDC) - M2C_FIELD(&D_800B27B0, s32 *, 8), temp_a3);
                                        if (temp_v0_3 < sp1C) {
                                            sp14 = (s32) temp_s0_2;
                                            sp1C = temp_v0_3;
                                        }
                                    }
                                    var_s1 += 1;
                                } while (var_s1 < sp24);
                            }
                            var_s3 += 1;
                        }
                    } while (var_s3 < temp_s6);
                }
            }
            var_s2 = M2C_FIELD(var_s2, M2C_UNK **, 0xC0);
        } while (var_s2 != NULL);
    }
    return sp14;
}
