#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
void updateAttachedObjectPos(void *, s32, s32, s32);
void loadTransformMatrix(void *);
void setTransformOrigin(void *);
void transformPointByMatrix(void *, void *);
void func_8012DDF0(void *, s32);
extern s32 D_80094198;
extern u16 D_8009419A;
extern u16 D_8009419E;
extern s32 gViewCamera;
extern s32 D_800B2730;
extern u16 D_800B2732;
extern s16 D_800B2740;
extern s16 D_800B2744;
extern s32 D_800B2748;
extern void *objectListHead;
extern u8 trackTileMap[];
/* Scans the object list for the nearest object whose track tile is hit by the query point. Writes the hit into `hit` and returns its distance, or the 1,000,000 sentinel if nothing was hit. */
s32 func_8003DA10(void *query, void *hit) {
    s32 dist;
    s32 cellX, cellZ, tileZ, cellWidth, cellIndex, cellIndex2;
    s16 relZ;
    s32 bestDist, cellEntry, tileX;
    u16 searchRadius, hitDx, hitDz, tileType;
    void *object;
    void *cellTile;
    u8 *tile_ptr;
    u8 *tile_base = trackTileMap;

    bestDist = 0xF4240;
    *(s16 *)((s8 *)hit + 0x26) = 1;
    object = objectListHead;
    if (object != NULL) {
        do {
            if (*(u16 *)((s8 *)object + 0xA4) != 0) {
                if (*(s32 *)((s8 *)object + 8) == 0) {
                    dist = *(s16 *)((s8 *)object + 4);
                    if (*(u16 *)((s8 *)object + 0xA8) != 0) {
                        searchRadius = D_8009419E;
                    } else {
                        searchRadius = D_8009419A;
                    }
                    if ((*(s32 *)((s8 *)query + 8) - searchRadius) < dist) {
                        if (dist < bestDist) {
                            *(s16 *)((s8 *)&D_800B2740 + 0) = *(u16 *)((s8 *)query + 2) - *(u16 *)((s8 *)object + 0);
                            *(s16 *)((s8 *)&D_800B2740 + 2) = (s16)(*(u16 *)((s8 *)query + 6) - *(u16 *)((s8 *)object + 2));
                            *(s16 *)((s8 *)&D_800B2740 + 4) = (s16)(*(u16 *)((s8 *)query + 0xA) - (u16)*(s16 *)((s8 *)object + 4));
                            setTransformOrigin(&gViewCamera);
                            loadTransformMatrix((s8 *)object + 0x38);
                            transformPointByMatrix(&D_800B2740, &D_800B2730);
                            if ((*(s32 *)((s8 *)&D_800B2730 + 0) >= 0) && (*(s32 *)((s8 *)&D_800B2730 + 4) >= 0)) {
                                cellWidth = *(s32 *)((s8 *)object + 0x80);
                                cellX = *(s32 *)((s8 *)&D_800B2730 + 0) / cellWidth;
                                cellZ = *(s32 *)((s8 *)&D_800B2730 + 4) / *(s32 *)((s8 *)object + 0x84);
                                if ((cellX < *(s32 *)((s8 *)object + 0xC4)) && (cellZ < *(s32 *)((s8 *)object + 0xC8))) {
                                    cellIndex = cellZ + (cellX * *(s32 *)((s8 *)object + 0x7C));
                                    cellEntry = (cellIndex * 0x14) + *(s32 *)((s8 *)object + 0x98);
                                    cellTile = (s8 *)(cellIndex * 0xA) + *(s32 *)((s8 *)object + 0x9C);
                                    tileX = cellX * cellWidth;
                                    hitDx = D_800B2732 - tileX;
                                    *(u16 *)((s8 *)&D_800B2748 + 0) = hitDx;
                                    hitDz = *(u16 *)((s8 *)&D_800B2730 + 6) - (cellZ * *(s32 *)((s8 *)object + 0x84));
                                    *(u16 *)((s8 *)&D_800B2748 + 2) = hitDz;
                                    tileX = ((s32)((s32)(hitDx << 0x10) >> 0xD)) / *(s32 *)((s8 *)object + 0x80);
                                    tileZ = ((s32)((s32)(hitDz << 0x10) >> 0xD)) / *(s32 *)((s8 *)object + 0x84);
                                    tile_ptr = (u8 *)((*(u16 *)((s8 *)cellTile + 2)) << 6);
                                    tile_ptr = (u32)tile_base + tile_ptr;
                                    tile_ptr += (tileX * 8) + tileZ;
                                    tileType = *tile_ptr;
                                    if ((tileType & 0xFFFF) != 8) {
                                        bestDist = dist;
                                        *(u16 *)((s8 *)hit + 4) = D_800B2732;
                                        *(u16 *)((s8 *)hit + 6) = *(volatile u16 *)((s8 *)&D_800B2730 + 6);
                                        *(u16 *)((s8 *)hit + 0xC) = *(volatile u16 *)((s8 *)&D_800B2748 + 0);
                                        *(u16 *)((s8 *)hit + 0xE) = *(volatile u16 *)((s8 *)&D_800B2748 + 2);
                                        *(s32 *)((s8 *)hit + 0) = bestDist;
                                        *(void **)((s8 *)hit + 0x14) = object;
                                        *(s32 *)((s8 *)hit + 0x18) = cellEntry;
                                        *(void **)((s8 *)hit + 0x1C) = cellTile;
                                        *(s16 *)((s8 *)hit + 0x26) = tileType;
                                        if (*(u16 *)((s8 *)object + 0xA8) != 0) {
                                            updateAttachedObjectPos(hit, cellX, cellZ, tileZ);
                                        } else {
                                            *(s16 *)((s8 *)hit + 8) = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    func_8012DDF0(object, *(s32 *)((s8 *)query + 8) + 0x400);
                    *(s16 *)((s8 *)&D_800B2740 + 0) = *(u16 *)((s8 *)query + 2) - *(u16 *)((s8 *)object + 0);
                    relZ = *(u16 *)((s8 *)query + 6) - *(u16 *)((s8 *)object + 2);
                    *(s16 *)((s8 *)&D_800B2740 + 2) = relZ;
                    dist = (*(s16 *)((s8 *)object + 4) + ((s32)(relZ * *(s32 *)((s8 *)object + 0x8C)) / 4096)) - ((s32)(*(s16 *)((s8 *)&D_800B2740 + 0) * *(s32 *)((s8 *)object + 0x88)) / 4096);
                    if ((*(s32 *)((s8 *)query + 8) - D_80094198) < dist) {
                        if (dist < bestDist) {
                            *(s16 *)((s8 *)&D_800B2744 + 0) = dist - (u16)*(s16 *)((s8 *)object + 4);
                            setTransformOrigin(&gViewCamera);
                            loadTransformMatrix((s8 *)object + 0x38);
                            transformPointByMatrix((s16 *)((s8 *)&D_800B2744 - 4), &D_800B2730);
                            if ((*(s32 *)((s8 *)&D_800B2730 + 0) >= 0) && (*(s32 *)((s8 *)&D_800B2730 + 4) >= 0)) {
                                cellWidth = *(s32 *)((s8 *)object + 0x80);
                                cellX = *(s32 *)((s8 *)&D_800B2730 + 0) / cellWidth;
                                cellZ = *(s32 *)((s8 *)&D_800B2730 + 4) / *(s32 *)((s8 *)object + 0x84);
                                if ((cellX < *(s32 *)((s8 *)object + 0xC4)) && (cellZ < *(s32 *)((s8 *)object + 0xC8))) {
                                    cellIndex2 = cellZ + (cellX * *(s32 *)((s8 *)object + 0x7C));
                                    cellEntry = (cellIndex2 * 0x14) + *(s32 *)((s8 *)object + 0x98);
                                    cellTile = (s8 *)(cellIndex2 * 0xA) + *(s32 *)((s8 *)object + 0x9C);
                                    hitDx = D_800B2732 - (cellX * cellWidth);
                                    *(u16 *)((s8 *)&D_800B2748 + 0) = hitDx;
                                    hitDz = *(u16 *)((s8 *)&D_800B2730 + 6) - (cellZ * *(s32 *)((s8 *)object + 0x84));
                                    *(u16 *)((s8 *)&D_800B2748 + 2) = hitDz;
                                    tileX = (s32)(s16)hitDx * 8;
                                    tileX /= *(s32 *)((s8 *)object + 0x80);
                                    cellWidth = ((s32)(s16)hitDz * 8) / *(s32 *)((s8 *)object + 0x84);
                                    tile_ptr = (u8 *)((*(u16 *)((s8 *)cellTile + 2)) << 6);
                                    tile_ptr = (u32)tile_base + tile_ptr;
                                    tile_ptr += (tileX * 8) + cellWidth;
                                    tileType = *tile_ptr;
                                    if ((tileType & 0xFFFF) != 8) {
                                        bestDist = dist;
                                        *(s32 *)((s8 *)hit + 0) = bestDist;
                                        *(u16 *)((s8 *)hit + 4) = D_800B2732;
                                        *(u16 *)((s8 *)hit + 6) = *(u16 *)((s8 *)&D_800B2730 + 6);
                                        *(s16 *)((s8 *)hit + 8) = 0;
                                        *(u16 *)((s8 *)hit + 0xC) = *(u16 *)((s8 *)&D_800B2748 + 0);
                                        *(u16 *)((s8 *)hit + 0xE) = *(u16 *)((s8 *)&D_800B2748 + 2);
                                        *(void **)((s8 *)hit + 0x14) = object;
                                        *(s32 *)((s8 *)hit + 0x18) = cellEntry;
                                        *(void **)((s8 *)hit + 0x1C) = cellTile;
                                        *(s16 *)((s8 *)hit + 0x26) = tileType;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            object = *(void **)((s8 *)object + 0xC0);
        } while (object != NULL);
    }
    if (*(void **)((s8 *)hit + 0x14) == NULL) {
        *(void **)((s8 *)hit + 0x14) = NULL;
    }
    return *(s32 *)((s8 *)hit + 0);
}
