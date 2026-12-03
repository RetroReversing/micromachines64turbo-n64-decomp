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

M2C_UNK func_8003A194();                            /* extern */
M2C_UNK func_80041D78();                            /* extern */
M2C_UNK func_80043E4C();                            /* extern */
M2C_UNK func_80043E70();                            /* extern */
u8 func_800589B0(M2C_UNK);                          /* extern */
M2C_UNK func_800EB9F4(s32, u8, u8);                 /* extern */
extern void *D_80096A0C;
extern s32 D_80108220;

void func_800EBABC(void) {
    M2C_FIELD(D_80096A0C, u8 *, 0x298A) = (u8) M2C_FIELD((D_80096A0C + M2C_FIELD(D_80096A0C, u8 *, 0x296C)), u8 *, 0x2964);
    M2C_FIELD(D_80096A0C, u8 *, 0x298B) = func_800589B0(0);
    func_800EB9F4(D_80108220 + 0x320, M2C_FIELD(D_80096A0C, u8 *, 0x298C), M2C_FIELD(D_80096A0C, u8 *, 0x298B));
    func_80041D78();
    func_8003A194();
    func_80043E4C();
    func_80043E70();
}

