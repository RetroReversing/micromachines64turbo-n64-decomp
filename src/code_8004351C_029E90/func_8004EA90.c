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

M2C_UNK func_8004AAC0(s16 *, M2C_UNK *);            /* extern */
M2C_UNK func_8004B210(M2C_UNK *, s32 *);            /* extern */
extern s32 D_800B8424;
extern M2C_UNK D_800B8458;
extern M2C_UNK D_800B8478;
extern s32 D_800B84B0;
extern M2C_UNK *D_800B8514;
extern M2C_UNK D_80209528;
extern s32 D_80209534;
extern s32 D_80209538;

void func_8004EA90(void) {
    s32 sp10[3];
    s16 sp20[3];
    s32 temp_lo;
    s32 temp_s0;

    D_800B84B0 = 0;
    D_800B8514 = &D_80209528;
    temp_s0 = D_80209534;
    D_800B8424 = temp_s0;
    sp20[0] = 0;
    sp20[1] = 0;
    sp20[2] = 0;
    func_8004AAC0(sp20, &D_800B8478);
    temp_lo = 0x01000000 / temp_s0;
    sp10[0] = temp_lo;
    sp10[1] = temp_lo;
    sp10[2] = temp_lo;
    func_8004B210(&D_800B8478, sp10);
    sp20[0] = 0;
    sp20[1] = 0;
    sp20[2] = 0;
    func_8004AAC0(sp20, &D_800B8458);
    D_80209538 = temp_s0;
}

