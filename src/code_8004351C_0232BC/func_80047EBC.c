#include "decompdecomp_sync_dcaf447a13bb8b4f0579.h"
#line 1 "func.c"
extern u8 gSurfaceTypeTable[][16];
extern u8 surfaceCellMap[][64];

/* Looks up the surface type under the racer's position in the track cell map and stores it in the racer's surface field. */ void func_80047EBC(void *racer) {
    s32 *mapRecord = *(s32 **)((char *)racer + 0x110);
    s32 mapId = *(u16 *)mapRecord;
    s32 tableId = *(u8 *)((char *)mapRecord + 8);
    s32 scaledX = *(s16 *)((char *)racer + 0x100) * 8;
    s32 *trackData = *(s32 **)((char *)racer + 0x108);
    s32 cellX = scaledX / *(s32 *)((char *)trackData + 0x80);
    s32 scaledZ = *(s16 *)((char *)racer + 0x102) * 8;
    s32 cellZ = scaledZ / *(s32 *)((char *)trackData + 0x84);
    u32 surfaceType = surfaceCellMap[mapId][(cellX << 3) + cellZ];
    surfaceType = gSurfaceTypeTable[tableId][surfaceType];
    *(s16 *)((char *)racer + 0x166) = surfaceType;
}

