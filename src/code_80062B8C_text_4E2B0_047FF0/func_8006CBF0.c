#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

extern s8 D_800974E8;
extern s8 gInputRunLength;
extern M2C_UNK gAltSoundRecord;

/* Resets the input record buffer sentinels and the run-length counter; called when a race starts. */ void func_8006CBF0(void) {
    M2C_FIELD(&gAltSoundRecord, s32 *, 0) = -1;
    M2C_FIELD(&gAltSoundRecord, s32 *, 4) = 0;
    M2C_FIELD(&gAltSoundRecord, s32 *, 8) = -1;
    M2C_FIELD(&gAltSoundRecord, s32 *, 0x1F4C) = -1;
    M2C_FIELD(&gAltSoundRecord, s32 *, 0x1F50) = 0;
    M2C_FIELD(&gAltSoundRecord, s32 *, 0x1F54) = -1;
    D_800974E8 = 0;
    gInputRunLength = 0;
}

