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

s32 func_800CEA20();                            /* extern */

void func_800D3CAC(void *arg0) {
    u16 temp_v0;
  s32 __repair_narrow_temp_v0;
  s16 temp;

    do { temp_v0 = (*(u16 *)((s8 *)arg0 + 0xC)) - 0x5A; } while (0);
    (*(u16 *)((s8 *)arg0 + 0xC)) = temp_v0;
    __repair_narrow_temp_v0 = (s16) temp_v0;
    temp = (s16) (((s32) ~__repair_narrow_temp_v0 >> 0x1F) & __repair_narrow_temp_v0);
    (*(s16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x10)) + 0x222)) = temp;
    if ((s16) (*(u16 *)((s8 *)arg0 + 0xC)) <= 0) {
        func_800CEA20();
    }
}

