#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

extern s32 gRaceMode;
extern s32 sequenceState;
extern char scriptSlotFlags[];
extern s32 settleCount;

/* When the sequence is running or no race is active, marks obj's script slot as settled and increments settleCount. */ void func_80052ECC(void *obj) {
    if ((sequenceState == 1) || (gRaceMode != 1)) {
        *(scriptSlotFlags + (M2C_FIELD(obj, s16 *, 0x216) * 0x18)) = 1;
        settleCount += 1;
    }
}

