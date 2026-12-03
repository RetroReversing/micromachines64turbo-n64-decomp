#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

M2C_UNK func_80039244(void *);                      /* extern */
M2C_UNK func_8006EFB0();                            /* extern */
extern s32 D_80093278;
extern s8 D_80100669;

void func_8007195C(void *arg0) {

    func_8006EFB0();
    M2C_FIELD(arg0, s16 *, 0x24A) = 0xC;
    M2C_FIELD(arg0, s8 *, 0x254) = 1;
    M2C_FIELD(arg0, s16 *, 0x258) = 0x1E;
    if (D_80093278 == 3) {
        M2C_FIELD(arg0, s16 *, 0x11C) = 0x25;
    } else {
        M2C_FIELD(arg0, s16 *, 0x11C) = 0x24;
    }
    func_80039244(arg0);
    D_80100669 = 1;
}

