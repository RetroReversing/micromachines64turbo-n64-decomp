s32 func_80050B80(s32 *);
extern s32 selectedCellEntry;
extern s32 currentSegment;
extern s32 gridPos;
extern s32 cellIndex;
extern s32 racerTargetX;
extern s32 racerTargetZ;
extern s8 stopOnFirstSelect;
extern s16 D_800B84E4;
extern s32 racerZ;
extern s32 racerBoundaryX;
extern s16 D_800B8532;
extern s16 D_800B853E;
extern s16 D_800B8540;
s32 func_80051D20(void)
{
  s32 var_v0;
  short var_v0_2;
  *((s32 *) (((char *) (&racerTargetX)) + 0)) = (s32) D_800B853E;
  func_80050B80(&racerBoundaryX);
  if (D_800B84E4 == 0x40)
  {
    var_v0_2 = racerZ < (*((s32 *) (((char *) (&racerTargetX)) + 4)));
  }
  else
  {
    var_v0_2 = racerZ > racerTargetZ;
  }
  if (((short) var_v0_2) != 0)
  {
    stopOnFirstSelect = 1;
    currentSegment = selectedCellEntry;
    gridPos = cellIndex;
    return 0;
  }
  var_v0 = 0;
  if (racerTargetZ >= D_800B8540) {
        var_v0 = 0;
        if (D_800B8532 < racerTargetZ) {
            return var_v0;
        }
      var_v0 = 1;
        return var_v0;
  }
  return var_v0;
}

