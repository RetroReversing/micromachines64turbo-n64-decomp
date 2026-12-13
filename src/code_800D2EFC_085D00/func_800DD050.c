#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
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

s32 storePolyVertexPos();
extern char polyRecords[];
extern char polyVertRows[];

/* Writes one vertex (x, y, z less 0x1E, shade) into a poly record. Records are 0x24 bytes; only a live record of type 3 is written, and its pending byte, if not 0xFD, is passed on to storePolyVertexPos. */
void func_800DD050(s16 x, s16 y, s32 z, s16 polyIndex, u8 shade) {
    s32 polyOffset;
    u8 pendingCmd;
    void *poly;

    if (polyIndex != -1) {
        polyOffset = polyIndex * 0x24;
        if (*(polyRecords + polyOffset) == 3) {
            poly = polyOffset + polyVertRows;
            M2C_FIELD(poly, s16 *, 0) = x;
            M2C_FIELD(poly, s16 *, 2) = y;
            M2C_FIELD(poly, s16 *, 4) = (s16) (z - 0x1E);
            M2C_FIELD(poly, u8 *, 0x14) = shade;
            pendingCmd = M2C_FIELD(poly, u8 *, 0x11);
            if (pendingCmd != 0xFD) {
                storePolyVertexPos(poly, pendingCmd);
            }
        }
    }
}
