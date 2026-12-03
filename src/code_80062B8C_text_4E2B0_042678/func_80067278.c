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

extern int D_800AD200;
s32 func_800608D0();
s32 osVirtualToPhysical();
extern char D_20713E0[];
extern char D_80097450[];
extern char D_80097451[];
extern char D_80097452[];
extern char D_800AD1E4[];

void func_80067278(void *arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    void *temp_a1;
    void *temp_a2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;

    temp_a2 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
    (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_a2 + 8);
    (*(s32 *)((s8 *)temp_a2 + 0)) = 0xFA000000;
    (*(s32 *)((s8 *)temp_a2 + 4)) = (s32) ((*(D_80097450 + ((*(u8 *)((s8 *)arg0 + 0x19)) * 3)) << 0x18) | (*(D_80097451 + ((*(u8 *)((s8 *)arg0 + 0x19)) * 3)) << 0x10) | (*(D_80097452 + ((*(u8 *)((s8 *)arg0 + 0x19)) * 3)) << 8) | 0xFF);
    temp_v1 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
    (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1 + 8);
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xFD100000;
    temp_a1 = ((s32) (arg1 << 0x18) >> 0x13) + D_20713E0;
    (*(s32 **)((s8 *)temp_v1 + 4)) = temp_a1;
    temp_v1_2 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
    (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_2 + 8);
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xE8000000;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = 0;
    temp_v1_3 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
    (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_3 + 8);
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xF5000100;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0x07000000;
    temp_v1_4 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
    (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_4 + 8);
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v1_4 + 4)) = 0;
    temp_v1_5 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
    (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_5 + 8);
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xF0000000;
    (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0x0703C000;
    temp_v1_6 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
    (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_6 + 8);
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0;
    temp_s2 = (*(s32 *)((s8 *)D_800AD200 + 0x1130C));
    (*(s32 *)((s8 *)D_800AD200 + 0x1130C)) = (s32) (temp_s2 + 0x40);
    temp_s1 = osVirtualToPhysical(temp_s2, temp_a1, temp_a2);
    temp_s1_2 = (temp_s1 - osVirtualToPhysical(*(s32 *)((s8 *)D_800AD1E4 + 0x1C))) + 0x01000000;
    func_800608D0(temp_s2, arg0, 0x64, 0x8000, 0x40, 0x40);
    temp_v1_7 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
    (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_7 + 8);
    (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0x0400103F;
    (*(s32 *)((s8 *)temp_v1_7 + 4)) = temp_s1_2;
    temp_v1_8 = (*(s32 **)((s8 *)D_800AD1E4 + 0));
    (*(s32 **)((s8 *)D_800AD1E4 + 0)) = (void *) (temp_v1_8 + 8);
    (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xB1000206;
    (*(s32 *)((s8 *)temp_v1_8 + 4)) = 0x60204;
}

