#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to getRacerAssetIndex (matched), with its names changed by decompdecomp */
/* Draft from identical target getRacerHudAssetIndex, retargeted and judged independently. */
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

extern u8 gAltSoundMode;
extern s32 gRaceHudPage;
extern char D_8009438C[];
extern void *gameState;

/* Returns the HUD asset index for a racer: from the racer's own slot in the special race states, otherwise from the race HUD table for the current page. */ u8 func_800424C8(s32 racerIndex) {
char *__repair_addr;

    char *__base_D_8009438C;
    u8 raceState;
    u8 assetIndex;

    if (!(((*(u8 *)((s8 *)gameState + 0x6A)) == 0) || (gAltSoundMode != 0) || ((*(u8 *)((s8 *)gameState + 0x71)) == 0) || (assetIndex = 0xE, ((*(u8 *)((s8 *)gameState + 0x70)) == 7)))) {
        return assetIndex;
    }
    if (((raceState = (*(u8 *)((s8 *)gameState + 0x70))) == 7) || (raceState == 0xB)) {
        return (*(u8 *)((s8 *)(gameState + racerIndex) + 0x75));
    }
    __base_D_8009438C = D_8009438C;
__repair_addr = (char *)((((racerIndex << 2) + racerIndex) << 4) + __base_D_8009438C + gRaceHudPage);

    assetIndex = *(u8 *)(__repair_addr);
    /* Duplicate return node #8. Try simplifying control flow for better match */
    return assetIndex;
    return assetIndex;
}

