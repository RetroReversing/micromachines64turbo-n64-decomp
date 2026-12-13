#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSfxAtPosition();
s32 scheduleObjectCallback();
s32 spawnObjectTimer();
extern s32 gRaceMode;
extern u8 gAltSoundMode;
extern s32 gRaceObjectCount;
extern s32 gRaceHudPage;
extern char gRaceObjects[];
extern s32 loadRacerPhysicsForIndex;

/* Keeps each racer's speed inside its start band (42x to 48x its base value);
 * racers above the band are reset and play a sound, others are capped. */
void func_8003D810(void) {
  s32 speedBase;

  s32 minSpeed;
  s32 maxSpeed;
  s32 index;
  s32 newSpeed;
  void *racerPos;
  void *racer;

  index = 0;
  if (index < gRaceObjectCount) {
    do {
      racer = (((((index * 4) + index) * 8) - index) * 0x10) + gRaceObjects;
      if ((*(s16 *)((s8 *)racer + 0x120)) == 0) {
        speedBase = (*(s32 *)((s8 *)racer + 0x1EC));
        {
          s32 t5;
          t5 = (speedBase << 2) + speedBase;
          t5 = ((t5 << 2) + speedBase) << 1;
          minSpeed = t5;
        }
        {
          s32 t3;
          t3 = (speedBase << 1) + speedBase;
          maxSpeed = t3 << 4;
        }
        if (((*(s32 *)((s8 *)racer + 0x84))) >= minSpeed) {
          if (maxSpeed >= (*(s32 *)((s8 *)racer + 0x84))) {
            if (gRaceHudPage == 7) goto double_it;
            if (gRaceHudPage < 7) goto div_it;
            if (gRaceHudPage >= 0x10) goto div_it;
            if (gRaceHudPage < 0xE) goto div_it;
          double_it:
            newSpeed = (*(s32 *)((s8 *)racer + 0x1DC)) * 2;
            goto store_it;
          div_it:
            newSpeed = ((*(s32 *)((s8 *)racer + 0x1DC)) * 4) / 3;
          store_it:
            (*(s32 *)((s8 *)racer + 0x84)) = newSpeed;
            racerPos = racer + 0xD4;
            playSfxAtPosition(4, -3, 0x80, racerPos);
            playSfxAtPosition(4, 0, 0x80, racerPos);
            playSfxAtPosition(4, 3, 0x80, racerPos);
            if ((gRaceMode == 0) && ((gAltSoundMode == 0) || ((*(s16 *)((s8 *)racer + 0x216)) == 0))) {
              spawnObjectTimer(racer);
              index += 1;
            } else {
              goto block_20;
            }
          } else {
            goto block_16;
          }
        } else if (maxSpeed < (*(s32 *)((s8 *)racer + 0x84))) {
          block_16:
          (*(s32 *)((s8 *)racer + 0x1D0)) = 0;
          (*(s32 *)((s8 *)racer + 0x1D4)) = 0xF;
          scheduleObjectCallback(0x32, &loadRacerPhysicsForIndex, (*(s16 *)((s8 *)racer + 0x216)));
          index += 1;
        } else {
          goto block_20;
        }
      } else {
        minSpeed = (*(s32 *)((s8 *)racer + 0x1EC)) * 0x2A;
        {
          s32 capSpeed;
          capSpeed = (*(s32 *)((s8 *)racer + 0x20C));
          if (capSpeed < minSpeed) {
            minSpeed = capSpeed;
          }
        }
        (*(s32 *)((s8 *)racer + 0x84)) = minSpeed;
        block_20:
        index += 1;
      }
    } while (index < gRaceObjectCount);
  }
}
