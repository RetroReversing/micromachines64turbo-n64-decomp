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

M2C_UNK func_800572EC(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s8 func_800E5FD8();                                 /* extern */
M2C_UNK func_800F5A04_code_800F4F08(M2C_UNK);       /* extern */
extern void *D_80108220;

void func_800F64E0_code_800F4F08(void *arg0) {
char *__repair_addr;

    M2C_FIELD(D_80108220, s8 *, 0x974) = func_800E5FD8();
__repair_addr = (char *)((arg0 + (M2C_FIELD(D_80108220, s8 *, 0x974) * 0xC)));

    M2C_FIELD(D_80108220, u8 *, 0x975) = (u8) M2C_FIELD(__repair_addr, u8 *, 0x39A);
    M2C_FIELD(D_80108220, s8 *, 0x977) = 1;
    M2C_FIELD(D_80108220, u8 *, 0x976) = (u8) M2C_FIELD(arg0, u8 *, 0xA);
    func_800572EC(D_80108220 + 0x97A, 0, 0xF, 0, 0x4E20, 0x3E8, 1);
    func_800F5A04_code_800F4F08(0);
}

