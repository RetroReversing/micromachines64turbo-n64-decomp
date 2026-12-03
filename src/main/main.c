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

M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, void *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_800841F0();                            /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8009B960;
extern M2C_UNK D_800A5960;
extern M2C_UNK func_8002CCA0;

void main(void) {
    func_800841F0();
    M2C_FIELD(&D_800A5960, s32 *, 0) = 0;
    M2C_FIELD(&D_800A5960, s32 *, 8) = 0;
    osCreateThread(&D_800A5960, 1, (char *)&func_8002CCA0 + 0x14C, 0, &D_8009B960, 8);
    osStartThread(&D_800A5960);
}

