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

s32 __osCheckId();
s32 __osGetId();
s32 __osPfsRWInode();
s32 bzero();
s32 corrupted();
s32 corrupted_init();
s32 func_8007C6D0();
s32 func_8007D880();
s32 __osPfsSelectBank();

s32 osPfsChecker(void *arg0) {
  s32 __repair_entry_var_a1_2;
    s32 sp21E;
    s32 sp18[16];
    u8 sp118[0x100];
    s32 sp218[2];
    u8 sp238[0x20];
    u8 sp258[0x220];
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_s2;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s2_4;
    s32 var_s3_3;
    s32 var_s5;
    s32 var_v0;
    u16 *temp_v0_6;
    char *var_a0;
    char *var_a3;
    char *var_s3_2;
    char *var_v1;
    char *var_v1_2;
    u16 temp_v0_5;
    u16 temp_v1_2;
    u16 var_s4;
    u32 temp_v0_2;
    u32 temp_v1;
    u32 var_s3;
    u32 var_s6;
    void *temp_a0_2;
    int temp;
    int temp2;

    var_fp = 0;
    var_s6 = 0xFE;
    var_s0 = __osCheckId();
    if (var_s0 == 2) {
        var_s0 = __osGetId(arg0);
    }
    if (var_s0 != 0) {
        return var_s0;
    }
    var_v0 = corrupted_init(arg0, sp258);
    if (var_v0 == 0) {
        var_s2 = 0;
        if (var_v0 < M2C_FIELD(arg0, s32 *, 0x50)) {
            for (;;) {
                var_s0_2 = func_8007C6D0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + var_s2) & 0xFFFF, sp218);
                var_v0 = var_s0_2;
                if (var_s0_2 != 0) {
                    break;
                }
                if (sp218[1] == 0) {
                    var_a1 = -1;
                    if (sp218[0] == 0) {
                    goto block_28;
                }
                    else {
                        goto block_23;
                    }}
                var_a1 = 0;
                if (sp218[0] == 0) {
                    var_a1 = -1;
                    goto block_23;
                }
                var_s4 = sp21E;
                var_s3 = 0xFF;
                var_s5 = 0;
loop_21:
                temp = var_s4 & 0xFFFF;
                temp_a0 = temp;
                if ((temp_a0 < M2C_FIELD(arg0, s32 *, 0x60)) || (temp_v0_2 = var_s4 & 0xFF, (((u32) ((u32) temp_a0 >> 8) < (u8) M2C_FIELD(arg0, u8 *, 0x64)) == 0))) {
                    goto block_23;
                }
                temp_v1 = (u32) temp_a0 >> 8;
                if ((temp_v0_2 != 0) & (temp_v0_2 < 0x80U)) {
                    temp_a3 = temp_v1 & 0xFF;
                    if ((var_s3 & 0xFF) != temp_a3) {
                        var_s3 = temp_v1;
                        if ((var_s6 & 0xFF) != temp_a3) {
                            var_s0_2 = __osPfsRWInode(arg0, sp118, 0, temp_a3);
                            var_s6 = var_s3;
                        }
                        temp2 = (var_s0_2 != 0) & (var_s0_2 != 3);
                        var_v0 = var_s0_2;
                        if (!temp2) {
                            goto block_19;
                        }
                        /* Duplicate return node #68. Try simplifying control flow for better match */
                        return var_v0;
                    }
block_19:
                    var_a1 = corrupted(arg0, var_s4 << 0x10, sp258) - var_s5;
                    if (var_a1 == 0) {
                        var_s4 = M2C_FIELD(&(&sp18[0])[var_s4 & 0xFF], u16 *, 0x100);
                        var_s5 = 1;
                        goto loop_21;
                    }
                    goto block_25;
                }
block_23:
                if ((var_a1 != 0) || ((var_s4 & 0xFFFF) != 1)) {
block_25:
                    bzero(sp218, 0x20);
                    if ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (temp_v0_3 = __osPfsSelectBank(arg0, 0), var_v0 = temp_v0_3, (temp_v0_3 == 0))) {
                        var_s0 = func_8007D880(M2C_FIELD(arg0, s32 *, 4),  M2C_FIELD(arg0, s32 *, 8),  (M2C_FIELD(arg0, s32 *, 0x5C) + var_s2) & 0xFFFF);
                        var_fp += 1;
                        if (var_s0 == 0) {
                            goto block_28;
                        }
                        return var_s0;
                    }
                    /* Duplicate return node #68. Try simplifying control flow for better match */
                    return var_v0;
                }
block_28:
                var_s2 += 1;
                if (var_s2 >= M2C_FIELD(arg0, s32 *, 0x50)) {
                    goto block_29;
                }
            }
            /* Duplicate return node #68. Try simplifying control flow for better match */
            return var_v0;
        }
block_29:
        var_s2_2 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x50) > 0) {
            var_s3_2 = sp238;
loop_31:
            temp_v0_4 = func_8007C6D0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + var_s2_2) & 0xFFFF, sp218);
            var_v0 = temp_v0_4;
            if (temp_v0_4 == 0) {
                if (sp218[1] == 0) {
                    *(u16 *)var_s3_2 = 0;
                } else if (sp218[0] == 0) {
                    *(u16 *)var_s3_2 = 0;
                } else if (sp21E < (u16) M2C_FIELD(arg0, u16 *, 0x62)) {
                    *(u16 *)var_s3_2 = 0;
                } else {
                    *(u16 *)var_s3_2 = sp21E;
                }
                var_s2_2 += 1;
                var_s3_2 += 2;
                if (var_s2_2 >= M2C_FIELD(arg0, s32 *, 0x50)) {
                    goto block_43;
                }
                goto loop_31;
            }
            /* Duplicate return node #68. Try simplifying control flow for better match */
            return var_v0;
        }
block_43:
        var_s3_3 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x64) != 0) {
loop_45:
            temp_s2 = var_s3_3 & 0xFF;
            temp_v0 = __osPfsRWInode(arg0, sp118, 0, temp_s2);
            if ((temp_v0 != 0) & (temp_v0 != 3)) {
                return temp_v0;
            }
            var_a1_2 = 1;
            if (temp_s2 == 0) {
                var_a1_2 = M2C_FIELD(arg0, s32 *, 0x60);
            }
            var_s2_3 = 0;
            if (var_a1_2 > 0) {
                var_v1 = sp118;
                __repair_entry_var_a1_2 = var_a1_2;
                var_a0 = &sp18[0];
                do {
                    temp_v0_5 = *(u16 *)var_v1;
                    var_v1 += 2;
                    var_s2_3 += 1;
                    *(u16 *)var_a0 = temp_v0_5;
                    var_a0 += 2;
                } while (var_s2_3 < __repair_entry_var_a1_2);
            }
            if (var_s2_3 < 0x80) {
                var_v1_2 = &(&sp18[0])[var_s2_3];
                do {
                    *(u16 *)var_v1_2 = 3;
                    var_s2_3 += 1;
                    var_v1_2 += 2;
                } while (var_s2_3 < 0x80);
            }
            var_s2_4 = 0;
            if (M2C_FIELD(arg0, s32 *, 0x50) > 0) {
                temp_t0 = var_s3_3 & 0xFF;
                var_a2 = 0;
                var_a3 = sp238;
                do {
                    if (*(u16 *)var_a3 == temp_t0) {
loop_59:
                        temp_a0_2 = sp238 + var_a2;
                        if ((u16) M2C_FIELD(temp_a0_2, u16 *, 0) >= (u16) M2C_FIELD(arg0, u16 *, 0x62)) {
                            temp_v0_6 = &(&sp18[0])[M2C_FIELD(temp_a0_2, u8 *, 1)];
                            var_s4 = M2C_FIELD(temp_v0_6, u16 *, 0x100);
                            M2C_FIELD(temp_v0_6, u16 *, 0) = var_s4;
                            M2C_FIELD((var_a2 + &sp18[0]), u16 *, 0x220) = var_s4;
                            if ((u8) M2C_FIELD(temp_a0_2, u16 *, 0) == temp_t0) {
                                goto loop_59;
                            }
                        }
                    }
                    var_a2 += 2;
                    var_s2_4 += 1;
                    var_a3 += 2;
                } while (var_s2_4 < M2C_FIELD(arg0, s32 *, 0x50));
            }
            var_s0 = __osPfsRWInode(arg0, &sp18[0], 1, var_s3_3 & 0xFF);
            var_s3_3 += 1;
            if (var_s0 == 0) {
                if ((u32) (var_s3_3 & 0xFF) >= (u8) M2C_FIELD(arg0, u8 *, 0x64)) {
                    goto block_64;
                }
                goto loop_45;
            }
            return var_s0;
        }
block_64:
        if (var_fp != 0) {
            M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0) | 2;
        } else {
            M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0) & ~2;
        }
        var_v0 = 0;
        /* Duplicate return node #68. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
