#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

extern M2C_UNK viewTransform;

/* Copies the nine 16-bit fixed-point matrix entries from source into the global viewTransform. */ void func_8004AD48(void *source) {
    M2C_FIELD(&viewTransform, u16 *, 0) = (u16) M2C_FIELD(source, u16 *, 0);
    M2C_FIELD(&viewTransform, u16 *, 2) = (u16) M2C_FIELD(source, u16 *, 2);
    M2C_FIELD(&viewTransform, u16 *, 4) = (u16) M2C_FIELD(source, u16 *, 4);
    M2C_FIELD(&viewTransform, u16 *, 6) = (u16) M2C_FIELD(source, u16 *, 6);
    M2C_FIELD(&viewTransform, u16 *, 8) = (u16) M2C_FIELD(source, u16 *, 8);
    M2C_FIELD(&viewTransform, u16 *, 0xA) = (u16) M2C_FIELD(source, u16 *, 0xA);
    M2C_FIELD(&viewTransform, u16 *, 0xC) = (u16) M2C_FIELD(source, u16 *, 0xC);
    M2C_FIELD(&viewTransform, u16 *, 0xE) = (u16) M2C_FIELD(source, u16 *, 0xE);
    M2C_FIELD(&viewTransform, u16 *, 0x10) = (u16) M2C_FIELD(source, u16 *, 0x10);
}

