/* machine draft (m2c) for gcc-2.8.1-pm-sn-as -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_8007C6D0(s32, s32, M2C_UNK, u8 *);         /* extern */
s32 func_8007D880(s32, s32, u16, u8 *, s32);        /* extern */
s32 __osPfsSelectBank(void *, s32);                     /* extern */
s32 osGetCount();                                   /* extern */

typedef struct { s32 w[2]; } __repair_words2;
s32 __osRepairPackId(void *arg0, void *arg1, u8 *arg2) {
    u8 sp18;
    u8 sp38;
    s16 sp58;
    s16 sp5A;
    s16 sp5C;
    s16 sp5E;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    s8 var_s2;
    u8 *temp_a1;
    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_a0_3;
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_s2_2;
    u8 *var_v1;
    s32 temp_copy;

    M2C_FIELD(arg2, s32 *, 0) = -1;
    M2C_FIELD(arg2, s32 *, 4) = osGetCount();
    M2C_FIELD(arg2, __repair_words2 *, 0x8) = *(__repair_words2 *) ((s8 *) arg1 + 0x8);
    temp_copy = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg2, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg2, s32 *, 0x14) = temp_copy;
    var_s2 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0), (var_v0 == 0))) {
for (;;)
{
        var_v0 = __osPfsSelectBank(arg0, var_s2 & 0xFF);
        if (var_v0 == 0) {
            var_v0 = func_8007C6D0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0, &sp18);
            var_v1 = &sp18 + 1;
            if (var_v0 == 0) {
                sp18 = var_s2 | 0x80;
                loop_0: {
                    *var_v1 = ~*var_v1;
                    var_v1 += 1;
                } if ((s32) var_v1 < (s32) (&sp18 + 0x20)) { goto loop_0; }
                var_v0 = func_8007D880(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0U, &sp18, 0);
                if (var_v0 == 0) {
                    var_v0 = func_8007C6D0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0, &sp38);
                    var_s0 = 0;
                    if (var_v0 == 0) {
                        var_a1 = &sp18;
                        var_a0 = &sp38;
loop_10:
                        if (*var_a0 == *var_a1) {
                            var_a1 += 1;
                            var_s0 += 1;
                            var_a0 += 1;
                            if (var_s0 >= 0x20) {

                            } else {
                                goto loop_10;
                            }
                        }
                        if (var_s0 == 0x20) {
                            if (var_s2 > 0) {
                                var_v0 = __osPfsSelectBank(arg0, 0);
                                if (var_v0 == 0) {
                                    var_v0 = func_8007C6D0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0, &sp18);
                                    if (var_v0 == 0) {
                                        if (sp18 == 0x80) {
                                            goto block_18;
                                        }
                                        goto block_19;
                                    }
                                }
                                /* Duplicate return node #33. Try simplifying control flow for better match */
                                return var_v0;
                            }
block_18:
                            var_s2 += 1;
                            if (var_s2 >= 0x3E) {
                                goto block_19;
                            }
                            continue;
                        }
block_19:
                        var_a0_2 = arg2; if ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0), (var_v0 == 0))) {
                            M2C_FIELD(arg2, s8 *, 0x1A) = var_s2;
                            M2C_FIELD(arg2, s16 *, 0x18) = (s16) ((var_s2 > 0) | (M2C_FIELD(arg1, u16 *, 0x18) & 0xFFFE));
                            M2C_FIELD(arg2, u16 *, 0x1E) = 0U;
                            M2C_FIELD(arg2, u16 *, 0x1C) = 0U;
                            M2C_FIELD(arg2, u8 *, 0x1B) = (u8) M2C_FIELD(arg1, u8 *, 0x1B);
do { {
                                var_s0_2 = *var_a0_2;
                                M2C_FIELD(arg2, u16 *, 0x1C) = (u16) (M2C_FIELD(arg2, u16 *, 0x1C) + var_s0_2);
                                var_a0_2 += 2;
                                M2C_FIELD(arg2, u16 *, 0x1E) = (u16) (M2C_FIELD(arg2, u16 *, 0x1E) + ~var_s0_2);
                                var_s0_2 = 0;
                            }
} while ((u32) var_a0_2 < (u32) (arg2 + 0x1C));
                            var_s2_2 = &sp18;
                            sp58 = 1;
                            sp5A = 3;
                            sp5C = 4;
                            sp5E = 6;
loop_24:
                            var_v0 = func_8007D880(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(var_s2_2, u16 *, 0x40), arg2, 1);
                            var_s0_2 += 1;
                            if (var_v0 == 0) {
                                var_s2_2 += 2;
                                if (var_s0_2 >= 4) {
                                    temp_v0 = func_8007C6D0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 1, &sp18);
                                    var_a2 = arg2;
                                    if (temp_v0 != 0) {
                                        return temp_v0;
                                    }
                                    temp_a1 = var_a2 + 0x20;
                                    var_a0_3 = &sp18;
loop_30:
                                    var_a2 += 1;
                                    if (*var_a0_3 == *var_a2) {
                                        var_a0_3 += 1;
                                        if ((s32) var_a2 >= (s32) temp_a1) {
                                            var_v0 = 0;
                                            /* Duplicate return node #33. Try simplifying control flow for better match */
                                            return var_v0;
                                        }
                                        goto loop_30;
                                    }
                                    return 0xA;
                                }
                                goto loop_24;
                            }
                            /* Duplicate return node #33. Try simplifying control flow for better match */
                            return var_v0;
                        }
                        /* Duplicate return node #33. Try simplifying control flow for better match */
                        return var_v0;
                    }
                }
                /* Duplicate return node #33. Try simplifying control flow for better match */
                return var_v0;
            }
        }
break;
}
        /* Duplicate return node #33. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
