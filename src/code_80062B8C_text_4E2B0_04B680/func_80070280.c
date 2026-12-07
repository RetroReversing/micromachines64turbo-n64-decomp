#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void dispatchRacerEffectState(void *);
void *spawnSkidMarkObject(void *, void *);

/* Emits one skid mark per frame while the racer's skid counter is running, then hands the racer to its effect-state dispatcher once the counter reaches zero. */ void func_80070280(void *racer)
{
  s32 skidPos[3];
  s16 skidVector[3];
  s16 *skidCountPtr;
  skidPos[0] = *((const s32 *) (((char *) racer) + 0xD4));
  skidPos[1] = *((const s32 *) (((char *) racer) + 0xD8));
  skidPos[2] = *((const s32 *) (((char *) racer) + 0xDC));
  skidVector[0] = ((*((const s16 *) (((char *) racer) + 0x3C))) << 8) / 200;
  skidVector[1] = ((*((const s16 *) (((char *) racer) + 0x3E))) << 8) / 200;
  skidVector[2] = (*((const u16 *) (((char *) racer) + 0x40))) - 0xBB8;
  skidCountPtr = (s16 *) (((char *) racer) + 0x258);
  if (*skidCountPtr > 0)
  {
    spawnSkidMarkObject(skidPos, skidVector);
    *skidCountPtr = (s16) (((u16) *((u16 *) (((char *) racer) + 0x258))) - 1);
  }
  if (*skidCountPtr == 0)
  {
    dispatchRacerEffectState(racer);
  }
}

