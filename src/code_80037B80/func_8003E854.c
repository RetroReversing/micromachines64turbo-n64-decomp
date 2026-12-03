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

s32 func_8003E7D8();
s32 func_8003EE04();
s32 func_8004817C();
s32 func_80066C60();

void func_8003E854(void *arg0) {
    s16 temp_a0;

    func_8003EE04(arg0, arg0 + 0x148, 0, 0);
    temp_a0 = M2C_FIELD(arg0, s16 *, 0x140);
    if (M2C_FIELD(arg0, s16 *, 0x13E) != temp_a0) {
        M2C_FIELD(arg0, s16 *, 0x13E) = temp_a0;
        if (M2C_FIELD(arg0, s16 *, 0x120) == 0) {
            func_80066C60(temp_a0);
        }
    }
    func_8004817C(arg0);
    func_8003E7D8(arg0, M2C_FIELD(arg0, s32 *, 0x1CC));
    M2C_FIELD(arg0, u16 *, 0x142) = (u16) M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x150), u16 *, 4);
}

