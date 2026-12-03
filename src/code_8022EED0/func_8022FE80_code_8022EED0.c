#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
s32 guMtxCatF();
s32 guMtxL2F();
extern s32 D_80247E44;
extern s32 D_80247E84;
extern char D_80247E90[];

void func_8022FE80_code_8022EED0(void) {
    u8 sp10[0x40];
    u8 sp50[0x40];

    guMtxL2F(sp10, D_80247E84);
    guMtxL2F(sp50, D_80247E44);
    guMtxCatF(sp10, sp50, D_80247E90);
}

