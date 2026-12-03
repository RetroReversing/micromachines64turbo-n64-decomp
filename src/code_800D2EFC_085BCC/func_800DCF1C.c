#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

s8 func_8005CC8C();
s16 func_800DB984();
s32 func_800DBFBC();
extern char D_8011745E[];

s32 func_800DCF1C(s32 arg0, s32 arg1, s32 arg2, s16 arg3) {
    s16 var_s1;
    void *temp_s0;

    var_s1 = arg3;
    if ((arg3 != -1) || (var_s1 = func_800DB984(1, 3), (var_s1 != arg3))) {
        temp_s0 = (void *)(s32)var_s1;
        temp_s0 = ((s32)temp_s0 * 0x24) + D_8011745E;
        M2C_FIELD(temp_s0, s16 *, 0) = arg0;
        M2C_FIELD(temp_s0, s16 *, 2) = arg1;
        M2C_FIELD(temp_s0, s16 *, 4) = (s16) (arg2 - 0x1E);
        M2C_FIELD(temp_s0, u8 *, 6) = 0xFF;
        M2C_FIELD(temp_s0, u8 *, 7) = 0xFF;
        M2C_FIELD(temp_s0, u8 *, 8) = 0xFF;
        M2C_FIELD(temp_s0, u8 *, 9) = 0xFF;
        M2C_FIELD(temp_s0, s16 *, 0xC) = 0xA0;
        M2C_FIELD(temp_s0, s8 *, 0x10) = 0;
        M2C_FIELD(temp_s0, s8 *, 0x12) = 0;
        M2C_FIELD(temp_s0, s8 *, 0x13) = 1;
        if (!(func_800DBFBC() & 0xFF)) {
            M2C_FIELD(temp_s0, s8 *, 0x11) = func_8005CC8C(temp_s0, 1, 6, 0, 0x1E, 1, 2, 4, 0x2D);
        }
    }
    return (s32) (var_s1 << 0x10) >> 0x10;
}


