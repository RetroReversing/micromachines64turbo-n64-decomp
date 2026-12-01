#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

void *func_80068E88();                              /* extern */
void *func_800D6824(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */

void func_80068EC4(s16 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *temp_v0;

    do { temp_v0 = func_80068E88(); } while (0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, M2C_UNK **, 4) = func_800D6824(arg1, arg0 & 0xFFFF, arg2, arg3);
        do { M2C_FIELD(temp_v0, s16 *, 0) = arg0; } while (0);
        do { M2C_FIELD(temp_v0, s16 *, 8) = -1; } while (0);
        do { M2C_FIELD(temp_v0, s16 *, 0xA) = -1; } while (0);
        do { M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), s8 *, 0x44) = 0; } while (0);
    }
}

