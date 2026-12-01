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
extern u8 D_2062040[];
extern s32 D_2062240;
extern s32 D_800AD1E4;
extern void *D_800AD200;
extern s32 D_80100428;

void func_800DA5A0(void *arg0) {
short __repair_constant = 0x100;

    s32 sp10[3];
    s16 sp20[3];
    s16 sp28[3];
    s32 temp_s0;
    s32 temp_s0_2;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    temp_v1 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1 + 8);
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xFD500000;
    (*(s32 **)((s8 *)temp_v1 + 4)) = D_2062040;
    temp_v1_2 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_2 + 8);
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xF5500000;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = 0x07080200;
    temp_v1_3 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_3 + 8);
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0;
    temp_v1_4 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_4 + 8);
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xF3000000;
    (*(s32 *)((s8 *)temp_v1_4 + 4)) = 0x070FF400;
    temp_v1_5 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_5 + 8);
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0;
    temp_v1_6 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_6 + 8);
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xF5400400;
    (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0x80200;
    temp_v1_7 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_7 + 8);
    (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)temp_v1_7 + 4)) = 0x7C07C;
    temp_v1_8 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_8 + 8);
    (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xFD100000;
    (*(s32 **)((s8 *)temp_v1_8 + 4)) = &D_2062240;
    temp_v1_9 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_9 + 8);
    (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xE8000000;
    (*(s32 *)((s8 *)temp_v1_9 + 4)) = 0;
    temp_v1_10 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_10 + 8);
    (*(s32 *)((s8 *)temp_v1_10 + 0)) = 0xF5000100;
    (*(s32 *)((s8 *)temp_v1_10 + 4)) = 0x07000000;
    temp_v0 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v0 + 8);
    (*(s32 *)((s8 *)temp_v0 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v0 + 4)) = 0;
    temp_v1_11 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_11 + 8);
    (*(s32 *)((s8 *)temp_v1_11 + 0)) = 0xF0000000;
    (*(s32 *)((s8 *)temp_v1_11 + 4)) = 0x0703C000;
    temp_v0_2 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v0_2 + 8);
    (*(s32 *)((s8 *)temp_v0_2 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_2 + 4)) = 0;
    temp_s0 = (*(s32 *)((s8 *)D_800AD200 + 0x11308));
    (*(s32 *)((s8 *)D_800AD200 + 0x11308)) = (s32) (temp_s0 + 0x40);
    sp20[0] = 0;
    sp20[1] = 0;
    sp20[2] = (*(u16 *)((s8 *)arg0 + 0x50));
    sp10[0] = (*(s32 *)((s8 *)arg0 + 0x10)) << 0x10;
    sp10[1] = (*(volatile s32 *)((s8 *)arg0 + 0x14)) << 0x10;
    sp10[2] = (*(volatile s32 *)((s8 *)arg0 + 0x18)) << 0x10;
    sp28[2] = 0x100;
    sp28[1] = 0x100;
    sp28[0] = 0x100;
    buildTransformMatrix(sp10, sp20, sp28, temp_s0);
    temp_s2 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_s2 + 8);
    (*(s32 *)((s8 *)temp_s2 + 0)) = 0x01040040;
    temp_s0_2 = osVirtualToPhysical(temp_s0);
    (*(s32 *)((s8 *)temp_s2 + 4)) = (s32) ((temp_s0_2 - osVirtualToPhysical((*(s32 *)((s8 *)&D_800AD1E4 + 0x1C)))) + 0x01000000);
    temp_v1_12 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_12 + 8);
    (*(s32 *)((s8 *)temp_v1_12 + 0)) = 0x06000000;
    (*(s32 **)((s8 *)temp_v1_12 + 4)) = &D_80100428;
    temp_v1_13 = (*(s32 **)((s8 *)&D_800AD1E4 + 0));
    (*(s32 **)((s8 *)&D_800AD1E4 + 0)) = (void *) (temp_v1_13 + 8);
    (*(s32 *)((s8 *)temp_v1_13 + 0)) = 0xBD000000;
    (*(s32 *)((s8 *)temp_v1_13 + 4)) = 0;
}

