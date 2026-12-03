#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80069AA4 (matched), with its names changed by decompdecomp */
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

s32 func_80046020(s32, u16 *, u16 *);           /* extern */
s32 func_800460A8(s32, u16 *);                  /* extern */

void func_80069B4C(void *arg0) {
    u16 sp10[3];
    u16 sp18[3];
    s32 temp_s2;
    void *temp_v0;

    temp_v0 = (*(s32 **)((s8 *)arg0 + 0x4C));
    temp_s2 = (*(s32 *)((s8 *)temp_v0 + 0x14));
    sp18[0] = (*(u16 *)((s8 *)temp_v0 + 0));
    sp18[1] = (*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 2));
    sp18[2] = (*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 4));
    sp10[0] = (*(volatile u16 *)((s8 *)arg0 + 0x12));
    sp10[1] = (*(volatile u16 *)((s8 *)arg0 + 0x16));
    sp10[2] = (*(u16 *)((s8 *)arg0 + 0x1A));
    func_80046020(temp_s2, sp10, sp18);
    sp18[0] = (*(volatile u16 *)((s8 *)arg0 + 0x50));
    sp18[1] = (*(volatile u16 *)((s8 *)arg0 + 0x52));
    sp18[2] = 0;
    func_800460A8(temp_s2, sp18);
}

