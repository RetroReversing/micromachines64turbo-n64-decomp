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

s32 func_8002C52C();                                /* extern */
s32 func_8002C53C();                                /* extern */
M2C_UNK func_80037DF8(s32, M2C_UNK);                /* extern */
M2C_UNK func_80037ED0(s32);                         /* extern */
extern u8 D_800B25D1;
extern s8 D_800B2681;

void func_8003824C(void) {
    s32 temp_s1;
    s32 temp_s2;
    s32 var_s0;
    s32 var_v0;
    void *temp_v1;
    s32 temp;

    temp_s2 = func_8002C53C() & 0xFF;
    temp_s1 = func_8002C52C();
    D_800B2681 = 0;
    var_s0 = 0;
    do {
        temp = temp_s2 & (1 << var_s0);
        if (temp) {
            temp_v1 = (var_s0 * 4) + temp_s1;
            if ((M2C_FIELD(temp_v1, u16 *, 0) & 4) && (M2C_FIELD(temp_v1, u8 *, 2) & 1) && (((s32) D_800B25D1 >> var_s0) & 1)) {
                func_80037DF8(var_s0, 1);
                func_80037ED0(var_s0);
            }
        var_s0 += 1; } else { var_s0 += 1; }
        
    } while (var_s0 < 4);
}

