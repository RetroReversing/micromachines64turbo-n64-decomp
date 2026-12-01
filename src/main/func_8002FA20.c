#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 osInvalDCache();
s32 osPiStartDma();
s32 osRecvMesg();
extern char D_800A7F88[];

void func_8002FA20(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp20[0x18];
    s32 sp38;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    var_s1 = arg2;
    var_s3 = arg0;
    var_s2 = arg1;
    if (var_s1 != 0) {
        do {
            var_s0 = var_s1;
            if (var_s1 >= 0x4001) {
                var_s0 = 0x4000;
            }
            osInvalDCache(var_s2, var_s0);
            osPiStartDma(sp20, 0, 0, var_s3, var_s2, var_s0, D_800A7F88);
            osRecvMesg(D_800A7F88, &sp38, 1);
            var_s3 += var_s0;
            var_s1 -= var_s0;
            var_s2 += var_s0;
        } while (var_s1 != 0);
    }
}

