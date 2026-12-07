#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

/* If the object's effect flag (+0x12C) is set, advances its 16-step effect counter at +0x25A, wrapping back to zero at 16. */ void func_80070350(void *obj) {
    u16 counter;

    if (M2C_FIELD(obj, u8 *, 0x12C) != 0) {
        counter = M2C_FIELD(obj, u16 *, 0x25A) + 1;
        M2C_FIELD(obj, u16 *, 0x25A) = counter;
        if ((s16) counter == 0x10) {
            M2C_FIELD(obj, u16 *, 0x25A) = 0U;
        }
    }
}

