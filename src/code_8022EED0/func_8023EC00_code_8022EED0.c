#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 func_80031B14();
s32 func_800572EC();
s32 func_80059360();
s32 func_8023EB80_code_8022EED0();
extern void *D_80096A0C;
extern char D_800BCFA9[];

void func_8023EC00_code_8022EED0(s32 arg0, s32 arg1) {
    func_80059360(((*(u8 *)((s8 *)(D_80096A0C) + (0x84))) * 0x510) + D_80096A0C + 0xA9, ((((*(u8 *)((s8 *)(D_800BCFA9) + (0))) * 0x134) + (D_800BCFA9 - 0x8D5)) + ((arg1 & 0xFFFF) * 0xF)) + 6);
    (*(u8 *)((s8 *)(D_800BCFA9) + (2))) = (u8) (*(u8 *)((s8 *)(D_80096A0C) + (0x84)));
    (*(u8 *)((s8 *)(D_80096A0C) + (0x84))) = (u8) ((*(u8 *)((s8 *)(D_80096A0C) + (0x84))) + 1);
    func_800572EC(D_800BCFA9 + 4, 2, 0xF, 0, 0x80, 0, 1);
    func_800572EC(D_800BCFA9 + 5, 0, 0xF, 0, 0xFF, 0x7F, 1);
    func_80031B14(9);
    func_8023EB80_code_8022EED0();
}

