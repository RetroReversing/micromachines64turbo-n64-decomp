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

M2C_UNK func_80030A40(s16);                         /* extern */
M2C_UNK func_8006D748(s32);                         /* extern */
M2C_UNK func_8006EA1C(s32, s32);                    /* extern */
M2C_UNK func_800CEA20(void *);                      /* extern */
extern f32 D_800C2EE0[];

void func_800D2F40(void *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;

    func_8006EA1C(M2C_FIELD(arg0, s32 *, 0x14), (((s32) (M2C_FIELD(arg0, u16 *, 0xE) << 0x10) >> 0x12) + 0x40) & 0xFFFF);
    func_8006EA1C(M2C_FIELD(arg0, s32 *, 0x18), (((s32) (M2C_FIELD(arg0, u16 *, 0xE) << 0x10) >> 0x12) + 0x40) & 0xFFFF);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0xE) + 1;
    M2C_FIELD(arg0, u16 *, 0xE) = temp_v0;
    if ((s16) temp_v0 >= 0x10) {
        M2C_FIELD(arg0, u16 *, 0xE) = 0U;
    }
    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0xC) - 1;
    M2C_FIELD(arg0, u16 *, 0xC) = temp_v0_2;
    if ((temp_v0_2 << 0x10) == 0) {
        func_8006D748(M2C_FIELD(arg0, s32 *, 0x14));
        func_8006D748(M2C_FIELD(arg0, s32 *, 0x18));
        func_80030A40(M2C_FIELD(arg0, s16 *, 0x1C));
        func_800CEA20(arg0);
        D_800C2EE0[M2C_FIELD(arg0, s16 *, 0x10)] = 0;
    }
}

