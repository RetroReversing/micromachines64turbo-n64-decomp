#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to wrapRacerZ (matched), with its names changed by decompdecomp */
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

extern u16 racerWrapCountX;
extern u16 racerCellCountX;
extern s32 gRacerShadowX;

/* Wraps the racer's Z position back into the track when it crosses zero. Each wrap adds one track length to racerZ (at offset -8 from gRacerShadowX) and to gRacerShadowX, and updates racerWrapCountX and racerCellCountX. */
/* Wraps the racer's X position into the track when it crosses zero: each wrap moves position and shadow by one track length and updates the wrap and cell counters. */ void func_80051B60(s32 *axisPos) {
    s32 wrapCount;
    s32 cellDelta;
    s32 trackDelta;

    wrapCount = ((s32) -*axisPos >> 0xD) + 1;
    do { racerWrapCountX -= wrapCount; } while (0);
    do { cellDelta = wrapCount << 5; } while (0);
    racerCellCountX -= cellDelta;
    trackDelta = cellDelta << 8;
    M2C_FIELD(&gRacerShadowX, s32 *, 0) = (s32) (trackDelta + M2C_FIELD(&gRacerShadowX, s32 *, 0));
    M2C_FIELD(&gRacerShadowX, s32 *, -8) = (s32) (trackDelta + M2C_FIELD(&gRacerShadowX, s32 *, -8));
}
