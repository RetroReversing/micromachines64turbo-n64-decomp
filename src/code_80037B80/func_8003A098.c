#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80028B4C();
s32 func_80028BDC();
s16 func_80039D4C();
extern char D_80026718[];
extern s16 D_80094030;
extern s16 D_80094120;
extern s32 D_800B2824;
extern u8 D_800B2828;

void func_8003A098(void) {
u8 held_59 = 59;

    char *var_s1;
    
    u16 var_v1;
    s16 var_v1_2;

    do { D_800B2824 = func_80028B4C(D_80026718, 0, 0);
    var_s1 = &D_80094030;
    var_v1 = func_80039D4C(0x3B);
    do {
        *(s16 *)var_s1 = var_v1;
        var_v1 = func_80039D4C(held_59);
        var_s1 += 2;
    } while (D_800B2828 == 0); } while (0);
    func_80039D4C(held_59);
    var_s1 = &D_80094120;
    var_v1_2 = func_80039D4C(held_59);
    do {
        *(s16 *)var_s1 = var_v1_2;
        var_v1_2 = func_80039D4C(held_59);
        var_s1 += 2;
    } while (D_800B2828 == 0);
    func_80028BDC(D_800B2824);
}

