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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_8006D79C(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *func_800CE9D0();                              /* extern */
extern M2C_UNK D_800FFC74;
extern M2C_UNK func_800D0858;

void func_800D0940(void *arg0) {
    s32 temp_s2;
    void *temp_v0;
    s32 k46;

    temp_v0 = func_800CE9D0();
    M2C_FIELD(temp_v0, s16 *, 0) = 0xB;
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = &func_800D0858;
    M2C_FIELD(temp_v0, s16 *, 0xC) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x10) = arg0;
    M2C_FIELD(temp_v0, s16 *, 0xE) = 0;
    k46 = 0x46;
    temp_s2 = arg0 + 0xD4;
    M2C_FIELD(temp_v0, s32 *, 0x14) = func_8006D79C(temp_s2, &D_800FFC74, 0x64, 0x64, 1, 1, 0xFF, 0xE3, 0x4F, 0xFF, k46);
    M2C_FIELD(arg0, s8 *, 0x9F) = 1;
    func_8002FCDC(0x39, 0, 0x80, temp_s2);
}


