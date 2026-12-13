#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfxAtPosition(s32, s32, s32, void *);
s32 setRacerEngineSound(void *, s32);
s32 resetCameraState(s32);
s32 setObjectSize(void *, s16, s16);
s32 dispatchRacerEffectState(void *);
s32 startActorEventSequence(void *);
s32 queueRacerEvent(void *);
s32 spawnTimeoutNode(void *);
s32 updateRacerTrackProbes(s32 *, s32);
extern s32 gRaceMode;
extern u8 gAltSoundMode;
extern s32 D_80094190;
extern s8 cameraHoldFlag;
extern s32 cameraState;
/* Resets a racer's per-event state flags and applies the matching sound, camera and object-scale changes for one race event kind. */ void func_80052F2C(void *racer, u32 eventKind)
{
  s32 objScale;
  s32 temp_a2_1;
  s32 fracOffset;
  s32 scaled;
  s32 baseValue;
  u16 soundTimer;
  s16 t;
  void *object;
  s32 wholeBits; s32 fracBits; s32 w;
  s32 offsetDelta;
  *((s8 *) (((u8 *) racer) + 0x12C)) = 0;
  *((s8 *) (((u8 *) racer) + 0x98)) = 1;
  *((s8 *) (((u8 *) racer) + 0x99)) = 0;
  switch (eventKind)
  {
    case 0:

    case 1:

    case 2:

    case 3:

    case 14:
      playSfxAtPosition(7, 0, 0x3C, ((u8 *) racer) + 0xD4);
      *((s16 *) (((u8 *) racer) + 0x222)) = 0x9C4;
      *((s16 *) (((u8 *) racer) + 0x96)) = -0x32;
      return;

    case 4:
      if ((gAltSoundMode == 0) || ((*((s16 *) (((u8 *) racer) + 0x216))) <= 0))
    {
      queueRacerEvent(racer);
      dispatchRacerEffectState(racer);
      startActorEventSequence(racer);
      *((s8 *) (((u8 *) racer) + 0x260)) = 0;
      *((s16 *) (((u8 *) racer) + 0x258)) = 0x41;
    }
      playSfxAtPosition(0x36, 0, 0x80, ((u8 *) racer) + 0xD4);
      resetCameraState(0x708);
      *((s16 *) (((u8 *) racer) + 0x222)) = 0x9C4;
      return;

    case 5:

    case 15:
      if ((gAltSoundMode == 0) || ((*((s16 *) (((u8 *) racer) + 0x216))) <= 0))
    {
      queueRacerEvent(racer);
      dispatchRacerEffectState(racer);
      startActorEventSequence(racer);
      *((s8 *) (((u8 *) racer) + 0x260)) = 0;
      *((s16 *) (((u8 *) racer) + 0x258)) = 0x32;
    }
      *((s16 *) (((u8 *) racer) + 0x222)) = 0x9C4;
      return;

    case 7:
      baseValue = D_80094190;
      *((s32 *) (((u8 *) racer) + 0x1F4)) = baseValue;
      scaled = baseValue * 0x4B;
      objScale = scaled;
      objScale = scaled / 0x1000;
      object = *((void **) (((u8 *) racer) + 0xEC));
      if (object != NULL)
    {
      setObjectSize(object, (s16)objScale, (s16)objScale);
      *((s8 *) (((u8 *) (*((void **) (((u8 *) racer) + 0xEC)))) + 0x19)) = 0;
    }
      *((s8 *) (((u8 *) racer) + 0x22A)) = 1;
      *((s8 *) (((u8 *) racer) + 0x254)) = 1;
      setRacerEngineSound(racer, -1);
      if (gAltSoundMode == 0)
    {
      soundTimer = *((u16 *) (((u8 *) racer) + 0x216));
      fracBits = soundTimer & 3;
      scaled = (s16) soundTimer;
      if (scaled < 0)
      {
        scaled += 3;
      }
      wholeBits = scaled >> 2;
      fracOffset = fracBits * 0x3000;
      offsetDelta = (s32)((u32)wholeBits << 14);
      *((s32 *) (((u8 *) racer) + 0)) = (fracOffset + offsetDelta) + (*((s32 *) (((u8 *) racer) + 0)));
      *((s32 *) (((u8 *) racer) + 4)) = (*((s32 *) (((u8 *) racer) + 4))) - (fracOffset - offsetDelta);
    }
      *((s32 *) (((u8 *) racer) + 0xD4)) = (*((s32 *) (((u8 *) racer) + 0))) >> 8;
      *((s32 *) (((u8 *) racer) + 0xD8)) = (*((s32 *) (((u8 *) racer) + 4))) >> 8;
      if ((gRaceMode == 1) || ((*((s16 *) (((u8 *) racer) + 0x216))) == 0))
    {
      cameraHoldFlag = 1;
      updateRacerTrackProbes(&cameraState, 0);
    }
      return;

    case 8:
      do { objScale = 9; } while (0);
      *((s32 *) (((u8 *) racer) + 0x1F4)) = 0x1F0;
      object = *((void **) (((u8 *) racer) + 0xEC));
      if (object != NULL)
    {
      setObjectSize(object, objScale, objScale);
    }
      *((s8 *) (((u8 *) racer) + 0x22A)) = 0;
      setRacerEngineSound(racer, 0);
      spawnTimeoutNode(racer);
      if ((gRaceMode == 1) || ((*((s16 *) (((u8 *) racer) + 0x216))) == 0))
    {
      cameraHoldFlag = 0;
      updateRacerTrackProbes(&cameraState, 0);
    }
      return;

    case 13:
      playSfxAtPosition(7, 0, 0x3C, ((u8 *) racer) + 0xD4);
      *((s16 *) (((u8 *) racer) + 0x222)) = 0x9C4;
      return;

    default:
      return;

  }

}

