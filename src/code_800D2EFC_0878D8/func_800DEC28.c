#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
static __inline__ u8 __repair_inline(u8 a) { return a; }
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u8 func_800DEB14(s32, s32, s32);                    /* extern */

void func_800DEC28(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s6;
    s32 temp_s7;
    s32 var_a1;
    s32 var_s1;
    s32 var_s5;
    u32 var_s0;
    u32 var_s2;
    u8 *temp_v0;
    u8 var_s3;
    u8 var_v0;

    var_a1 = 0;
    /*__repair_loop_weight*/do {do {do { var_s5 = 0; } while (0);} while (0);} while (0);
    var_s1 = (arg3 * 0x2C00); do { var_s1 += (arg2 << 5); } while (0);
    var_s2 = 0;
    __repair_rows: { temp_s7 = arg2 << 5; }
if (0) goto __repair_rows;
    temp_s6 = arg3 << 5;
    do {
        var_s0 = 0;
do {
        temp_v0 = (u8 *)(var_a1 & 0xFF);
        if (temp_v0 == 0 ? (temp_v0 = (u8 *)(arg0 + var_s1), 1) : (temp_v0 = (u8 *)(arg0 + var_s1), 0)) {
            do { var_s3 = __repair_inline(*temp_v0); } while (0);
            if (var_s3 == 0) {
                do { var_s3 = func_800DEB14(arg0, temp_s7 + var_s0, temp_s6 + var_s2); } while (0);
                var_a1 = 1;
            } else {
                var_a1 = 1;
            }
        } else {
            var_v0 = *temp_v0;
            var_a1 = 0;
            if (var_v0 == 0) {
                do { var_v0 = func_800DEB14(arg0, temp_s7 + var_s0, temp_s6 + var_s2); } while (0);
                var_a1 = 0;
            }
            *(u8 *)(arg1 + var_s5) = (var_s3 & 0xF0) | ((u32) (var_v0 & 0xFF) >> 4);
            var_s5 += 1;
        }
        var_s0 += 1;
        var_s1 += 1;
        } while (var_s0 < 0x20U);
        var_s2 += 1;
        var_s1 += 0x140;
    } while (var_s2 < 0x20U);
}

