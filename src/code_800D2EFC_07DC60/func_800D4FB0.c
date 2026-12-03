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

s32 func_8003A930(void *, M2C_UNK *, void *, void *, void *); /* extern */
s32 func_8003DA10(void *, void *);                  /* extern */
M2C_UNK func_80051E08(void *);                      /* extern */
M2C_UNK func_800D5158(void *);                      /* extern */

s32 func_800D4FB0(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp18;
    s32 temp_a0;
    s32 var_s3;
    void *var_s1;

    var_s3 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x44) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x45) == 1) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 4);
        do { do { M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 8); } while (0); } while (0);
    }
    if (((arg2 & 0xFF) != 0) && (M2C_FIELD(arg0, s32 *, 0x30) != 0)) {
        do { do { func_80051E08(arg0); } while (0); } while (0);
    } else {
        do { do { M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s16 *, 0x30) + M2C_FIELD(arg0, s32 *, 0)); } while (0); } while (0);
        do { do { M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 0x32) + M2C_FIELD(arg0, s32 *, 4)); } while (0); } while (0);
    }
    do { do { M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0) >> 8); } while (0); } while (0);
    do { do { M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 4) >> 8); } while (0); } while (0);
    var_s1 = arg0 + 0x10;
    if (M2C_FIELD(arg0, u8 *, 0x45) == 1) {
        do { do { func_800D5158(arg0); } while (0); } while (0);
        var_s1 = arg0 + 0x10;
    }
    temp_a0 = func_8003DA10(var_s1, arg1) << 8;
    do { do { M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x14); } while (0); } while (0);
    if (temp_a0 < (M2C_FIELD(arg0, s16 *, 0x34) + M2C_FIELD(arg0, s32 *, 8))) {
        M2C_FIELD(arg0, s32 *, 8) = temp_a0;
        var_s3 = func_8003A930(arg0 + 0x30, &sp18, arg0 + 0x3C, arg1, var_s1);
        if (!(var_s3 & 0xFF)) {
            if (arg3 & 0xFF) {
                M2C_FIELD(arg0, u8 *, 0x44) = 0U;
            }
            if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
                M2C_FIELD(arg0, u8 *, 0x44) = 0U;
            }
        }
    } else {
        M2C_FIELD(arg0, s16 *, 0x3C) = 0;
        do { do { M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s16 *, 0x34) + M2C_FIELD(arg0, s32 *, 8)); } while (0); } while (0);
        do { do { M2C_FIELD(arg0, s16 *, 0x34) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x34) + 0xC8); } while (0); } while (0);
    }
    do { do { M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 8) >> 8); } while (0); } while (0);
    return var_s3 & 0xFF;
}

