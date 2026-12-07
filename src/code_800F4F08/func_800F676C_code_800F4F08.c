#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 getRacerName(M2C_UNK);                         /* extern */
s32 getRacerPlace(M2C_UNK);                         /* extern */
extern s32 gLocalRacerPlace;
extern void *raceHudBase;
extern s32 gLocalRacerName;

/* Caches racer 0's place and name in globals and clears a HUD flag at offset 0x50C of the race HUD. */ void func_800F676C_code_800F4F08(void) {
    gLocalRacerPlace = getRacerPlace(0) & 0xFF;
    gLocalRacerName = getRacerName(0);
    M2C_FIELD(raceHudBase, s8 *, 0x50C) = 0;
}

