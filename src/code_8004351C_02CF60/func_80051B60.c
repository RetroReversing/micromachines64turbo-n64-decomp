#include "decompdecomp_sync_504187d70e36a4da210d.h"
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
void func_80051B60(s32 *axisPtr) {
    s32 wraps;
    s32 cellStep;
    s32 trackStep;

    wraps = ((s32) -*axisPtr >> 0xD) + 1;
    do { racerWrapCountX -= wraps; } while (0);
    do { cellStep = wraps << 5; } while (0);
    racerCellCountX -= cellStep;
    trackStep = cellStep << 8;
    M2C_FIELD(&gRacerShadowX, s32 *, 0) = (s32) (trackStep + M2C_FIELD(&gRacerShadowX, s32 *, 0));
    M2C_FIELD(&gRacerShadowX, s32 *, -8) = (s32) (trackStep + M2C_FIELD(&gRacerShadowX, s32 *, -8));
}
