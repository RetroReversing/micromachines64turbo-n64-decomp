#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 updateTrackProbe(s16, void *, s16);
extern u8 cameraHoldFlag;
extern s32 D_8012502A;
/* Places a racer's three track probes along its track position, wrapping the third probe's position to the nearest lap-half. */ void func_800E4120(void *racer, s16 probeX0, long probeX1, s16 trackPos, u16 probeRange)
{
  s16 probeX2;
  s16 wrappedPos;
  s32 racerProbePos;
  void *probeTarget;
  void *__repair_phase_var_a1;
  wrappedPos = trackPos;
  if (cameraHoldFlag != 0)
  {
    updateTrackProbe(*((s16 *) (((char *) (&D_8012502A)) + 0)), racer + 0x80, 0x46);
    updateTrackProbe(*((s16 *) (((char *) (&D_8012502A)) + 2)), racer + 0x94, 0x46);
    probeX2 = *((s16 *) (((char *) (&D_8012502A)) + (-2)));
    probeTarget = racer + 0xA8;
    wrappedPos = 0x46;
    updateTrackProbe(probeX2, probeTarget, wrappedPos);
  }
  else
  {
    int posDelta;
    updateTrackProbe(probeX0, racer + 0x80, (s16) probeRange);
    updateTrackProbe(probeX1, racer + 0x94, (s16) probeRange);
    posDelta = wrappedPos - 0x800;
    { s32 carryPos;
racerProbePos=*((s32 *) (((char *) racer) + 0xA8)); carryPos=racerProbePos; if ((racerProbePos >> 8) < posDelta)
    {
      do
      {
        wrappedPos = wrappedPos - 0x1000;
      }
      while ((carryPos >> 8) < (((short) wrappedPos) - 0x800));
    }

    }
    while ((wrappedPos + 0x800) < ((*((s32 *) (((char *) racer) + 0xA8))) >> 8)) {
      wrappedPos = wrappedPos + 0x1000;
    }
    racerProbePos=wrappedPos;
    probeX2 = racerProbePos;
    __repair_phase_var_a1 = racer + 0xA8;
    
    updateTrackProbe(probeX2, __repair_phase_var_a1, ((s16) probeRange));
  }
  *((s16 *) (((char *) racer) + 0xBC)) = 0;
}

