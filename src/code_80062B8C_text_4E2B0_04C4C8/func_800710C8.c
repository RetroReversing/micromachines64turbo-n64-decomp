#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* adapted from similar verified C in checkNearbyRacerBearing in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
s32 atan2Angle();
s32 playRacerProximityWarning();
extern s32 gRaceObjectCount;
extern char racerPairDistance[];
extern char racerPosX[];
extern char racerPosZ[];
inline static int inline_fn(void *arg0)
{
  return (*((s16 *) (((char *) arg0) + 0xCE))) - 0x400;
}

/* Plays the proximity warning for each nearby racer whose bearing falls outside the forward window. */ void func_800710C8(void *arg0)
{
  char *base;
  s32 __index_D_801E5280;
  s32 selfIndex;
  s32 *pairDistPtr;
  s32 temp_s5;
  s32 otherRacerOffset;
  s32 otherIndex;
  void *temp_s4;
  selfIndex = *((s16 *) (((char *) arg0) + 0x216));
  otherIndex = 0;
  if (otherIndex < gRaceObjectCount)
  {
    base = racerPairDistance;
    temp_s5 = selfIndex * 4;
    temp_s4 = (selfIndex << 5) + base;
    do
    {
      if (otherIndex != selfIndex)
      {
        if (otherIndex < selfIndex)
        {
          __index_D_801E5280 = otherIndex << 5;
          pairDistPtr = (void *) (temp_s5 + (__index_D_801E5280 + ((s32) base)));
        }
        else
        {
          pairDistPtr = (void *) ((otherIndex * 4) + ((s32) temp_s4));
        }
        if (((*pairDistPtr) < 0xC8) && ((*((s16 *) (((char *) arg0) + 606))) == 0))
        {
          otherRacerOffset = otherIndex * 0x270;
          if (((u32) (((atan2Angle((*((s32 *) (racerPosX + otherRacerOffset))) - (*((s32 *) (((char *) arg0) + 0xD4))), (*((s32 *) (racerPosZ + otherRacerOffset))) - (*((s32 *) (((char *) arg0) + 0xD8)))) - inline_fn(arg0)) & 0xFFF) - 0xE3)) >= 0xE3BU)
          {
            playRacerProximityWarning(arg0);
          }
        }
      }
      otherIndex += 1;
    }
    while (otherIndex < gRaceObjectCount);
  }
}


