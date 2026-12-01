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

M2C_UNK func_80058250();                            /* extern */
M2C_UNK func_800685E4(void *);                      /* extern */
extern void *D_80096A0C;

void func_80059CF0(void) {
    func_800685E4(D_80096A0C + 0x79);
    M2C_FIELD(D_80096A0C, s8 *, 0x70) = 8;
    M2C_FIELD(D_80096A0C, s8 *, 0x71) = 3;
    M2C_FIELD(D_80096A0C, s8 *, 0x6F) = 3;
    func_80058250();
}

