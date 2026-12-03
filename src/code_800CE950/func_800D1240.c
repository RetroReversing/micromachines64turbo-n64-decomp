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

s32 func_80038B58();
s32 func_8006EFB0();
void *func_800CE9D0();
s32 func_800E4120();
extern s8 D_8009328C;
extern s32 D_80094458;
extern s32 D_800AD1A8;
extern char D_80125280[];
extern s8 D_801252E9;
extern char D_802081A8[];
extern s32 func_800D1014;

void func_800D1240(s16 arg0) {
    void *temp_s0;
    void *temp_v0;

    temp_v0 = func_800CE9D0();
    M2C_FIELD(temp_v0, s16 *, 0) = 9;
    M2C_FIELD(temp_v0, s32 **, 4) = &func_800D1014;
    M2C_FIELD(temp_v0, s16 *, 0xC) = 0xFA;
    M2C_FIELD(temp_v0, s8 *, 0xE) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x10) = arg0;
    func_800E4120(D_80125280, 0x190, 0x190, 0x200, 0x46);
    D_801252E9 = 1;
    D_80094458 = -0x100;
    temp_s0 = (D_800AD1A8 * 0x270) + D_802081A8;
    M2C_FIELD(temp_s0, s32 *, 0x28) = 0;
    func_8006EFB0(temp_s0);
    func_80038B58(temp_s0);
    D_8009328C = 1;
}

