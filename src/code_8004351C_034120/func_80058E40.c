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

extern s32 D_80096A0C;

s32 func_80058E40(void *arg0, void *arg1) {
    s32 *__base_D_80096A0C;
    s32 temp;
    u16 *temp2;
    s32 first;
    __base_D_80096A0C = &D_80096A0C;/*__repair_loop_weight*/do {
    temp = *__base_D_80096A0C;} while (0);
    do { temp2 = (u16 *)((s8 *)(temp + ((*(u8 *)((s8 *)arg1 + 0xA)) * 0x510)) + 0x416); } while (0);
    first = (*temp2);
    temp = temp + ((*(u8 *)((s8 *)arg0 + 0xA)) * 0x510);
    return first - (*(u16 *)((s8 *)temp + 0x416));
}

