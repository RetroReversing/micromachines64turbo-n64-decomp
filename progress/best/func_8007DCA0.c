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
s32 __osPfsRWInode(void *, u16 (*)[], s32, s32); /* extern */
s32 func_8007C6D0();
s32 func_8007D880();
s32 func_80085260();

s32 func_8007DCA0(void *arg0, u32 arg1, u8 arg2, s32 arg3, s32 arg4, s32 *arg5) {
  s8 sentinel_const1 = 1;
  u32 guard_value;
    s32 sp1E;
    s32 unksp1F;
    
    s32 sp18[24];
    u8 sp20;
    u8 sp138;
    u16 sp13A;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_v0;
    
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a3;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_v1;
    u16 temp_v1_2;

    if (((((s32) arg1 >= (*(s32 *)((s8 *)arg0 + 0x50))) | (arg1 >> 0x1F)) == 0) && (arg4 > 0)) {
        if (arg4 & 0x1F) {
            goto __shared_return_5;
        }
        if (arg3 >= 0) {
            var_v0 = 5;
            if (!(arg3 & 0x1F)) {
                var_v0 = 5;
                if ((*(s32 *)((s8 *)arg0 + 0)) & 1) {
                    var_v0 = 2;
                    if ((__osCheckId(arg0) != 2) && (((*(u8 *)((s8 *)arg0 + 0x65)) == 0) || (var_v0 = func_80085260(arg0, 0U), (var_v0 == 0)))) {
                        var_v0 = func_8007C6D0((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), ((*(s32 *)((s8 *)arg0 + 0x5C)) + arg1) & 0xFFFF, sp18);
                        if (var_v0 == 0) {
                            var_v0 = 5;
                            if (sp18[1] != 0) {
                                var_v0 = 5;
                                if (sp18[0] != 0) {
                                    if (((s32) sentinel_const1 >= (*(s32 *)((s8 *)arg0 + 0x60))) && ((u8) sentinel_const1 < (u8) (*(u8 *)((s8 *)arg0 + 0x64)))) {
                                        if (((unksp1F == 0) | (unksp1F >= 0x80U)) == 0) {
                                            if (!(arg2 & 0xFF) && !(sp20 & 2)) {
                                                return 6;
                                            }
                                            var_a3 = arg3;
                                            sp138 = 0xFF;
                                            if (var_a3 < 0) {
                                                var_a3 += 0x1F;
                                            }
                                            var_v0_2 = arg4;
                                            var_s1 = var_a3 >> 5;
                                            sp13A = sentinel_const1;
                                            if (var_s1 >= 8) {
loop_28:
                                                temp_a3 = (u8) sp13A & 0xFF;
                                                if ((temp_a3 == sp138) || (sp138 = (u8) sp13A, var_a3 = __osPfsRWInode(arg0, (u16 (*)[]) &sp18[8], 0, temp_a3), var_v1 = var_a3, (var_a3 == 0))) {
                                                    temp_v1 = (&sp18[8])[var_a3];
                                                    sp13A = temp_v1;
                                                    if (((s32) temp_v1 >= (*(s32 *)((s8 *)arg0 + 0x60))) && ((u8) sp13A < (u8) (*(u8 *)((s8 *)arg0 + 0x64)))) {
                                                        var_v1 = 0;
                                                        if (((var_a3 == 0) | (var_a3 >= 0x80U)) == 0) {
                                                            
                                                        } else {
                                                            goto block_35;
                                                        }
                                                    } else {
block_35:
                                                        var_v1 = 3;
                                                        if (sp13A == 1) {
                                                            var_v1 = 5;
                                                        }
                                                    }
                                                }
                                                var_s1 -= 8;
                                                if (var_v1 == 0) {
                                                    var_v0_2 = arg4;
                                                    if (var_s1 < 8) {
                                                        goto block_39;
                                                    }
                                                    goto loop_28;
                                                }
                                                {
var_v0 = var_v1;
return var_v0;
}
                                            }
block_39:
                                            if (var_v0_2 < 0) {
                                                var_v0_2 += 0x1F;
                                            }
                                            var_v0_2 = var_v0_2 >> 5;
                                            if (var_v0_2 > 0) {
                                                char *var_s2;
                                                do { var_s2 = arg5; } while (0);
loop_43:
                                                if (var_s1 == 8) {
                                                    temp_a3_2 = (u8) sp13A & 0xFF;
                                                    if ((temp_a3_2 == sp138) || (sp138 = (u8) sp13A, temp_v0_3 = __osPfsRWInode(arg0, (u16 (*)[]) &sp18[8], 0, temp_a3_2), var_v1 = temp_v0_3, (temp_v0_3 == 0))) {
                                                        temp_v1_2 = (&sp18[8])[var_a3];
                                                        sp13A = temp_v1_2;
                                                        if (((s32) temp_v1_2 >= (*(s32 *)((s8 *)arg0 + 0x60))) && ((u8) sp13A < (u8) (*(u8 *)((s8 *)arg0 + 0x64)))) {
                                                            guard_value = (((var_a3 == 0) | (var_a3 >= 0x80U)) == 0);
                                                            var_v1 = 0;
                                                            if (guard_value) {
                                                            } else {
                                                                goto block_51;
                                                            }
                                                        } else {
block_51:
                                                            var_v1 = 3;
                                                            if (sp13A == 1) {
                                                                var_v1 = 5;
                                                            }
                                                        }
                                                    }
                                                    var_s1 = 0;
                                                    if (var_v1 == 0) {
                                                        goto block_54;
                                                    }
                                                    {
var_v0 = var_v1;
return var_v0;
}
                                                }
block_54:
                                                if (((*(u8 *)((s8 *)arg0 + 0x65)) == (u8) sp13A) || (temp_v0_4 = func_80085260(arg0, (u8) sp13A), var_v0 = temp_v0_4, (temp_v0_4 == 0))) {
                                                    temp_a2 = var_a3 * 8; temp_a2 = temp_a2 + var_s1;
                                                    if (!(arg2 & 0xFF)) {
                                                        var_v1 = func_8007C6D0((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), temp_a2 & 0xFFFF, var_s2);
                                                    } else {
                                                        var_v1 = func_8007D880((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), temp_a2 & 0xFFFF, var_s2);
                                                    }
                                                    var_s2 += 0x20;
                                                    if (var_v1 == 0) {
                                                        var_v0_2 -= 1;/*__repair_loop_weight*/do {do {do {
                                                        var_s1 += 1;} while (0);} while (0);} while (0);
                                                        if (var_v0_2 <= 0) {
                                                            goto block_63;
                                                        }
                                                        goto loop_43;
                                                    }

                                                    var_v0 = var_v1;
                                                    /* Duplicate return node #72. Try simplifying control flow for better match */
                                                    return var_v0;
                                                }
                                                /* Duplicate return node #72. Try simplifying control flow for better match */
                                                return var_v0;
                                            }
block_63:
                                            var_v0 = 0;
                                            if ((arg2 & 0xFF) == 1) {
                                                var_v0 = 0;
                                                if (!(sp20 & 2) && ((sp20 |= 2, ((*(u8 *)((s8 *)arg0 + 0x65)) == 0)) || (var_v0 = func_80085260(arg0, 0U), (var_v0 == 0)))) {
                                                    var_v1 = func_8007D880((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), ((*(s32 *)((s8 *)arg0 + 0x5C)) + arg1) & 0xFFFF, sp18, 0);
                                                    if (var_v1 == 0) {
                                                        return 0;
                                                    }
                                                    return var_v1;
                                                }
                                            }
                                            /* Duplicate return node #72. Try simplifying control flow for better match */
                                            return var_v0;
                                        }
                                        goto block_19;
                                    }
block_19:
                                    var_v0 = 3;
                                    if (sp1E == sentinel_const1) {
                                        goto block_20;
                                    }
                                    /* Duplicate return node #72. Try simplifying control flow for better match */
                                    return var_v0;
                                }
                            }
                        }
                    }
                }
            }
            return var_v0;
        }
        goto block_20;
    }
block_20:
    __shared_return_5:
    return 5;
}
