#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern void *segmentGrid;
extern s32 cellIndex;
extern s32 currentSegment[];
extern u16 racerCellOffsetX;
extern u16 racerCellOffsetZ;
extern s16 D_800B853E;
extern s16 D_800B8530;
extern s16 D_800B8532;
extern s16 D_800B8540;
extern u16 racerGridX;
extern s16 racerGridZ;
extern s16 D_800B8534;
extern s16 D_800B8542;
extern s16 D_800B8538;
extern s16 D_800B8544;
extern s16 bestDistance;
extern void *nearestTrackSegment;
extern s16 bestSegmentDir;

int abs(int);

/* Checks every candidate segment in the current grid cell and keeps the one nearest the racer. */
void func_800513E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 seg;
    s32 dir;
    s16 dzToMax;
    s16 dzToMin;
    s32 dxToMax;
    s32 dxToMin;
    short dist;
    s16 cellZ16;
    s32 cellX16;
    s32 subX;
    s32 subZ;
    s32 minX;
    s32 maxX;
    s32 minZ;
    s32 maxZ;
    s32 cellX;
    s32 cellZ;
    s16 segCount;
    s32 pad[10];

    seg = ((s32 *) (*((s32 *) ((u8 *) segmentGrid + 8))))[cellIndex];
    segCount = *((u8 *) (*((s32 *) ((u8 *) segmentGrid + 0x14))) + cellIndex);
    do { do { if (segCount == 0) { return; } } while (0); } while (0);
    subX = racerCellOffsetX;
    subZ = racerCellOffsetZ;
    minX = D_800B853E;
    maxX = D_800B8530;
    maxZ = D_800B8532;
    minZ = D_800B8540;
    cellX = racerGridX;
    dir = arg3;
    dxToMin = cellX - minX;
    dxToMax = maxX - cellX;
    cellZ = racerGridZ;
    do { cellZ16 = (s16)cellZ; } while (0);
    do { dzToMin = cellZ16 - minZ; dzToMax = maxZ - cellZ16;
    cellX16 = (s16) cellX;

loop_top:
        if (currentSegment[0] != seg && (((u8 *) seg)[4] & 0xC0))
        {
            do { dist = 0xFFF;
            if (((u8 *) seg)[0] > ((u8 *) seg)[2])
            {
do {
                D_800B8534 = ((u8 *) seg)[0] + subX;
                D_800B8542 = ((u8 *) seg)[2] + subX;
} while (0);
}
            else
            {
                D_800B8542 = ((u8 *) seg)[0] + subX;
                D_800B8534 = ((u8 *) seg)[2] + subX;
            }
            if (((u8 *) seg)[1] > ((u8 *) seg)[3])
            {
do {
                D_800B8538 = ((u8 *) seg)[1] + subZ;
                D_800B8544 = ((u8 *) seg)[3] + subZ;
} while (0);
}
            else
            {
                D_800B8544 = ((u8 *) seg)[1] + subZ;
                D_800B8538 = ((u8 *) seg)[3] + subZ;
            } } while (0);
            if ((D_800B8534 == minX || D_800B8542 == maxX) && D_800B8544 != D_800B8538
                && D_800B8544 < maxZ && minZ < D_800B8538)
            {
                dir = 1;
                if (D_800B8534 == minX)
                {
                    dir = 3;
                    dist = dxToMin;
                }
                else
                {
                    dist = dxToMax;
                }
                if (D_800B8544 < cellZ)
                {
                    if (D_800B8538 < cellZ)
                    {
                        dist += cellZ16 - D_800B8538;
                    }
                }
                else
                {
                    dist += (u16) D_800B8544 - cellZ16;
                }
            }
            else if (D_800B8538 == minZ || D_800B8544 == maxZ)
            {
                if (D_800B8542 != D_800B8534 && D_800B8542 < maxX && minX < D_800B8534)
                {
                    if (D_800B8538 == minZ)
                    {
                        dir = 0;
                        dist = dzToMin;
                    }
                    else
                    {
                        dir = 2;
                        dist = dzToMax;
                    }
                    if (D_800B8542 < cellX16)
                    {
                        do { if (D_800B8534 < cellX16)
                        {
                            dist += cellX - D_800B8534;
                        } } while (0);
                    }
                    else
                    {
                        dist += (u16) D_800B8542 - cellX;
                    }
                }
            }
            dist = abs((s16) dist);
            if ((s16) dist < bestDistance)
            {
                bestDistance = dist;
                nearestTrackSegment = (void *) seg;
                bestSegmentDir = dir;
            }
        }
        segCount--;
        seg += 10;
        if (segCount != 0) goto loop_top;
    } while (0);
}

