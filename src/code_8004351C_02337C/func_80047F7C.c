#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 gRaceObjectCount;
extern s32 D_800B3018;
extern s32 maxGridCellValue;
extern void *objectListHead;

typedef struct { u8 pad[4]; u16 half; u8 flag; u8 rest[3]; } GridEntry;
typedef struct { s32 *node; s16 a; s16 b; s32 value; } GridHit;
extern GridHit firstGridHit;

typedef struct { s32 value; u8 pad[620]; } Big624;
extern Big624 D_802082B8[];

typedef struct {
    u8 pad0[0x78];
    s32 rows;
    s32 cols;
    u8 pad1[0x1C];
    GridEntry *entries;
    u8 pad2[4];
    u16 enabled;
    u8 pad3[0x1A];
    void *next;
} ObjectGrid;

/* Walks the object grid list: records the first enabled cell whose half is 1 and tracks the largest cell half in maxGridCellValue. */
void func_80047F7C(void) {
    ObjectGrid *grid;
    GridHit *found;
    s32 *srcValue;
    s32 objCount, loopLimit;
    s32 col, row, slot, cellIdx;
    u16 cellHalf;

    maxGridCellValue = 0;
    grid = objectListHead;
    if (grid != NULL) {
        found = &firstGridHit;
        objCount = gRaceObjectCount;
        srcValue = &D_800B3018;
        do {
            if (grid->enabled != 0) {
                for (col = 0; col < grid->cols; col++) {
                    for (row = 0; row < grid->rows; row++) {
                        cellIdx = col + row * grid->cols;
                        cellHalf = grid->entries[cellIdx].half;
                        if ((grid->entries[cellIdx].flag != 8) & (cellHalf == 1)) {
                            found->node = grid;
                            found->a = row;
                            found->b = col;
                            found->value = (s32)&grid->entries[col + row * grid->cols];
do {
                            loopLimit = objCount;
                            for (slot = 0; slot < loopLimit; slot++) {
                                D_802082B8[slot].value = *srcValue;
                            }
} while (0);
cellIdx = objCount;
                        }
                        if (maxGridCellValue < cellHalf) {
                            maxGridCellValue = cellHalf;
                        }
                    }
                }
            }
            grid = grid->next;
        } while (grid != NULL);
    }
}
