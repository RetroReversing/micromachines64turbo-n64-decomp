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

void *func_80057DF0();
extern void *D_80096A0C;
extern char D_80096A14[];

void *func_800588E4(s32 arg0) {
void * __repair_operand;

    void *temp_a0;
    void *temp;
    s32 temp2;

    if (((*(u8 *)((s8 *)D_80096A0C + 0x71)) == 2) || ((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 9)) {
        { s8 *q; q = (s8 *)D_80096A0C; q = q + (arg0 * 0x10);
        return func_80057DF0((u8) (*(u8 *)(q + 0x298A)) >> 1, arg0); }
    }
    { { temp2 = arg0 * 0x10; } }
    __repair_operand = D_80096A0C;
    temp = __repair_operand + temp2;
    { temp_a0 = temp; }
    if ((u8) (*(u8 *)((s8 *)temp_a0 + 0x2989)) < (u8) (*(u8 *)((s8 *)D_80096A0C + 0x6E))) {
  s32 temp3;
        temp3 = arg0 * 0x10;
        return ((*(u8 *)((s8 *)(D_80096A0C + temp3) + 0x298A)) * 0x510) + D_80096A0C + 0xA9;
    }
    return *(s32 *)(D_80096A14 + ((*(u8 *)((s8 *)temp_a0 + 0x298A)) * 4));
}


