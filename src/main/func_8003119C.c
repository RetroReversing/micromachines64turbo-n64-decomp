#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8002FA20();
s32 func_800312AC();
s32 func_8003167C();
s32 func_800870A4();
s32 func_80087A4C();
s32 func_80087BA4();
s32 func_80087C70();
s32 func_80087E34(s32, f32);
s32 func_800881C0();
extern f32 D_80025E44;
extern s32 D_80093994;
extern s8 D_8009399C;
extern s8 D_8009399D;
extern f32 D_800AD3F4;
extern s32 D_800AD438;
extern s32 D_800AD43C;

void func_8003119C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    func_800312AC();
    D_8009399D = 0;
    if (arg2 & 0xFF) {
        D_8009399C = 1;
    } else {
        D_8009399C = 0;
    }
    if (arg0 != 0) {
        func_8002FA20(arg0, D_800AD438, func_8003167C(arg0));
        func_800881C0(D_800AD43C);
        if (D_80093994 != 0) {
            func_80087A4C(D_80093994, 0);
            do {

            } while (func_80087BA4(D_80093994) != 0);
        }
        temp_v0 = func_800870A4(D_800AD438);
        D_80093994 = temp_v0;
        D_800AD3F4 = D_80025E44;
        func_80087C70(temp_v0, 0x66);
        func_80087E34(D_80093994, -6.45f);
    }
}

