#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 func_8004DB9C();
extern s8 D_800BD31A;
extern s8 D_800BD31B;
extern s16 D_800BD31C;
extern char D_800BD320[];
extern u16 D_800BD33E;

void func_800668D0(s8 arg0, u8 *arg1) {
    s32 var_s1;
    s32 var_v0;
    char *var_s0;
    u8 temp_a0;

    var_s1 = 0;
    var_s0 = arg1;
    D_800BD31A = arg0;
    D_800BD31B = 1;
    D_800BD31C = 0;
    D_800BD33E = 0;
    if (var_s0 != NULL) {
loop_1:
        temp_a0 = *(u8 *)var_s0;
        do { var_v0 = var_s1 & 0xFF; } while (0);
        if (temp_a0 != 0) {
            D_800BD33E += func_8004DB9C(temp_a0, 2);
            *(D_800BD320 + (var_s1 & 0xFF)) = *(u8 *)var_s0;
            var_s0 += 1;
            var_s1 += 1;
            if (var_s0 == NULL) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
block_3:
        var_v0 = var_s1 & 0xFF;
    }
    *(D_800BD320 + var_v0) = 0;
    D_800BD33E = 0xA0 - ((s16) D_800BD33E / 2);
}

