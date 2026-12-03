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

M2C_UNK func_800D4978(M2C_UNK, s32);                /* extern */
extern s32 D_800FFCAC;
extern s32 D_800FFCB0;
extern s32 D_800FFCB4;
extern s32 D_800FFCB8;
extern s32 D_800FFCBC;
extern s32 D_800FFCC0;
extern s32 D_8010FAD0;

s32 func_800D43A0(s32 arg0, M2C_UNK arg1, s32 arg2) {
    D_800FFCAC = 0;
    D_800FFCB0 = 0;
    D_800FFCB4 = 0;
    D_800FFCB8 = 0;
    D_800FFCBC = 0;
    D_800FFCC0 = 0;
    D_8010FAD0 = arg2;
    func_800D4978(arg1, arg0);
    return D_800FFCB8;
}

