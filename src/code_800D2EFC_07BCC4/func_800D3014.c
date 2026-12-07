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

s32 fixedSin12(s32);                             /* extern */
s32 fixedCos12(s32);                             /* extern */
s32 spawnEffect(s32 *, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *popFreeObjectNode();                              /* extern */
extern M2C_UNK sideMarkerTemplate;
extern s16 D_800FFC88;
extern M2C_UNK updateSideMarker;

/* Spawns two side marker objects placed at 0xF0 either side of the racer's heading. */ void *func_800D3014(void *racer) {
    s32 markerPos[3];
    void *marker;
    s32 markerFlags;

    marker = popFreeObjectNode();
    M2C_FIELD(marker, s16 *, 0) = 0x14;
    M2C_FIELD(marker, M2C_UNK **, 4) = &updateSideMarker;
    M2C_FIELD(marker, s16 *, 0xC) = 0x14;
    M2C_FIELD(marker, s16 *, 0xE) = 0;
    markerFlags = 0x40;
    D_800FFC88 = M2C_FIELD(racer, u16 *, 0x12) - 0x400;
    markerPos[0] = ((s32) (fixedCos12(M2C_FIELD(racer, s32 *, 0x10) + 0xF0) * 0xBE) / 4096) + M2C_FIELD(racer, s32 *, 0);
    markerPos[1] = ((s32) (fixedSin12(M2C_FIELD(racer, s32 *, 0x10) + 0xF0) * 0xBE) / 4096) + M2C_FIELD(racer, s32 *, 4);
    markerPos[2] = -0x32;
    M2C_FIELD(marker, s32 *, 0x14) = spawnEffect(markerPos, &sideMarkerTemplate, 0x64, 0x64, 0, 1, 0xFF, 0xFF, 0xFF, 0xFF, markerFlags & 0xFF);
    markerPos[0] = ((s32) (fixedCos12(M2C_FIELD(racer, s32 *, 0x10) - 0xF0) * 0xBE) / 4096) + M2C_FIELD(racer, s32 *, 0);
    markerPos[1] = ((s32) (fixedSin12(M2C_FIELD(racer, s32 *, 0x10) - 0xF0) * 0xBE) / 4096) + M2C_FIELD(racer, s32 *, 4);
    markerPos[2] = -0x32;
    M2C_FIELD(marker, s32 *, 0x18) = spawnEffect(markerPos, &sideMarkerTemplate, 0x78, 0x78, 0, 1, 0xFF, 0xFF, 0xFF, 0xFF, markerFlags & 0xFF);
    M2C_FIELD(marker, u16 *, 0x10) = (u16) M2C_FIELD(racer, u16 *, 0x14);
    return marker;
}

