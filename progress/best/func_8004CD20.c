/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80095C3C[];

s32 func_8004CD20(u32 arg0, s8 *arg1, u8 arg2, s32 arg3, u8 arg4, u8 arg5) {
    u8 *__base_D_80095C3C;
    s32 __index_D_80095C3C;
    u8 temp_t1;
    s32 var_t3;
    char *var_a1;
    u8 temp_v1;
    s8 var_a3;
    u32 *temp_t2;
    u32 temp_a0;
    u32 temp_lo;
    u32 var_t4;
    u32 var_v1;
    u8 var_t5;
    int temp;
    u32 temp2;
    int temp3;

    __base_D_80095C3C = 0;

    var_a1 = arg1;
    var_t4 = arg0;
    var_t5 = arg4;
    var_t3 = 0;
    var_a3 = arg3 - 1;
    temp = (arg5 == 1) & 0xFF;
    if (temp & arg2) {
        *(s8 *)var_a1 = 0x2D;
        var_a1 += 1;
        var_t3 = 1;
    }
    if ((var_t4 == 0) & ((u32) (var_t3 & 0xFF) < (u32) (arg2 & 0xFF))) {
        var_v1 = var_t4 >> 0x1F;
        if (!(var_t5 & 0xFF)) {
            *(s8 *)var_a1 = 0x30;
            var_t3 += 1;
        } else {
            goto block_6;
        }
    } else {
        var_v1 = var_t4 >> 0x1F;
block_6:
        if (var_v1 & (arg2 & 0xFF)) {
            *(s8 *)var_a1 = 0x2D;
            var_a1 += 1;
            var_t3 += 1;
            var_t4 = (u32) -(s32) var_t4;
        }
        temp3 = ~var_a3;
        temp2 = (u32) temp3 >> 0x1F;
        temp_a0 = arg2 & 0xFF;
        if (temp2 & ((u32) (var_t3 & 0xFF) < temp_a0)) {
            do {
                __index_D_80095C3C = (s32) (var_a3 << 0x18) >> 0x16;
                __base_D_80095C3C = D_80095C3C;
                temp_t2 = __base_D_80095C3C + __index_D_80095C3C;
                temp_lo = var_t4 / (u32) *temp_t2;
                temp_t1 = temp_lo & 0xFF;
                if ((((var_t5 & 0xFF) == 1) | (temp_t1 != 0)) != 0) {
                    var_t5 = 1;
                    *(s8 *)var_a1 = temp_lo + 0x30;
                    var_a1 += 1;
                    var_t3 += 1;
                    __index_D_80095C3C = temp_t1 * *temp_t2; var_t4 -= __index_D_80095C3C;
                }
                do { temp_v1 = var_a3 - 1; } while (0);
                var_a3 = temp_v1;
            } while (((u32) ~temp_v1 >> 0x1F) & ((u32) (var_t3 & 0xFF) < temp_a0));
        }
    }
    return var_t3 & 0xFF;
}
