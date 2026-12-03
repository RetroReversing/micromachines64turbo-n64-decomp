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

M2C_UNK func_80030A40(s16);                         /* extern */
M2C_UNK func_80052ECC(void *);                      /* extern */
M2C_UNK func_80068BF8(s32);                         /* extern */
M2C_UNK func_8006D748(s32);                         /* extern */

void func_800552EC(void *arg0) {
    func_80030A40(M2C_FIELD(arg0, s16 *, 0x17A));
    func_80068BF8(M2C_FIELD(arg0, s32 *, 0x168));
    func_8006D748(M2C_FIELD(arg0, s32 *, 0x16C));
    M2C_FIELD(arg0, s16 *, 0x160) = 0;
    func_80052ECC(arg0);
}

