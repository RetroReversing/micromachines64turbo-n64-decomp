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

void func_800E76F4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;
    void *temp_v0_3;

    M2C_FIELD(arg0, s32 *, 0x3B4) = arg1;
    temp_v0 = arg3 & 0xFF;
    M2C_FIELD(arg0, s32 *, 0x3C8) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x3B0) = 0;
    do { var_v1 = 0; } while (0);
    if (temp_v0 != 0) {
        do {
            temp_v0_3 = arg0 + ((var_v1 & 0xFF) << 5);
            do { M2C_FIELD(temp_v0_3, s16 *, 0x3DC) = 0; } while (0);
            do { do { do { M2C_FIELD(temp_v0_3, s16 *, 0x3DE) = 0; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(temp_v0_3, s16 *, 0x3E0) = 0; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(temp_v0_3, s16 *, 0x3E2) = 0; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(temp_v0_3, s16 *, 0x3E4) = 0; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(temp_v0_3, s16 *, 0x3E6) = 0; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(temp_v0_3, s16 *, 0x3E8) = 0x100; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(temp_v0_3, s16 *, 0x3EA) = 0x100; } while (0); } while (0); } while (0);
            do { do { do { M2C_FIELD(temp_v0_3, s16 *, 0x3EC) = 0x100; } while (0); } while (0); } while (0);
            do { do { do { var_v1 += 1; } while (0); } while (0); } while (0);
            
        } while ((var_v1 & 0xFF) != (arg3 & 0xFF));
    }
}

