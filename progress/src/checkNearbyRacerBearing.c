s32 atan2Angle();
s32 playRacerNearMissCue();
extern s32 raceObjectCount;
extern char racerPairDistance[];
extern char racerPosX[];
extern char racerPosZ[];
inline static int inline_fn(void *arg0)
{
  return (*((s16 *) (((char *) arg0) + 0xCE))) - 0x400;
}

/* Plays the near-miss cue for each nearby racer outside the forward bearing window. */ void checkNearbyRacerBearing(void *arg0)
{
  char *base;
  s32 __index_D_801E5280;
  s32 temp_s2;
  s32 *var_v0;
  s32 temp_s5;
  s32 temp_v0;
  s32 otherIndex;
  void *temp_s4;
  temp_s2 = *((s16 *) (((char *) arg0) + 0x216));
  otherIndex = 0;
  if (otherIndex < raceObjectCount)
  {
    base = racerPairDistance;
    temp_s5 = temp_s2 * 4;
    temp_s4 = (temp_s2 << 5) + base;
    do
    {
      if (otherIndex != temp_s2)
      {
        if (otherIndex < temp_s2)
        {
          __index_D_801E5280 = otherIndex << 5;
          var_v0 = (void *) (temp_s5 + (__index_D_801E5280 + ((s32) base)));
        }
        else
        {
          var_v0 = (void *) ((otherIndex * 4) + ((s32) temp_s4));
        }
        if (((*var_v0) < 0xC8) && ((*((s16 *) (((char *) arg0) + 0x264))) == 0))
        {
          temp_v0 = otherIndex * 0x270;
          if (((u32) (((atan2Angle((*((s32 *) (racerPosX + temp_v0))) - (*((s32 *) (((char *) arg0) + 0xD4))), (*((s32 *) (racerPosZ + temp_v0))) - (*((s32 *) (((char *) arg0) + 0xD8)))) - inline_fn(arg0)) & 0xFFF) - 0xE3)) >= 0xE3BU)
          {
            playRacerNearMissCue(arg0);
          }
        }
      }
      otherIndex += 1;
    }
    while (otherIndex < raceObjectCount);
  }
}

