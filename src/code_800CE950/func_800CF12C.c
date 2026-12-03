#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern s8 D_80108740;
extern s8 D_80108754;
extern s32 D_802028C0;
extern s32 D_802028C2;
extern s32 D_802028C4;

void func_800CF12C(void *arg0) {
    u8 __repair_frame[16];
    void *temp_a1;

    temp_a1 = (*(s32 **)((s8 *)arg0 + 0xC));
    (*(u16 *)((s8 *)temp_a1 + 0)) = (u16) (*(u16 *)((s8 *)arg0 + 0x18));
    (*(u16 *)((s8 *)temp_a1 + 2)) = (u16) (*(u16 *)((s8 *)arg0 + 0x1A));
    (*(u16 *)((s8 *)temp_a1 + 4)) = (u16) (*(u16 *)((s8 *)arg0 + 0x1C));
    *((s16 *)((s8 *)&D_802028C0 + ((*(s32 *)((s8 *)arg0 + 0x30)) * 0x54))) = (*(u16 *)((s8 *)arg0 + 0x20));
    *((s16 *)((s8 *)&D_802028C2 + ((*(s32 *)((s8 *)arg0 + 0x30)) * 0x54))) = (*(u16 *)((s8 *)arg0 + 0x22));
    *((s16 *)((s8 *)&D_802028C4 + ((*(s32 *)((s8 *)arg0 + 0x30)) * 0x54))) = (*(u16 *)((s8 *)arg0 + 0x24));
    (*(s8 *)((s8 *)arg0 + 0x34)) = 1;
    (*(s8 *)((s8 *)arg0 + 0x35)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x2C)) = 0;
    (*(s16 *)((s8 *)temp_a1 + 0x10)) = 0;
    (*(s16 *)((s8 *)temp_a1 + 0x12)) = 0;
    (*(s16 *)((s8 *)temp_a1 + 0x14)) = 0;
    D_80108740 = 0;
    D_80108754 = 0;
}

