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

s16 func_800302A4(s16, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_8006059C(M2C_UNK, u8);                 /* extern */
void *func_80068BC0();                              /* extern */
M2C_UNK func_8006EFB0();                            /* extern */
extern s16 D_800936DA;

void func_8007046C(void *arg0) {
    void *temp_v0;

    func_8006EFB0();
    M2C_FIELD(arg0, s16 *, 0x24A) = 5;
    M2C_FIELD(arg0, s8 *, 0x254) = 1;
    func_8006059C(0x82, M2C_FIELD(arg0, u8 *, 0x217));
    M2C_FIELD(arg0, s16 *, 0x25A) = 0;
    M2C_FIELD(arg0, s8 *, 0x24C) = 1;
    M2C_FIELD(arg0, s8 *, 0x9A) = 0;
    temp_v0 = func_80068BC0();
    M2C_FIELD(arg0, M2C_UNK **, 0x25C) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0x64;
    M2C_FIELD(arg0, s16 *, 0x258) = 0x82;
    M2C_FIELD(arg0, s16 *, 0x236) = func_800302A4(D_800936DA, 0x20, 0, 0x80, arg0 + 0xD4);
    M2C_FIELD(arg0, s32 *, 0x250) = 0x3F80;
}

