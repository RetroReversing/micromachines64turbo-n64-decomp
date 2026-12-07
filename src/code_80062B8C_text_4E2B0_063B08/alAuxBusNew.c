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

s32 alFilterInit();
extern s32 alAuxBusPull;
extern s32 appendAuxBusEntry;

/* Initializes a new auxiliary audio bus: runs the filter setup on it, clears its word at 0x14, and stores the two parameters at 0x18 and 0x1C. */ void alAuxBusNew(void *bus, s32 busType, s32 busId) {
    alFilterInit(bus, &alAuxBusPull, &appendAuxBusEntry, 6);
    M2C_FIELD(bus, s32 *, 0x14) = 0;
    M2C_FIELD(bus, s32 *, 0x18) = busId;
    M2C_FIELD(bus, s32 *, 0x1C) = busType;
}

