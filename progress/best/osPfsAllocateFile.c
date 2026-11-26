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

s32 __osPfsDeclearPage(void *, s16 (*)[], s32, s32 *, s32, s32 *, s32 *); /* extern */
s32 __osPfsRWInode(void *, s16 (*)[], M2C_UNK, s32); /* extern */
M2C_UNK func_8007ACA0(s16 *, s16 *, M2C_UNK);       /* extern */
s32 func_8007D880(s32, s32, s32, s32 *, s32);       /* extern */
s32 func_8007E270(void *, u16, s32, s16 *, s16 *, s32 *); /* extern */
M2C_UNK osPfsFreeBlocks(void *, s32 *);             /* extern */

s32 osPfsAllocateFile(void *arg0, s32 arg1, s32 arg2, s16 *arg3, s16 *arg4, s32 arg5, s32 *arg6) {
  s32 sentinel_neg0 = -1;
    int arg1_flag;
    
    s32 sp120[16];
    s32 sp220;
    u16 sp224;
    s16 sp226;
    s16 sp22A;
    s16 sp22C;
    s16 sp230;
    s32 sp240;
    s32 sp244;
    s32 sp248;
    s32 sp24C;
    u16 sp256;
    s16 *sp264;
    s16 *temp_v0_5;
    s16 var_fp;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a2;
    s32 var_s3;
    s32 var_s5;
    s32 var_s6;
    s32 var_v0;
    s32 var_v1;
    s8 var_s1;
    s8 var_s7;

    sp256 = arg1;
    var_s7 = 0;
    var_s6 = 0;
    /*__repair_loop_weight*/do {do {do { var_s5 = 0; } while (0);} while (0);} while (0);
    sp264 = arg3;
    { arg1_flag = (arg1 == 0) | (arg2 == 0); }
    if (arg1_flag == 0) {
        s32 sp25C;
        sp25C = arg2;
        var_a2 = arg5 + 0xFF;
        if (var_a2 < 0) {
            var_a2 = arg5 + 0x1FE;
        }
        var_s3 = var_a2 >> 8;
        temp_v0_3 = func_8007E270(arg0, arg1, sp25C, sp264, arg4, arg6);
        if ((temp_v0_3 == 0) || (var_v0 = temp_v0_3, (temp_v0_3 == 5))) {
            var_v0 = 9;
            if (*arg6 == sentinel_neg0) {
                osPfsFreeBlocks(arg0, &sp240);
                var_v0 = 7;
                if (sp240 >= arg5) {
                    if (var_s3 == 0) {
                        goto block_8;
                    }
                    temp_v0_4 = func_8007E270(arg0, 0U, 0, NULL, NULL, arg6);
                    if ((temp_v0_4 == 0) || (var_v0 = temp_v0_4, (temp_v0_4 == 5))) {
                        var_v0 = 8;
                        if (*arg6 != sentinel_neg0) {
                            var_s1 = 0;
                            if (M2C_FIELD(arg0, u8 *, 0x64) != 0) {
      s32 sp20[16];
                                for (;;) {
                                    temp_s0 = var_s1 & 0xFF;
                                    var_v1 = __osPfsRWInode(arg0, (s16 (*)[]) &sp20[0], 0, temp_s0);
                                    if (var_v1 == 0) {
                                        var_v1 = __osPfsDeclearPage(arg0, (s16 (*)[]) &sp20[0], var_s3, &sp244, temp_s0, &sp248, &sp24C);
                                        if (var_v1 == 0) {
                                            if (sp244 != sentinel_neg0) {
                                                if (var_s5 != 0) {
                                                    temp_v0_5 = &(&sp120[0])[var_s6];
                                                    M2C_FIELD(temp_v0_5, s8 *, 0) = var_s1;
                                                    M2C_FIELD(temp_v0_5, s8 *, 1) = (s8) sp244;
                                                    temp_v0_2 = __osPfsRWInode(arg0, (s16 (*)[]) &sp120[0], 1, var_s7 & 0xFF);
                                                    if (temp_v0_2 != 0) {
                                                        return temp_v0_2;
                                                    }
                                                    goto block_21;
                                                }
                                                var_fp = (var_s1 << 8) | (sp244 & 0xFF);
block_21:
                                                if (sp248 >= var_s3) {
                                                    var_s3 = 0;
                                                    temp_v0 = __osPfsRWInode(arg0, (s16 (*)[]) &sp20[0], 1, var_s1 & 0xFF);
                                                    if (temp_v0 != 0) {
                                                        return temp_v0;
                                                    }
                                                    goto block_26;
                                                }
                                                func_8007ACA0(&sp20[0], &sp120[0], 0x100);
                                                var_s6 = sp24C;
                                                var_s7 = var_s1;
                                                var_s5 += 1;
                                                var_s3 -= sp248;
                                                goto block_25;
                                            }
block_25:
                                            var_s1 += 1;
                                            if ((u32) (var_s1 & 0xFF) >= (u8) M2C_FIELD(arg0, u8 *, 0x64)) {
                                                goto block_26;
                                            }
                                            continue;
                                        }
                                    }
                                    break;
                                }
                                return var_v1;
                            }
block_26:
                            var_v0 = 3;
                            if (var_s3 <= 0) {
                                if (sp244 == sentinel_neg0) {
                                    return 3;
                                }
                                sp224 = sp256;
                                sp226 = var_fp;
                                sp22A = 0;
                                sp220 = sp25C;
                                func_8007ACA0(sp264, &sp230, 0x10);
                                func_8007ACA0(arg4, &sp22C, 4);
                                var_v0 = func_8007D880(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + *arg6) & 0xFFFF, &sp220, 0);
                                /* Duplicate return node #31. Try simplifying control flow for better match */
                                return var_v0;
                            }
                            /* Duplicate return node #31. Try simplifying control flow for better match */
                            return var_v0;
                        }
                    }
                    /* Duplicate return node #31. Try simplifying control flow for better match */
                    return var_v0;
                }
            }
        }
        return var_v0;
    }
block_8:
    return 5;
}
