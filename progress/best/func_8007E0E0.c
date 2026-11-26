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

s32 __osCheckId(void *);                            /* extern */
s32 __osPfsRWInode(void *, u16 (*)[], s32, s32); /* extern */
s32 func_8007ACA0(s32 *, void *, s32);  /* extern */
s32 func_8007C6D0(s32, s32, s32, s32 *);            /* extern */
s32 __osPfsSelectBank(void *, s32);                 /* extern */

s32 func_8007E0E0(void *arg0, u32 arg1, void *arg2) {
  s32 temp_a3_b1;
    s32 sp116;
    s32 sp10[16];
    s32 sp110[2];
    s32 sp11C;
    s32 sp120;
    s32 temp_a3;
    
    s32 var_s3;
    s32 var_v0;
    u16 var_s0;
    u32 var_s2;
    u32 temp;

    temp = ((s32) arg1 >= (*(s32 *)((s8 *)arg0 + 0x50))) | (arg1 >> 0x1F);
    if (temp == 0) {
        var_v0 = 5;
        if ((*(s32 *)((s8 *)arg0 + 0)) & 1) {
            var_v0 = __osCheckId(arg0);
            if ((var_v0 == 0) && (((*(u8 *)((s8 *)arg0 + 0x65)) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0), (var_v0 == 0)))) {
                var_v0 = func_8007C6D0((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), ((*(s32 *)((s8 *)arg0 + 0x5C)) + arg1) & 0xFFFF, sp110);
                if (var_v0 == 0) {
                    var_v0 = 5;
                    if (sp110[1] != 0) {
                        do { var_s3 = 0; } while (0);
                        if (sp110[0] == 0) {
                            goto block_8;
                        }
                        var_s0 = sp116;
                        do { var_s2 = 0xFF; } while (0);
                        for (;;) {
                            temp_a3 = var_s0 & 0xFFFF;
                            if (temp_a3 >= (*(s32 *)((s8 *)arg0 + 0x60))) {
                                u32 temp_v0;
                                do { temp_v0 = (u32) temp_a3 >> 8; } while (0);
                                temp_a3_b1 = temp_v0 & 0xFF;
                                if ((temp_a3_b1 == var_s2) || (var_s2 = temp_v0, var_v0 = __osPfsRWInode(arg0, (u16 (*)[]) &sp10[0], 0, temp_a3_b1), (var_v0 == 0))) {
                                    var_s0 = (&sp10[0])[var_s0 & 0xFF];
                                    do { do { do { var_s3 += 1; } while (0); } while (0); } while (0);
                                    continue;
                                }
                                /* Duplicate return node #18. Try simplifying control flow for better match */
                                return var_v0;
                            }
                            break;
                        }
                        if (temp_a3 != 1) {
                            return 3;
                        }
                        (*(s32 *)((s8 *)arg2 + 0)) = (s32) (var_s3 << 8);
                        (*(u16 *)((s8 *)arg2 + 8)) = sp110[1];
                        (*(s32 *)((s8 *)arg2 + 4)) = sp110[0];
                        func_8007ACA0(&sp120, arg2 + 0xE, 0x10);
                        func_8007ACA0(&sp11C, arg2 + 0xA, 4);
                        sp11C = 0;
                        /* Duplicate return node #18. Try simplifying control flow for better match */
                        return sp11C;
                    }
                }
            }
        }
        return var_v0;
    }
block_8:
    return 5;
}
