#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 scanSegmentCell();
s32 locateSegmentByGrid();
extern char D_80095D38[];
extern void *currentSegment;
extern s32 gridPos;
extern u16 racerHeading;
extern s32 cellIndex;
extern s16 bestDistance;
extern s16 bestSegmentDir;
extern void *nearestTrackSegment;
extern s32 racerX;
extern s32 racerZ;
extern s16 *segmentGrid;
extern u16 racerGridX;
extern u16 racerGridZ;
extern u16 racerCellOffsetX;
extern u16 racerCellOffsetZ;
extern s16 D_800B8530;
extern s16 D_800B8532;
extern u16 D_800B853E;
extern s16 D_800B8540;

/* Finds the segment under the racer, sets its heading, and returns 1 when the racer is on track. */
s32 func_8005107C(void)
{
  s16 colsLeftNext;
  s16 colsLeft;
  s16 cellsX;
  s16 cellsZ;
  s32 startByteU;
  s32 bumpX;
  s32 bumpZ;
  s32 xOffset;
  s16 segKind;
  u16 headingValue;
  int startByte;

  segKind = ((*((u8 *) (((char *) currentSegment) + 4))) & 0xC0) & 0xFF;
  cellsX = 1;
  if (segKind != 0)
  {
    s32 headingWord;
    nearestTrackSegment = currentSegment;
    headingWord = (u16) (((*((u16 *) (((char *) currentSegment) + 8))) & 0x7FF) ^ 0x400);
    racerHeading = headingWord;
    if (segKind != 0x40) {
      headingValue = headingWord | 0xF800;
      goto block_23;
    }
    goto block_24;
  }
  cellIndex = gridPos;
  cellsZ = 1;
  bumpX = 0;
  xOffset = racerX & 0x1FFF;
  bumpZ = 0;
  if (xOffset < 0)
  {
    xOffset += 0x7F;
  }
  racerGridX = (u16) (xOffset >> 7);
  racerGridZ = (u16) (((s32) (racerZ & 0x1FFF)) / 128);
  D_800B8530 = (s16) (*((u8 *) (((char *) currentSegment) + 2)));
  D_800B8540 = (s16) (*((u8 *) (((char *) currentSegment) + 1)));
  D_800B8532 = (s16) (*((u8 *) (((char *) currentSegment) + 3)));
  startByte = *((u8 *) (((char *) currentSegment) + 0));
  do
  {
    startByteU = (u16) startByte;
  }
  while (0);
  do
  {
    D_800B853E = startByteU;
  }
  while (0);
  if (startByte == 0)
  {
    cellIndex -= 1;
    bumpX = 0x40;
    cellsX += 1;
  }
  if (D_800B8540 == 0)
  {
    cellIndex -= *segmentGrid;
    bumpZ = 0x40;
    cellsZ += 1;
  }
  if (D_800B8530 == 0x40)
  {
    cellsX += 1;
  }
  if (D_800B8532 == 0x40)
  {
    cellsZ += 1;
  }
  D_800B853E += bumpX;
  D_800B8530 = ((u16) D_800B8530) + bumpX;
  D_800B8540 = ((u16) D_800B8540) + bumpZ;
  D_800B8532 = ((u16) D_800B8532) + bumpZ;
  racerGridX += bumpX;
  racerGridZ += bumpZ;
  bestDistance = 0xFF;
  racerCellOffsetZ = 0;
  if ((cellsZ << 0x10) != 0)
  {
    do
    {
      racerCellOffsetX = 0;
      colsLeft = cellsX;
      if (cellsX != 0)
      {
        do
        {
          scanSegmentCell();
          cellIndex += 1;
          racerCellOffsetX += 0x40;
          colsLeftNext = colsLeft - 1;
          colsLeft = colsLeftNext;
        }
        while ((colsLeftNext << 0x10) != 0);
      }
      cellIndex += (*segmentGrid) - cellsX;
      racerCellOffsetZ += 0x40;
      cellsZ -= 1;
    }
    while (cellsZ != 0);
  }
  if (bestDistance == 0xFF)
  {
    return locateSegmentByGrid() & 0xFF;
  }
  if (((*((u8 *) (((char *) nearestTrackSegment) + 0))) == (*((u8 *) (((char *) nearestTrackSegment) + 2)))) || ((*((u8 *) (((char *) nearestTrackSegment) + 1))) == (*((u8 *) (((char *) nearestTrackSegment) + 3)))))
  {
    headingValue = *((u16 *) (D_80095D38 + (bestSegmentDir * 2)));
    block_23:
    racerHeading = headingValue;

    block_24:
    return 1;

  }
  currentSegment = nearestTrackSegment;
  return func_8005107C() & 0xFF;
}

