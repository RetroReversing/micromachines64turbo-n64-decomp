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

M2C_UNK func_8004C9D8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_80066838(s32, M2C_UNK);                /* extern */
M2C_UNK func_800CEA20(void *);                      /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */

void func_800D17E4(void *arg0) {
    u16 temp_v0;
  s32 __repair_narrow_temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0xC) - 1;
    M2C_FIELD(arg0, u16 *, 0xC) = temp_v0;
    __repair_narrow_temp_v0 = (s16) temp_v0;
    if ((u32) ((__repair_narrow_temp_v0 & 0xF) - 7) < 9U) {
        func_8004C9D8(2, 1, 0, 0, 0, 0, 0);
        func_80066838(func_800EA908(0x6F), 0x40);
        func_80066838(func_800EA908(0x70), 0x50);
    }
    if (__repair_narrow_temp_v0 <= 0) {
        func_800CEA20(arg0);
    }
}

