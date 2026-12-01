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

s32 buildTransformMatrix(s32 *, s16 *, s16 *, s32);    /* extern */
s32 osVirtualToPhysical(s32);                             /* extern */
s32 func_800DE190(s32, s32);            /* extern */
extern s32 D_800AD1E4;
extern void *D_800AD200;
extern s32 D_8011AE5C;

void func_800DEF2C(void *arg0, s32 arg1, s32 arg2) {
    s16 sp10[3];
    s16 sp18[3];
    s32 sp20[3];
    s32 temp_a3;
    s32 temp_s0;
    void *temp_s1;
    void *temp_v1;

    sp20[0] = 0;
    sp20[1] = 0;
    sp20[2] = 0;
    sp18[0] = (*(volatile u16 *)((s8 *)arg0 + 0)) * 0x10;
    sp18[1] = (*(volatile u16 *)((s8 *)arg0 + 2)) * 0x10;
    sp18[2] = (-(s32) (*(u16 *)((s8 *)arg0 + 4)) + 0x800) * 0x10;
    sp10[0] = 0x100;
    sp10[1] = 0x100;
    sp10[2] = 0x100;
    temp_a3 = (*(s32 *)((s8 *)D_800AD200 + 0x11308));
    D_8011AE5C = temp_a3;
    (*(s32 *)((s8 *)D_800AD200 + 0x11308)) = (s32) ((*(s32 *)((s8 *)D_800AD200 + 0x11308)) + 0x40);
    buildTransformMatrix(sp20, sp18, sp10, temp_a3);
    temp_s1 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_s1 + 8);
    (*(s32 *)((s8 *)temp_s1 + 0)) = 0x01060040;
    temp_s0 = osVirtualToPhysical(D_8011AE5C);
    (*(s32 *)((s8 *)temp_s1 + 4)) = (s32) ((temp_s0 - osVirtualToPhysical((*(s32 *)((s8 *)&D_800AD1E4 + 0x1C)))) + 0x01000000);
    func_800DE190(arg1, arg2);
    temp_v1 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1 + 8);
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xBD000000;
    (*(s32 *)((s8 *)temp_v1 + 4)) = 0;
}

