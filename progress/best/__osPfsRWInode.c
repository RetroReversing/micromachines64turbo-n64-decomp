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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8007ACA0();
s32 func_8007C6D0();
s32 func_8007D880();
s32 __osPfsSelectBank();
extern s32 D_8009A3D0;
extern u8 D_8009A3D4;
extern s32 D_800C6900;

s32 __osPfsRWInode(void *arg0, s32 *arg1, u8 arg2, u8 arg3) {
  s32 __repair_entry_temp_v1;
    s32 *temp_a3;
    s32 *temp_a3_2;
    s32 *temp_s1;
    char *var_s1;
    char *var_s1_2;
    
    s32 temp_a2_2;
    s32 temp_s3;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a1_3;
    s32 var_a3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    char *var_a1;
    char *var_a1_2;
    u8 var_v1_2;

    if (!(arg2) && ((arg3 & 0xFF) == D_8009A3D4) && ((*(s32 *)((s8 *)arg0 + 8)) == D_8009A3D0)) {
        func_8007ACA0(&D_800C6900, (s32 *)0x100);
        return 0;
    }
    var_s5 = 1; if (((*(u8 *)((s8 *)arg0 + 0x65)) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0), (var_v0 == 0))) {
        if (!(arg3 & 0xFF)) {
            var_s5 = (*(s32 *)((s8 *)arg0 + 0x60));
        }
        var_s0 = 0;
        if ((arg2) == 1) {
            var_a1 = (void *) (((var_s5 * 2)) + (s32) arg1);
            var_a0 = 0;
            __repair_entry_temp_v1 = (0x80 - var_s5) * 2;
            var_v1_2 = 0;
            if (__repair_entry_temp_v1 > 0) {
                __repair_rows: {
                    var_a0 += 1;
                    var_v1_2 += *(u8 *)var_a1;
                    var_a1 += 1;
                }
if (var_a0 < __repair_entry_temp_v1) goto __repair_rows;
            }
            (*(u8 *)((s8 *)arg1 + 1)) = var_v1_2;
            var_s0 = 0;
        }
        temp_s3 = (arg3 & 0xFF) * 8;
        var_v0_2 = 0 << 5;
loop_13:
        temp_s1 = (void *) ((var_v0_2) + (s32) arg1);
        if ((arg2) == 1) {
            func_8007D880((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), ((*(s32 *)((s8 *)arg0 + 0x54)) + temp_s3 + var_s0) & 0xFFFF, temp_s1, 0);
            var_v1 = func_8007D880((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), ((*(s32 *)((s8 *)arg0 + 0x58)) + temp_s3 + var_s0) & 0xFFFF, temp_s1, 0);
        } else {
            var_v1 = func_8007C6D0((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), ((*(s32 *)((s8 *)arg0 + 0x54)) + temp_s3 + var_s0) & 0xFFFF, temp_s1);
        }
        var_s0 += 1;
        if (var_v1 == 0) {
            var_v0_2 = var_s0 << 5;
            if (var_s0 >= 8) {
                if (!(arg2)) {
                    var_a3 = 0;
                    temp_a2_2 = (0x80 - var_s5) * 2;
                    var_a0_2 = 0;
                    var_a1_2 = (void *) (((var_s5 * 2)) + (s32) arg1);
                    if (var_v1 < temp_a2_2) {
                        do {
                            var_a0_2 += 1;
                            var_a3 += *(u8 *)var_a1_2;
                            var_a1_2 += 1;
                        } while (var_a0_2 < (var_v1 = temp_a2_2));
                    }
                    if ((var_a3 & 0xFF) != (*(u8 *)((s8 *)arg1 + 1))) {
                        var_s0_2 = 0;
                        for (; var_s0_2 < 8; var_s0_2++) {
                            temp_a3 = (arg1 + var_s0_2 * 32);
                            func_8007C6D0((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), ((*(s32 *)((s8 *)arg0 + 0x58)) + ((arg3 & 0xFF) * 8) + var_s0_2) & 0xFFFF, temp_a3);
                        }
                        var_a1_2 = (void *) (((var_s5 * 2)) + (s32) arg1);
                        var_a0_3 = 0;
                        temp_v1 = (0x80 - var_s5) * 2;
                        var_a1_3 = 0;
                        if (temp_v1 > 0) {
                            __repair_entry_temp_v1 = temp_v1;
                            do {
                                var_a0_3 += 1;
                                var_a1_3 += *(u8 *)var_a1_2;
                                var_a1_2 += 1;
                            } while (var_a0_3 < __repair_entry_temp_v1);
                        }
                        if ((var_a1_3 & 0xFF) != (*(u8 *)((s8 *)arg1 + 1))) {
                            return 3;
                        }
                        var_s0_3 = 0;
                        for (; var_s0_3 < 8; var_s0_3++) {
                            temp_a3_2 = (arg1 + var_s0_3 * 32);
                            func_8007D880((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), ((*(s32 *)((s8 *)arg0 + 0x54)) + ((arg3 & 0xFF) * 8) + var_s0_3) & 0xFFFF, temp_a3_2, 0);
                        }
                        goto block_31;
                    }
                    goto block_31;
                }
block_31:
                D_8009A3D4 = arg3;
                func_8007ACA0(arg1, &D_800C6900, 0x100);
                var_v0 = 0;
                D_8009A3D0 = (*(s32 *)((s8 *)arg0 + 8));
                /* Duplicate return node #32. Try simplifying control flow for better match */
                return var_v0;
            }
            goto loop_13;
        }
        return var_v1;
    }
    return var_v0;
}
