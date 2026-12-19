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

extern u8 D_8009328E;
extern s32 gRacerCount;
extern s32 racerSlotCount;
extern char D_800BD378[];
extern s16 D_800BD398;
extern u16 gStartGridSpacing;
extern char startGridPositions[];

/* Sets the start grid spacing from the racer count, then fills each racer's grid position and sets the grid start offset. */ void func_80066350(void) {
    s32 var_a0;
    s32 racerIndex;
    s32 halfOffset;
    s32 var_v0_3;
    u16 spacing;
    void *gridEntry;

    if (gRacerCount >= 2) {
        spacing = (((gRacerCount - 2) * 2) & 0xFE) + 8;
    } else {
        spacing = 8;
    }
    gStartGridSpacing = spacing;
    racerIndex = 0;
    if (racerIndex < gRacerCount) {
        do {
            gridEntry = (racerIndex * 2) + startGridPositions;
            M2C_FIELD(gridEntry, s16 *, 0) = (s16) ((s16) gStartGridSpacing / 2);
            *(D_800BD378 + racerIndex) = M2C_FIELD(gridEntry, u8 *, 1);
            racerIndex += 1;
            
        } while (racerIndex < gRacerCount);
    }
    if (D_8009328E != 0) {
      s32 oddOffset;
        halfOffset = -racerSlotCount;
        if (halfOffset < 0) {
            halfOffset += 3;
        }
        oddOffset = halfOffset >> 2;
      D_800BD398 = (s16) oddOffset;
    } else {
      s32 evenOffset;
        evenOffset = (s32) -racerSlotCount / 2;
      D_800BD398 = (s16) evenOffset;
    }
}

