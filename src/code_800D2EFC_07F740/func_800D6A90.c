#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfxAtPosition(s32, s32, s32, void *);
s32 func_800603A8(s16, s16, s16, s32);
s32 stepProjectile(void *, s32 *, s32, s32);
s32 missileSnapToTrack(void *);
/* Per-frame missile update: advances its flight and homing, copies the hit result into the owner, counts down the fuse, and on expiry detonates (explosion effects and sound) or, while still armed, toggles the owner's blink state. */ void func_800D6A90(void *missile)
{
  char hitInfo[0x28];
  u16 newFuse;
  u8 blinkCount;
  *((s16 *) (((char *) missile) + 0x4C)) = 0;
  *((s16 *) (((char *) missile) + 0x4E)) = 0;
  *((u16 *) (((char *) missile) + 0x50)) = (u16) ((*((u16 *) (((char *) missile) + 0x50))) + 0x46);
  if (((u16) (*((u16 *) (((char *) missile) + 0x60)))) >= 0xCU)
  {
    *((s32 *) (((char *) missile) + 0x64)) = (s32) ((*((s16 *) (((char *) missile) + 0x68))) + (*((s32 *) (((char *) missile) + 0x64))));
    *((s16 *) (((char *) missile) + 0x68)) = (s16) (((u16) (*((s16 *) (((char *) missile) + 0x68)))) + 0xC8);
    if ((*((s32 *) (((char *) missile) + 0x64))) >= 0)
    {
      *((s16 *) (((char *) missile) + 0x68)) = -0x7D0;
      *((s32 *) (((char *) missile) + 0x64)) = 0;
    }
  }
  if (stepProjectile(missile, hitInfo, 1, 1) & 0xFF)
  {
    *((s32 *) (((char *) (*((s32 **) (((char *) missile) + 0x58)))) + 0x68)) = *((s32 *) (hitInfo + 0x14));
  }
  if ((*((u16 *) (((char *) missile) + 0x5E))) != 0)
  {
    newFuse = (*((u16 *) (((char *) missile) + 0x5E))) - 1;
    *((u16 *) (((char *) missile) + 0x5E)) = newFuse;
    if (!(newFuse & 0xFFFF))
    {
      if (((u16) (*((u16 *) (((char *) missile) + 0x60)))) < 0xCU)
      {
        func_800603A8(*((s16 *) (((char *) missile) + 0x12)), *((s16 *) (((char *) missile) + 0x16)), *((s16 *) (((char *) missile) + 0x1A)), 1);
        playSfxAtPosition(0x28, 0, 0x5A, missile + 0x10);
      }
      missileSnapToTrack(missile);
      *((s8 *) (((char *) (*((s32 **) (((char *) missile) + 0x58)))) + 0x6E)) = 1;
      playSfxAtPosition(0x30, -0xC, 0x50, missile + 0x10);
      return;
    }
    if ((*((u8 *) (((char *) missile) + 0x6C))) == 0)
    {
      blinkCount = 3;
    }
    else
    {
      blinkCount = (*((u8 *) (((char *) missile) + 0x6C))) - 1;
    }
    *((u8 *) (((char *) missile) + 0x6C)) = blinkCount;
    if ((((u8) (*((u8 *) (((char *) missile) + 0x6C)))) >= 2U) || (((u16) (*((u16 *) (((char *) missile) + 0x60)))) >= 0xCU))
    {
      *((s8 *) (((char *) (*((s32 **) (((char *) missile) + 0x58)))) + 0x6E)) = 0;
      return;
    }
    *((s8 *) (((char *) (*((s32 **) (((char *) missile) + 0x58)))) + 0x6E)) = 1;
  }
}


