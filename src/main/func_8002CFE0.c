#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8007A110(M2C_UNK *);              /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);           /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
extern M2C_UNK D_80071DE0;
extern u8 D_80071EB0[];
extern M2C_UNK D_800975D0;
extern M2C_UNK D_800A7CE0;
extern M2C_UNK D_800AA520;
extern s32 D_800AA590;
extern M2C_UNK D_800AD200;
extern M2C_UNK D_801328D0;
extern M2C_UNK D_801334D0;
extern M2C_UNK D_801354D8;
extern M2C_UNK D_801454D8;

void func_8002CFE0(void *arg0) {
    osWritebackDCacheAll();
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(&D_800AD200, s32 *, 0) + 0x11310);
    {
        s32 span = M2C_FIELD(&D_800AD200, s32 *, -0x1C) - 0x11310;
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (((span - M2C_FIELD(&D_800AD200, s32 *, 0)) >> 3) * 8);
    }
    {
        s32 span = M2C_FIELD(&D_800AD200, s32 *, -0x1C) - 0x11310;
        D_800AA590 = (span - M2C_FIELD(&D_800AD200, s32 *, 0)) >> 3;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = 6;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_80071DE0;
    do { M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (D_80071EB0 - (s32) &D_80071DE0); } while (0);
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &D_801334D0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0x2000;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = D_80071EB0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800975D0;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &D_801354D8;
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &D_801454D8;
    M2C_FIELD(arg0, s32 *, 0x24) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x800;
    M2C_FIELD(arg0, M2C_UNK **, 0x48) = &D_801328D0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0xC00;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0x63;
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &D_800AA520;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = (void *) (arg0 + 0x68);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x88);
    osSendMesg(func_8007A110(&D_800A7CE0), arg0, 1);
}

