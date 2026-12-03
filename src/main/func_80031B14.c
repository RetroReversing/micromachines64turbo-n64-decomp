#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8002F9D0();
s8 func_80031C14();
s32 func_80087950();
s32 func_80087A4C();
s32 func_80087C70();
s32 func_80087E34(s32, f32);
extern f32 D_80025E9C;
extern u8 D_80093A39[];
extern u8 D_80093A3C[];
extern char D_800AD408[];
extern char D_801D20D0[];

void func_80031B14(s32 arg0) {
    s32 *temp_s0;
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp;
    s16 idx = arg0;
    int temp2;
    int temp3;

    if ((func_80087950(3) < 0x18) && ((u16) arg0 < 0xC)) {
        do { temp = idx * 4; } while (0);
        temp_a0 = *(s32 *)(D_800AD408 + temp);
        if (temp_a0 != 0) {
            func_80087A4C(temp_a0, 0);
        }
        temp3 = idx * 6;
        temp2 = idx * 4;
        temp_s1 = temp3;
        temp_v0 = func_8002F9D0(D_801D20D0, func_80031C14(*(D_80093A39 + temp_s1)));
        temp_s0 = temp2 + D_800AD408;
        *temp_s0 = temp_v0;
        func_80087C70(temp_v0, (s32) ((f32) *(u16 *)(D_80093A3C + temp_s1) * D_80025E9C));
        func_80087E34(*temp_s0, 5.0f);
    }
}


