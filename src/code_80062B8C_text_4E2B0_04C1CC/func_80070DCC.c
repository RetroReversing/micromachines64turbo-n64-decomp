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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_80047588(M2C_UNK);                     /* extern */
M2C_UNK func_8006EE64(void *);                      /* extern */
M2C_UNK func_80070F84(void *);                      /* extern */

void func_80070DCC(void *arg0) {
    u16 temp_v0;
    void *temp_s1;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x25C) - M2C_FIELD(arg0, u16 *, 0x25E);
    M2C_FIELD(arg0, u16 *, 0x25C) = temp_v0;
    temp_s1 = arg0 + 0x258;
    if ((s16) temp_v0 < 0x28) {
        func_8002FCDC(0x23, 0, 0x80, arg0 + 0xD4);
        M2C_FIELD(arg0, u16 *, 0x25E) = (u16) -(s32) M2C_FIELD(arg0, u16 *, 0x25E);
        func_80047588(0x708);
        func_80070F84(arg0);
    }
    if (M2C_FIELD(temp_s1, s16 *, 4) >= 0x259) {
        M2C_FIELD(temp_s1, s16 *, 4) = 0x258;
        M2C_FIELD(temp_s1, s16 *, 6) = 0;
        if (M2C_FIELD(arg0, s16 *, 0x258) == 0) {
            func_8006EE64(arg0);
        }
    }
}

