#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 storeRacerBufferVec3();
s32 toggleRacerBufferDirty();
extern u8 gAltSoundMode;
extern s32 gRaceObjectCount;
extern char gRaceObjects[];
extern s16 soundSlotTable[][4];
inline static s16 *inline_fn(s32 arg0)
{
  return *(soundSlotTable + arg0);
}

/* Updates each race object's sound: picks three channel levels from a pan table by the object's level and plays them. Only the first object plays when alternate sound mode is on. */
void func_80040AD0(void)
{
  u8 channelLevels[0x10];
  s16 soundType;
  s32 level;
  s32 tableIndex;
  s32 ch;
  s32 objIndex;
  s32 objLimit;
  s32 tableRow;
  void *obj;
  objLimit = 1;
  if (gAltSoundMode == 0)
  {
    objLimit = gRaceObjectCount;
  }
  objIndex = 0;
  if ((objIndex + 1) <= objLimit)
  {
    do
    {
      obj = (((((objIndex * 4) + objIndex) * 8) - objIndex) * 0x10) + gRaceObjects;
      level = *((const s16 *) (((s8 *) obj) + 0xBC));
      soundType = (*((const u16 *) (((s8 *) obj) + 0x11C))) - 4;
      switch (soundType)
      {
        case 0:

        case 5:

        case 7:

        case 21:
          level = 0x3FF - level;

        case 12:

        case 16:

        case 17:

        case 19:

        case 24:
          tableRow = *((const s16 *) (((s8 *) obj) + 0x11E));
          {
          level = level / 341;
          ch = 0;
          do
          {
            *((s16 *) ((ch * 2) + channelLevels)) = *({ tableIndex = level + ch; tableIndex %= 3; (s16 *)((tableIndex * 2) + (s32)inline_fn(tableRow)); });
            ch += 1;
          }
          while (ch < 3);
          toggleRacerBufferDirty(objIndex);
          storeRacerBufferVec3(objIndex, channelLevels);
        }
          break;

      }

      objIndex += 1;
    }
    while (objIndex < objLimit);
  }
}
