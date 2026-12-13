#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern s32 vec3Length(s32, s32, s32, s32);
extern void loadTransformMatrix(void *);
extern void setTransformOrigin(void *);
extern void transformPointByMatrix(void *, void *);
extern s32 gridCellLocalPoint[];
extern s32 gGridCellWorldPoint[];
extern char *objectListHead;

/* Scans the active object grids and returns the id of the cell nearest to the racer's position, skipping ids outside a small window around its current cell. */
s32 func_8003EBD4(char *racer) {
    char *object;
    s32 nearestId;
    s32 nearestDist;
    s32 gridRows;
    s32 gridCols;
    s32 col;
    s32 row;
    s32 cellId;
    s32 dist;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 currentCellId;

    nearestDist = 0x7FFFFFFF;
    nearestId = 0;
    currentCellId = *(s16 *)(racer + 0x142);
    object = objectListHead;
    while (object != 0) {
        if (*(u16 *)(object + 0xA4) != 0) {
            gridRows = *(s32 *)(object + 0x78);
            gridCols = *(s32 *)(object + 0x7C);
            setTransformOrigin(object + 0x58);
            loadTransformMatrix(object + 0x58);
            for (col = 0; col < gridCols; col++) {
                for (row = 0; row < gridRows; row++) {
                    cellId = *(u16 *)(*(char **)(object + 0x9C) + ((col + row * gridCols) * 0xA) + 4);
                    if (cellId != 0 && cellId != currentCellId && currentCellId - 0xA < cellId && cellId < currentCellId + 0xF) {
                        temp_v0 = *(s32 *)(object + 0x80);
                        *(s16 *)((char *)gridCellLocalPoint + 0) = (s16)(row * temp_v0 + temp_v0 / 2);
                        temp_v0_2 = *(s32 *)(object + 0x84);
                        *(s16 *)((char *)gridCellLocalPoint + 2) = (s16)(col * temp_v0_2 + temp_v0_2 / 2);
                        *(s16 *)((char *)gridCellLocalPoint + 4) = 0;
                        transformPointByMatrix(gridCellLocalPoint, gGridCellWorldPoint);
                        temp_v0_3 = vec3Length(*(s32 *)(racer + 0xD4) - gGridCellWorldPoint[0],
                                                  *(s32 *)(racer + 0xD8) - gGridCellWorldPoint[1],
                                                  *(s32 *)(racer + 0xDC) - gGridCellWorldPoint[2],
                                                  *(s32 *)(racer + 0xD4));
                        if (temp_v0_3 < nearestDist) {
                            nearestId = cellId;
                            nearestDist = temp_v0_3;
                        }
                    }
                }
            }
        }
        object = *(char **)(object + 0xC0);
    }
    return nearestId;
}

