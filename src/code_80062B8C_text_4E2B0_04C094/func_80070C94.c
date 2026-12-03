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

s16 func_80044D48(s32, u16 *, s32 *, s32, s32, s32); /* extern */
s32 func_8006EFB0();                            /* extern */
extern s32 D_800975C8;

void func_80070C94(void *arg0) {
    u16 sp18[3];

    func_8006EFB0();
    (*(s16 *)((s8 *)arg0 + 0x24A)) = 7;
    (*(s8 *)((s8 *)arg0 + 0x254)) = 1;
    (*(s16 *)((s8 *)arg0 + 0x25C)) = 0x258;
    (*(s16 *)((s8 *)arg0 + 0x25E)) = 0;
    (*(s16 *)((s8 *)arg0 + 0x258)) = 5;
    sp18[0] = (*(volatile u16 *)((s8 *)arg0 + 0xD6));
    sp18[1] = (*(volatile u16 *)((s8 *)arg0 + 0xDA));
    sp18[2] = (*(u16 *)((s8 *)arg0 + 0xDE));
    (*(s16 *)((s8 *)arg0 + 0x25A)) = func_80044D48(0, sp18, &D_800975C8, 0, 0, 1);
}

