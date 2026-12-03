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

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK osSendMesg(M2C_UNK *, void *, M2C_UNK);     /* extern */
extern M2C_UNK D_800B0240;
extern M2C_UNK D_800B0260;
extern u8 D_800B25EC[];

void func_80037DF8(s32 arg0, s8 arg1) {
    M2C_UNK sp10;

    M2C_FIELD(D_800B25EC, s8 *, 0) = arg1;
    M2C_FIELD(D_800B25EC, s32 *, -0xC) = 2;
    M2C_FIELD(D_800B25EC, s32 *, -8) = arg0;
    osSendMesg(&D_800B0240, D_800B25EC - 0xC, 1);
    osRecvMesg(&D_800B0260, &sp10, 1);
    if (arg1 & 0xFF) {
        osRecvMesg(&D_800B0260, &sp10, 1);
    }
}

