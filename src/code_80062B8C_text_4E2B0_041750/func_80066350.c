#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern u8 D_8009328E;
extern s32 D_80097430;
extern s32 D_800AD208;
extern char D_800BD378[];
extern s16 D_800BD398;
extern u16 D_800BD39C;
extern char D_800BD3A0[];

void func_80066350(void) {
    s32 var_a0;
    s32 var_a1;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 var_v0;
    void *temp_a0;

    if (D_80097430 >= 2) {
        var_v0 = (((D_80097430 - 2) * 2) & 0xFE) + 8;
    } else {
        var_v0 = 8;
    }
    D_800BD39C = var_v0;
    var_a1 = 0;
    if (var_a1 < D_80097430) {
        do {
            temp_a0 = (var_a1 * 2) + D_800BD3A0;
            M2C_FIELD(temp_a0, s16 *, 0) = (s16) ((s16) D_800BD39C / 2);
            *(D_800BD378 + var_a1) = M2C_FIELD(temp_a0, u8 *, 1);
            var_a1 += 1;
            
        } while (var_a1 < D_80097430);
    }
    if (D_8009328E != 0) {
      s32 var_v0_3_1;
        var_v0_2 = -D_800AD208;
        if (var_v0_2 < 0) {
            var_v0_2 += 3;
        }
        var_v0_3_1 = var_v0_2 >> 2;
      D_800BD398 = (s16) var_v0_3_1;
    } else {
      s32 var_v0_3_2;
        var_v0_3_2 = (s32) -D_800AD208 / 2;
      D_800BD398 = (s16) var_v0_3_2;
    }
}

