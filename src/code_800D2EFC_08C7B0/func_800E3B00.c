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

M2C_UNK func_800E4540(void *);                      /* extern */
M2C_UNK func_800E4624(void *, M2C_UNK);             /* extern */
extern s32 D_80093264;
extern s8 D_80100669;
extern s8 D_8010066A;
extern s8 D_8010066B;
extern M2C_UNK D_80100670;
extern s8 D_80125014;
extern s32 D_80125018;
extern s8 D_8012535C;

void func_800E3B00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x3E8;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = -0x3E8;
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x74) = 0x3E8;
    M2C_FIELD(arg0, s8 *, 0x66) = 0;
    M2C_FIELD(arg0, s8 *, 0x67) = 1;
    M2C_FIELD(arg0, s8 *, 0x68) = 1;
    M2C_FIELD(arg0, s8 *, 0x69) = 0;
    func_800E4624(arg0 + 0x80, 0);
    func_800E4624(arg0 + 0x94, 0x3E8);
    func_800E4624(arg0 + 0xA8, 0);
    D_80100669 = 0;
    D_8010066A = 0;
    if (D_80093264 == 1) {
        D_80125014 = 1;
    } else {
        D_80125014 = 0;
    }
    D_8012535C = 0;
    D_80125018 = 0;
    D_8010066B = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x20));
    func_800E4540(arg0);
    M2C_FIELD(&D_80100670, s16 *, 0) = 0;
    M2C_FIELD(&D_80100670, s16 *, 2) = 0;
}

