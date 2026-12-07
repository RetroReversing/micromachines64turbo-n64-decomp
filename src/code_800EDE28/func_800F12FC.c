#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
void setHudPanelTint(void *arg0, u8 arg1, u8 arg2, u8 arg3, s32 arg4, s16 arg5);
extern f32 D_800CE18C;
extern f32 D_800CE190;
extern f32 D_800CE194;
extern f32 D_800CE198;
extern f64 D_800CE1A0;
extern f32 D_800CE1A8;
extern f32 hudPulsePhase;

/* Animates a HUD panel's red and green tint from a shared pulse phase that advances each frame and wraps back to zero. Each channel is scaled from the phase, and the panel's own maximum (fields 0xB and 0xC) is used when the scaled value overflows a byte. Alpha is fixed at full. */
void func_800F12FC(void *panel)
{
  f32 phaseScaled;
  f32 phaseScaled2;
  f32 phaseNext;
  s32 red;
  s32 green;
  u32 redClamp;
  u32 greenClamp;
  register s32 alpha = 0xFF;
  phaseScaled = hudPulsePhase;
  phaseScaled *= D_800CE18C;
  if (!(D_800CE190 <= phaseScaled))
  {
    red = (s32) phaseScaled;
  }
  else
  {
    f32 t = phaseScaled - D_800CE190;
    s32 sign = 0x80000000;
    red = (s32) t | sign;
  }
  redClamp = red & 0xFFFF;
  if (redClamp >= 0x100U)
  {
    red = (s32) (*((u8 *) (((s8 *) panel) + 0xB)));
  }
  phaseScaled2 = hudPulsePhase;
  phaseScaled2 *= D_800CE194;
  if (!(D_800CE198 <= phaseScaled2))
  {
    green = (s32) phaseScaled2;
    greenClamp = green & 0xFFFF;
  }
  else
  {
    f32 t = phaseScaled2 - D_800CE198;
    s32 sign = 0x80000000;
    green = (s32) t | sign;
    greenClamp = green & 0xFFFF;
  }
  if (greenClamp >= 0x100U)
  {
    green = (s32) (*((u8 *) (((s8 *) panel) + 0xC)));
  }
  phaseNext = (f32) (((f64) hudPulsePhase) + D_800CE1A0);
  hudPulsePhase = phaseNext;
  if (D_800CE1A8 < phaseNext)
  {
    hudPulsePhase = 0.0f;
  }
  setHudPanelTint(panel, alpha, red, green, *((s32 *) (((s8 *) panel) + 0x18)), *((s16 *) (((s8 *) panel) + 0x1C)));
}
