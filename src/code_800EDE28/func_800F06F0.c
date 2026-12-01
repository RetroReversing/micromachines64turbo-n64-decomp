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

M2C_UNK buildTransformMatrix(s32 *, s16 *, s16 *, s32);    /* extern */
s32 osVirtualToPhysical(s32);                             /* extern */
extern M2C_UNK D_800AD1E4;
extern void *D_800AD200;
extern f32 D_800CE128;
extern f32 D_800CE12C;

void func_800F06F0(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    s32 sp10[3];
    s16 sp20[3];
    s16 sp28[3];
    s32 temp_fv1;
    s32 temp_s0;
    s32 temp_s0_2;
    void *temp_s2;

    temp_s0 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
    M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s0 + 0x40);
    sp20[1] = 0;
    sp20[2] = 0;
    sp20[0] = 0;
    sp10[0] = (s32) ((f32) arg0 * D_800CE128);
    sp10[1] = (s32) ((f32) arg1 * D_800CE128);
    sp10[2] = (s32) ((f32) arg2 * D_800CE128);
    temp_fv1 = (s32) (arg3 * D_800CE12C);
    sp28[2] = (s16) temp_fv1;
    sp28[1] = (s16) temp_fv1;
    sp28[0] = (s16) temp_fv1;
    buildTransformMatrix(sp10, sp20, sp28, temp_s0);
    temp_s2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = (void *) (temp_s2 + 8);
    M2C_FIELD(temp_s2, s32 *, 0) = 0x01040040;
    temp_s0_2 = osVirtualToPhysical(temp_s0);
    M2C_FIELD(temp_s2, s32 *, 4) = (s32) ((temp_s0_2 - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000);
}

