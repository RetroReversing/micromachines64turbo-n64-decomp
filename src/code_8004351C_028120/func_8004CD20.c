#include "decompdecomp_sync_27373e97d6baf76b55a1.h"
#line 1 "func.c"
extern char D_80095C3C[];

s32 func_8004CD20(u32 arg0, s8 *arg1, u8 arg2, s32 arg3, u8 arg4, u8 arg5) {
    u8 *__base_D_80095C3C;
    s32 __index_D_80095C3C;
    u8 temp_t1;
    u8 var_t3;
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
    u32 cond_b;
    u32 tail_sign;
    u32 tail_cond;

    __base_D_80095C3C = 0;

    var_a1 = arg1;
    var_t4 = arg0;
    var_t5 = arg4;
    var_t3 = 0;
    var_a3 = arg3 - 1;
    if ((arg5 == 1) & ((u32)(arg2 & 0xFF) > 0)) {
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
        cond_b = (u32)(arg2 & 0xFF) != 0;
        var_v1 &= cond_b;
        if (var_v1) {
            *(s8 *)var_a1 = 0x2D;
            var_a1 += 1;
            var_t3 += 1;
            var_t4 = (u32) -(s32) var_t4;
        }
        temp3 = ~var_a3;
        temp2 = (u32) temp3 >> 0x1F;
        temp = (u32) (var_t3 & 0xFF) < (temp_a0 = arg2 & 0xFF);
        temp2 &= temp;
        if (temp2) {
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
                temp_v1 = var_a3 - 1;
                var_a3 = temp_v1;
                tail_sign = (u32) ~var_a3 >> 0x1F;
                tail_cond = (u32) (var_t3 & 0xFF) < (arg2 & 0xFF);
                tail_sign &= tail_cond;
            } while (tail_sign);
        }
    }
    return var_t3 & 0xFF;
}

