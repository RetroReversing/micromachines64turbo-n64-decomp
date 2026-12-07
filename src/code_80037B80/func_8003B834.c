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

/* Stores the class id on the car and copies two handling fields from the class record at car+0x110. */ void func_8003B834(void *car, s32 classId) {
    M2C_FIELD(car, s32 *, 0x18) = classId;
    M2C_FIELD(car, s32 *, 0x20) = (s32) M2C_FIELD(M2C_FIELD(car, M2C_UNK **, 0x110), u16 *, 4);
    M2C_FIELD(car, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(car, M2C_UNK **, 0x110), u8 *, 6);
}

