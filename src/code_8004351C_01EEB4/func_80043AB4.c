#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s32 func_80044394(s16, s16, s32);                   /* extern */
extern s32 D_80093278;
extern void *D_800B2D9C;

s32 func_80043AB4(void) {
    s16 var_a0;
    s16 var_a0_2;
    s16 var_a0_3;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;

    if (D_80093278 == 0x21) {
        func_80044394(0x120, 0xA, 0);
        func_80044394(0x121, 0xB, 0);
        func_80044394(0x122, 0x82, 0);
        var_a2_2 = M2C_FIELD(D_800B2D9C, s32 *, 0x720);
        var_s0 = 0;
        do {
            var_a2_2 = func_80044394((var_s0 + 0xF3), (s16) (var_s0 + 0x98), var_a2_2);
            var_s0 += 1;
            
        } while (var_s0 < 0x2D);
        var_s0_2 = 0;
        do {
            var_a2_2 = func_80044394((var_s0_2 + 0x184), (s16) (var_s0_2 + 0xC5), var_a2_2);
            var_s0_2 += 1;
            
        } while (var_s0_2 < 3);
        return var_a2_2;
    }
    if (D_80093278 == 0x24) {
        func_80044394(0x183, 0x99, 0);
        var_a2 = M2C_FIELD(D_800B2D9C, s32 *, 0x75C);
        var_s0_3 = 0;
        do {
            var_a2 = func_80044394((var_s0_3 + 0x123), (s16) (var_s0_3 + 0x9D), var_a2);
            var_s0_3 += 1;
            
        } while (var_s0_3 < 0x60);
        return var_a2;
    }
    return M2C_FIELD(D_800B2D9C, s32 *, 0xB28);
}

