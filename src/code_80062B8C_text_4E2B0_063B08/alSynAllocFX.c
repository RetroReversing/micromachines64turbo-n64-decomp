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

M2C_UNK alFxNew(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK appendBusEntry(s32, M2C_UNK, s32);           /* extern */
M2C_UNK storeWordIfModeOne(s32, M2C_UNK, s32);           /* extern */

/* Initializes the FX slot at index in the synth's FX pool, links it into the synth's lists, and returns a pointer to its payload. */ s32 alSynAllocFX(void *synth, s16 index, M2C_UNK fxParam, M2C_UNK fxParam2) {
    s32 fxBase;
    s32 fxOffset;

    fxOffset = index * 0x4C;
    alFxNew(M2C_FIELD(synth, s32 *, 0x34) + fxOffset + 0x20, fxParam, fxParam2);
    fxBase = M2C_FIELD(synth, s32 *, 0x34) + fxOffset;
    storeWordIfModeOne(fxBase + 0x20, 1, fxBase);
    appendBusEntry(M2C_FIELD(synth, s32 *, 0x30), 2, M2C_FIELD(synth, s32 *, 0x34) + fxOffset + 0x20);
    return M2C_FIELD(synth, s32 *, 0x34) + fxOffset + 0x20;
}

