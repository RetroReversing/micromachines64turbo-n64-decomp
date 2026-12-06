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

extern u16 racerWrapCount;
extern u16 racerCellX;
extern s32 gRacerShadowX;

/* Wraps the racer's X position back into the track when it crosses zero. Each wrap adds one track length to racerX (at offset -8 from gRacerShadowX) and to gRacerShadowX, and updates racerWrapCount and racerCellX. */
void wrapRacerX(s32 *axisPtr) {
    s32 wraps;
    s32 cellStep;
    s32 trackStep;

    wraps = ((s32) -*axisPtr >> 0xD) + 1;
    do { racerWrapCount -= wraps; } while (0);
    do { cellStep = wraps << 5; } while (0);
    racerCellX -= cellStep;
    trackStep = cellStep << 8;
    M2C_FIELD(&gRacerShadowX, s32 *, 0) = (s32) (trackStep + M2C_FIELD(&gRacerShadowX, s32 *, 0));
    M2C_FIELD(&gRacerShadowX, s32 *, -8) = (s32) (trackStep + M2C_FIELD(&gRacerShadowX, s32 *, -8));
}
