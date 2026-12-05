#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s16 func_800411B0();
s32 func_800E61EC();
extern s32 D_80094270;
extern void *D_80096A0C;
extern s32 D_800B2D60;
extern s32 D_800B2D64;
void func_800447C8(s32 arg0, s32 arg1, s32 arg2) {
    u8 pad[8]; s32 temp_v0, var_a1, var_a2, var_s0, var_s1, var_s2; s32 *temp_v0_2;
    do { var_a1 = arg1; } while (0);
    var_a2 = arg2;
    var_s2 = 2;
    if (*(u8 *)((s8 *)D_80096A0C + 0x70) == 7) var_s2 = *(u8 *)((s8 *)D_80096A0C + 0x6E);
    var_s1 = 0;
    var_s0 = 0;
    if (var_s2 != 0) {
        do {
            s32 tmp;
            temp_v0 = (s16)func_800411B0(var_s1);
            { s32 base; do { base = D_800B2D64; } while (0); var_a1 = temp_v0 * 4; arg2 = *(s32 *)(var_a1 + base); }
            var_a2 = (temp_v0 *= 2);
            if (arg2 != 0) {
                s32 hi = *(s32 *)((s8 *)(((var_a1 + var_a2) * 4) + D_800B2D60) + 4);
                tmp = hi - arg2; var_s0 += tmp;
            }
            { s32 base; do { base = D_800B2D60; } while (0); temp_v0_2 = (s32 *)(((var_a2 << 1) + var_a2) * 4 + base); }
            {
                s32 t2 = temp_v0_2[2]; s32 t1; do { t1 = temp_v0_2[1]; } while (0);
                tmp = t2 - t1; var_s0 += tmp;
                { s32 hi, lo; do { hi = temp_v0_2[5]; } while (0); lo = temp_v0_2[4]; var_s0 += hi - lo; }
            }
            var_s0 = ((var_s0 + 0xF) & ~0xF) + 0x40;
            var_s1 += 1;
        } while (var_s1 < var_s2);
    }
    D_80094270 = func_800E61EC(var_s0, 0, var_a2);
}
