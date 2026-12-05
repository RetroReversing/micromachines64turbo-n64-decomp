#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 func_80058C94(void);
extern s32 D_80096A0C;
extern char D_80125FA8[];

void func_800EB23C(s32 arg0) {
    u8 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_a0;
    s32 var_a1;
    s32 temp_v0;
    s32 cond;
    s32 base;

    var_s1 = 0;
    do {
        var_s2 = var_s1 & 0xFF;
        cond = (var_s2 != 0);
        do {
            var_s0 = 0;
            temp_v0 = func_80058C94();
            base = D_80096A0C;
            for (var_a1 = var_s2; 0; ) {}
            M2C_FIELD((base + var_s2), u8 *, 0x2954) = (u8) *(D_80125FA8 + (temp_v0 % arg0));
            var_a0 = 0;
            if (cond) {
                do {
                    if (M2C_FIELD((D_80096A0C + var_a1), u8 *, 0x2954) == M2C_FIELD((D_80096A0C + (var_a0 & 0xFF)), u8 *, 0x2954)) {
                        var_s0 = 1;
                    }
                    var_a0 += 1;
                } while ((u32)(var_a0 & 0xFF) < (u32)(var_a1 = var_s1 & 0xFF));
            }
        } while (var_s0 & 0xFF);
        var_s1 += 1;
    } while ((u32)(var_s1 & 0xFF) < 5U);
}

