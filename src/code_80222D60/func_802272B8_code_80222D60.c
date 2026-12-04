#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80227264_code_80222D60 (matched), with its names changed by decompdecomp */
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

M2C_UNK func_8022626C_code_80222D60();              /* extern */
extern void *D_80096A0C;
extern s32 D_802286F0_code_80222D60;

void func_802272B8_code_80222D60(void) {
    D_802286F0_code_80222D60 = 0xFFFF;
    M2C_FIELD(D_80096A0C, s8 *, 0x86) = 0;
    func_8022626C_code_80222D60();
}

