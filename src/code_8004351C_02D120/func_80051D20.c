#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 projectSegmentZAtTargetX(s32 *);
extern s32 selectedCellEntry;
extern s32 currentSegment;
extern s32 gridPos;
extern s32 cellIndex;
extern s32 racerTargetX;
extern s32 racerTargetZ;
extern s8 stopOnFirstSelect;
extern s16 D_800B84E4;
extern s32 racerZ;
extern s32 racerBoundaryX0;
extern s16 D_800B8532;
extern s16 D_800B853E;
extern s16 D_800B8540;
/* Sets the racer's exit target to the grid edge; if the racer is past it, stops at the first cell and returns 0, otherwise returns 1 when the target lies in the in-bounds band. */ s32 func_80051D20(void)
{
  s32 result;
  short isPastEdge;
  *((s32 *) (((char *) (&racerTargetX)) + 0)) = (s32) D_800B853E;
  projectSegmentZAtTargetX(&racerBoundaryX0);
  if (D_800B84E4 == 0x40)
  {
    isPastEdge = racerZ < (*((s32 *) (((char *) (&racerTargetX)) + 4)));
  }
  else
  {
    isPastEdge = racerZ > racerTargetZ;
  }
  if (((short) isPastEdge) != 0)
  {
    stopOnFirstSelect = 1;
    currentSegment = selectedCellEntry;
    gridPos = cellIndex;
    return 0;
  }
  result = 0;
  if (racerTargetZ >= D_800B8540) {
        result = 0;
        if (D_800B8532 < racerTargetZ) {
            return result;
        }
      result = 1;
        return result;
  }
  return result;
}


