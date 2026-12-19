#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
u32 lcgRandomMod(u32);
s32 fixedSin12(s32);
s32 fixedCos12(s32);
extern s32 wobblePhase;
extern s32 wobblePhaseSide;
extern s32 wobbleScale;
extern u32 wobbleAmplitude;
extern s32 wobbleOffsetX;
extern s32 wobblePhaseStep;
extern s32 wobbleOffsetY;
extern s32 wobbleTimer;

/* Advances the wobble effect one frame: when its timer runs out, picks a new amplitude, period and step, then updates the scale and X/Y offsets from the two phases. */
void func_8006CA40(void) {
  s32 phase;
  if (wobbleTimer == 0)
  {
    do
    {
      wobbleTimer = ((lcgRandomMod(0x7FFFU) * 0x3C) / 32000) + 1;
      wobbleAmplitude = (u32) (((lcgRandomMod(0x7FFFU) * 0x96) / 32000) + 0x32) >> 1;
      wobblePhaseStep = 0x9C40 / (s32) wobbleAmplitude;
    }
    while (0);
  }
  wobbleTimer = (wobbleTimer - 1);
  phase = wobblePhase + wobblePhaseStep;
  wobblePhase = phase;
  wobblePhaseSide += 0x78;
  wobbleScale = ((s32) (fixedSin12(phase) * wobbleAmplitude) / 4096) + 0x1000;
  wobbleOffsetX = (s32) (fixedSin12(wobblePhaseSide) * 0x14) / 8192;
  wobbleOffsetY = (s32) (fixedCos12(wobblePhaseSide) * 0x14) / 8192;
}
