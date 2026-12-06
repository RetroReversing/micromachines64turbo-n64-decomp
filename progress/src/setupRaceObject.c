s32 playSfxAtPosition(s32, s32, s32, void *);
s32 setRacerEngineSound(void *, s32);
s32 resetCameraState(s32);
s32 setObjectSize(void *, s16, s16);
s32 dispatchRacerEffectState(void *);
s32 startActorEventSequence(void *);
s32 queueRacerEvent(void *);
s32 spawnTimeoutNode(void *);
s32 updateRacerTrackProbes(s32 *, s32);
extern s32 raceMode;
extern u8 altSoundMode;
extern s32 D_80094190;
extern s8 cameraHoldFlag;
extern s32 cameraState;
void setupRaceObject(void *arg0, u32 arg1)
{
  s32 temp_v0;
  s32 temp_a2_1;
  s32 temp_a2_2;
  s32 v;
  s32 d;
  u16 hpu;
  s16 t;
  void *p;
  s32 q; s32 m; s32 w;
  s32 y;
  *((s8 *) (((u8 *) arg0) + 0x12C)) = 0;
  *((s8 *) (((u8 *) arg0) + 0x98)) = 1;
  *((s8 *) (((u8 *) arg0) + 0x99)) = 0;
  switch (arg1)
  {
    case 0:

    case 1:

    case 2:

    case 3:

    case 14:
      playSfxAtPosition(7, 0, 0x3C, ((u8 *) arg0) + 0xD4);
      *((s16 *) (((u8 *) arg0) + 0x222)) = 0x9C4;
      *((s16 *) (((u8 *) arg0) + 0x96)) = -0x32;
      return;

    case 4:
      if ((altSoundMode == 0) || ((*((s16 *) (((u8 *) arg0) + 0x216))) <= 0))
    {
      queueRacerEvent(arg0);
      dispatchRacerEffectState(arg0);
      startActorEventSequence(arg0);
      *((s8 *) (((u8 *) arg0) + 0x260)) = 0;
      *((s16 *) (((u8 *) arg0) + 0x258)) = 0x41;
    }
      playSfxAtPosition(0x36, 0, 0x80, ((u8 *) arg0) + 0xD4);
      resetCameraState(0x708);
      *((s16 *) (((u8 *) arg0) + 0x222)) = 0x9C4;
      return;

    case 5:

    case 15:
      if ((altSoundMode == 0) || ((*((s16 *) (((u8 *) arg0) + 0x216))) <= 0))
    {
      queueRacerEvent(arg0);
      dispatchRacerEffectState(arg0);
      startActorEventSequence(arg0);
      *((s8 *) (((u8 *) arg0) + 0x260)) = 0;
      *((s16 *) (((u8 *) arg0) + 0x258)) = 0x32;
    }
      *((s16 *) (((u8 *) arg0) + 0x222)) = 0x9C4;
      return;

    case 7:
      d = D_80094190;
      *((s32 *) (((u8 *) arg0) + 0x1F4)) = d;
      v = d * 0x4B;
      temp_v0 = v;
      temp_v0 = v / 0x1000;
      p = *((void **) (((u8 *) arg0) + 0xEC));
      if (p != NULL)
    {
      setObjectSize(p, (s16)temp_v0, (s16)temp_v0);
      *((s8 *) (((u8 *) (*((void **) (((u8 *) arg0) + 0xEC)))) + 0x19)) = 0;
    }
      *((s8 *) (((u8 *) arg0) + 0x22A)) = 1;
      *((s8 *) (((u8 *) arg0) + 0x254)) = 1;
      setRacerEngineSound(arg0, -1);
      if (altSoundMode == 0)
    {
      hpu = *((u16 *) (((u8 *) arg0) + 0x216));
      m = hpu & 3;
      v = (s16) hpu;
      if (v < 0)
      {
        v += 3;
      }
      q = v >> 2;
      temp_a2_2 = m * 0x3000;
      y = (s32)((u32)q << 14);
      *((s32 *) (((u8 *) arg0) + 0)) = (temp_a2_2 + y) + (*((s32 *) (((u8 *) arg0) + 0)));
      *((s32 *) (((u8 *) arg0) + 4)) = (*((s32 *) (((u8 *) arg0) + 4))) - (temp_a2_2 - y);
    }
      *((s32 *) (((u8 *) arg0) + 0xD4)) = (*((s32 *) (((u8 *) arg0) + 0))) >> 8;
      *((s32 *) (((u8 *) arg0) + 0xD8)) = (*((s32 *) (((u8 *) arg0) + 4))) >> 8;
      if ((raceMode == 1) || ((*((s16 *) (((u8 *) arg0) + 0x216))) == 0))
    {
      cameraHoldFlag = 1;
      updateRacerTrackProbes(&cameraState, 0);
    }
      return;

    case 8:
      do { temp_v0 = 9; } while (0);
      *((s32 *) (((u8 *) arg0) + 0x1F4)) = 0x1F0;
      p = *((void **) (((u8 *) arg0) + 0xEC));
      if (p != NULL)
    {
      setObjectSize(p, temp_v0, temp_v0);
    }
      *((s8 *) (((u8 *) arg0) + 0x22A)) = 0;
      setRacerEngineSound(arg0, 0);
      spawnTimeoutNode(arg0);
      if ((raceMode == 1) || ((*((s16 *) (((u8 *) arg0) + 0x216))) == 0))
    {
      cameraHoldFlag = 0;
      updateRacerTrackProbes(&cameraState, 0);
    }
      return;

    case 13:
      playSfxAtPosition(7, 0, 0x3C, ((u8 *) arg0) + 0xD4);
      *((s16 *) (((u8 *) arg0) + 0x222)) = 0x9C4;
      return;

    default:
      return;

  }

}
