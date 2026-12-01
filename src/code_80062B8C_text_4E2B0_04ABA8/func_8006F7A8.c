#include "decompdecomp_sync_79a72b853d8838a137ae.h"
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

s32 func_800689B0();
extern s32 D_80093274;
extern char D_802081A8[];
extern char D_8020827C[];
extern char D_80208280[];
extern char D_80208284[];

void func_8006F7A8(void *arg0) {
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 var_s0;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    temp_s4 = M2C_FIELD(arg0, s16 *, 0x268);
    temp_s3 = M2C_FIELD(arg0, s16 *, 0x26A);
    do { temp_s2 = M2C_FIELD(arg0, s16 *, 0x26C); } while (0);
    do { var_s0 = 0; } while (0);
    if (var_s0 < D_80093274) {
        do {
            temp_v1 = ((((var_s0 * 4) + var_s0) * 8) - var_s0) * 0x10;
            if ((temp_v1 + D_802081A8) != arg0) {
                var_v0_2 = temp_s2 - *(s32 *)(D_80208284 + temp_v1);
                if (var_v0_2 < 0) {
                    var_v0_2 = -var_v0_2;
                }
                if ((var_v0_2 < 0x1E) && (func_800689B0(temp_s4 - *(s32 *)(D_8020827C + temp_v1), temp_s3 - *(s32 *)(D_80208280 + temp_v1)) < 0x5DC)) {
                    do { M2C_FIELD(arg0, s16 *, 0x266) = var_s0; } while (0);
                }
            }
            do { var_s0 += 1; } while (0);
            
        } while (var_s0 < D_80093274);
    }
}

