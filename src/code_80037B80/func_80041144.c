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

M2C_UNK func_800E4640(s32, s32, s32, s32);               /* extern */
extern s32 D_800AD1A8;
extern M2C_UNK D_8020827C;
extern M2C_UNK D_80208280;
extern M2C_UNK D_80208284;

void func_80041144(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_800AD1A8 * 0x9c;
    func_800E4640(arg0, *(&D_8020827C + temp_v0), *(&D_80208280 + temp_v0), *(&D_80208284 + temp_v0));
}

