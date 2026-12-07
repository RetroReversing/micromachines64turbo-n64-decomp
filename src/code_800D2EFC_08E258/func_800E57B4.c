#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

M2C_UNK packNibblePair(s32, s32, u8 *);              /* extern */

s32 func_800E57B4(void *arg0, u16 arg1, u8 *arg2) {
    u8 sp10;
    u8 expect;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    s32 var_v1;
    s32 sep_var_v13;
    
    u8 *var_v0_2;
    void *temp_v0;

    var_s4 = 0;
    packNibblePair((M2C_FIELD(arg0, u8 *, 0) - 0x41) & 0xFF, (M2C_FIELD(arg0, u8 *, 1) - 0x4B) & 0xFF, &sp10);
    expect = sp10;
    var_s1 = arg1 & 0xFFFF;
    var_s3 = 2;
    if (var_s1 > 0) {
        var_v1 = var_s1 < 8;
        do {
            var_s2 = (var_v1 ^ 1) * 8;
            if (var_v1 != 0) {
                var_s2 = var_s1;
            }
            var_s1 -= 8;
            var_s0 = 1;
            if (var_s2 > 0) {
                do {
                    temp_v0 = arg0 + var_s3;
                    packNibblePair((M2C_FIELD(temp_v0, u8 *, 0) - 0x41) & 0xFF, (M2C_FIELD(temp_v0, u8 *, 1) - 0x4B) & 0xFF, &sp10);
                    var_s3 += 2;
                    *(arg2 + var_s4) = sp10;
                    var_s0 += 1;
                    var_s4 += 1;
                } while (var_s2 >= var_s0);
            }
            var_v1 = var_s1 < 8;
        } while (var_s1 > 0);
    }
    var_v1 = 0;
    for (var_s0 = 0; var_s0 < (arg1 & 0xFFFF); var_s0++) {
        sep_var_v13 = (arg2[var_s0]) + var_v1; var_v1 = sep_var_v13;
    }
    var_s0 = var_v1 & 0xFF;
    if (var_s0 != expect) { var_v0 = 0; } else { var_v0 = arg1 & 0xFFFF; }
    return var_v0;
}

