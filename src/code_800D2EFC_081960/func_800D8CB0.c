#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 lcgRandomMod();
s32 playSfxAtPosition();
s16 startPositionalSound();
s32 releaseSlotFade();
s32 fixedSin12();
s16 fixedCos12();
s32 buildRotationMatrix();
s32 loadTransformMatrix();
s32 setTransformOrigin();
s32 transformPointByMatrix();
s32 spawnExhaustSmoke();
s32 setRacerSlotData();
s32 updateRacerSlotTransitions();
extern char D_20640A0[];
extern s16 D_800936DA;
extern char gViewCamera[];
extern char racerSlots[];
extern u8 D_800FFCD0;
extern s16 D_80100458;
extern u8 D_8010045A;
extern s8 D_8010045B;
extern s16 D_8010045C;
extern void *D_8010FB50;
extern void *D_8010FB54;
extern void *D_8010FB58;
extern u16 D_8010FB6A;
extern u8 D_8010FB94;
extern u8 D_8010FB95;
extern u8 D_8010FB96;
extern s16 D_8010FB98;
extern u8 D_8010FB9A;
extern s16 D_8010FB9C;
extern s16 D_8010FB9E;
extern s16 D_8010FBA0;
extern s16 D_8010FBA2;
extern char D_E0B3AA0[];
extern char D_E0B3B50[];
extern char D_E0B3BF0[];
extern char D_E0B3C90[];
/* Per-frame update for the race intro flyover: timed sound cues, exhaust smoke, and the camera sweep, then the timer and the next cue. */ void func_800D8CB0(void *arg0)
{
  s16 sp18[3];
  u16 sp20[3];
  s32 sp28[3];
  s16 temp_v0;
  s16 temp_v1;
  int var_v0;
  s16 var_v0_2;
  void *temp_s0;
  s32 temp_a0;
  updateRacerSlotTransitions(((*((u8 *) (((char *) arg0) + 0x80))) * 0x4D0) + racerSlots);
  updateRacerSlotTransitions(((*((u8 *) (((char *) arg0) + 0x81))) * 0x4D0) + racerSlots);
  temp_v1 = *((s16 *) (((char *) arg0) + 0x76));
  if (temp_v1 >= (-0x23))
  {
    if (temp_v1 == (-0x23))
    {
      releaseSlotFade(D_8010FB9C);
      D_8010FB98 = 0;
      D_8010FB9A = 1;
      *((s16 *) (((char *) arg0) + 0x76)) = -0x24;
      D_800FFCD0 = 0;
      D_8010FB6A = 0;
    }
    else
    {
      if (D_8010045C != 0)
      {
        D_800FFCD0 = 1;
        D_8010FB6A = 0x32;
        D_8010045C = 0;
      }
      if ((*((s16 *) (((char *) arg0) + 0x76))) == 0x12C)
      {
        setRacerSlotData(((*((u8 *) (((char *) arg0) + 0x80))) * 0x4D0) + racerSlots, D_E0B3AA0, 0);
        setRacerSlotData(((*((u8 *) (((char *) arg0) + 0x81))) * 0x4D0) + racerSlots, D_E0B3C90, 0);
        D_8010FB9C = startPositionalSound(D_800936DA, 0x3D, -5, 0x80, 0);
        D_8010FBA0 = -1;
        D_8010FBA2 = -1;
      }
      if ((*((s16 *) (((char *) arg0) + 0x76))) == 0xC3)
      {
        releaseSlotFade(D_8010FB9C);
        D_8010FB9E = startPositionalSound(D_800936DA, 0x3E, 0, 0x80, 0);
      }
      if ((*((s16 *) (((char *) arg0) + 0x76))) == 0xA0)
      {
        releaseSlotFade(D_8010FB9E);
        playSfxAtPosition(0x10, -0xC, 0x80, 0);
        D_8010045C = 1;
      }
      temp_v0 = *((s16 *) (((char *) arg0) + 0x76));
      if (temp_v0 >= 0x97)
      {
        *((s16 *) (((char *) arg0) + 0x76)) = (s16) (temp_v0 - 1);
        D_8010045B = 0;
      }
      else
      {
        sp18[0] = fixedSin12(D_8010FB98);
        sp18[1] = fixedCos12(D_8010FB98);
        sp18[2] = 0;
        loadTransformMatrix(arg0 + 0x54);
        setTransformOrigin(gViewCamera);
        transformPointByMatrix(sp18, sp28);
        if (D_8010FB98 < (-0x7D00))
        {
          D_8010FB98 = -0x7D01;
          *((s16 *) (((char *) arg0) + 0x76)) = (s16) (((u16) (*((s16 *) (((char *) arg0) + 0x76)))) - 1);
          *((s16 *) (((char *) arg0) + 0x78)) = 0;
          *((s16 *) (((char *) arg0) + 0x7A)) = 0;
        }
        else
        {
          D_8010FB98 = ((u16) D_8010FB98) - ((*((u16 *) (((char *) arg0) + 0x74))) - (((s16) D_8010FB98) / 64));
          *((s16 *) (((char *) arg0) + 0x78)) = (s16) (sp28[0] >> 0xB);
          *((s16 *) (((char *) arg0) + 0x7A)) = (s16) (sp28[0] >> 0xB);
        }
        var_v0 = fixedSin12(D_8010FB98);
        temp_s0 = *((s32 **) (((char *) arg0) + 0x4C));
        temp_a0 = ((s32) (*((s32 *) (((char *) arg0) + 8)))) >> 8;
        temp_a0 = (temp_a0 - abs(var_v0)) >> 8;
        *((s32 *) (((char *) arg0) + 0x18)) = temp_a0;
        *((s16 *) (((char *) temp_s0) + 0xC)) = (int) ((s16) temp_a0);
      }
      if ((D_8010FB98 < (-0x1388)) && (D_8010FB9A != 0))
      {
        sp18[0] = 0xE6;
        sp18[1] = 0xF;
        sp18[2] = -0x1CC;
        loadTransformMatrix(arg0 + 0x54);
        setTransformOrigin(gViewCamera);
        transformPointByMatrix(sp18, sp28);
        sp28[0] += *((s16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x4C)))) + 8));
        sp28[1] += *((s16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x4C)))) + 0xA));
        sp28[2] += *((s16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x4C)))) + 0xC));
        spawnExhaustSmoke(sp28, *((s32 **) (((char *) arg0) + 0x4C)));
        D_8010FBA0 = startPositionalSound(D_800936DA, 0x26, 0xC, 0x7F, 0);
        D_8010FB9A = 0;
      }
      else
        if ((D_8010FB98 < (-0x1F40)) && (D_8010FBA2 == (-1)))
      {
        D_8010FBA2 = startPositionalSound(D_800936DA, 0x26, 0xC, 0x7F, 0);
      }
      if ((*((s16 *) (((char *) arg0) + 0x76))) == 0x95)
      {
        sp20[0] = *((u16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x50)))) + 0));
        sp20[1] = *((u16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x50)))) + 2));
        sp20[2] = *((u16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x50)))) + 4));
        buildRotationMatrix(sp20, arg0 + 0x54);
        sp18[0] = 0xE6;
        sp18[1] = 0xF;
        sp18[2] = -0x1CC;
        loadTransformMatrix(arg0 + 0x54);
        setTransformOrigin(gViewCamera);
        transformPointByMatrix(sp18, sp28);
        sp28[0] += *((s16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x50)))) + 8));
        sp28[1] += *((s16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x50)))) + 0xA));
        sp28[2] += *((s16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x50)))) + 0xC));
        spawnExhaustSmoke(sp28, *((s32 **) (((char *) arg0) + 0x50)));
        D_8010045B = 1;
      }
      if ((*((s16 *) (((char *) arg0) + 0x76))) == 0x69)
      {
        D_8010045C = 0;
        D_8010FB9E = startPositionalSound(D_800936DA, 0x3E, 0, 0x80, 0);
        releaseSlotFade(D_8010FBA0);
        releaseSlotFade(D_8010FBA2);
      }
      if ((*((s16 *) (((char *) arg0) + 0x76))) == 0x46)
      {
        releaseSlotFade(D_8010FB9E);
        sp20[0] = *((u16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x4C)))) + 0));
        sp20[1] = *((u16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x4C)))) + 2));
        sp20[2] = *((u16 *) (((char *) (*((s32 **) (((char *) arg0) + 0x4C)))) + 4));
        buildRotationMatrix(sp20, arg0 + 0x54);
        D_8010FB9C = startPositionalSound(D_800936DA, 0x3D, -5, 0x80, 0);
        setRacerSlotData(((*((u8 *) (((char *) arg0) + 0x81))) * 0x4D0) + racerSlots, D_E0B3B50, 0);
        setRacerSlotData(((*((u8 *) (((char *) arg0) + 0x80))) * 0x4D0) + racerSlots, D_E0B3BF0, 0);
      }
    }
    if (D_800FFCD0 == 1)
    {
      if (D_8010045A == D_800FFCD0)
      {
        D_8010FB50 = NULL;
        D_8010FB54 = NULL;
        D_8010FB58 = NULL;
      }
      else
      {
        D_8010FB6A -= 1;
        D_8010FB94 += 1;
        if (((u8) D_8010FB94) >= 3U)
        {
          D_8010FB94 = 0;
        }
        D_8010FB50 = (D_8010FB94 << 0xA) + D_20640A0;
        D_8010FB95 += 1;
        if (((u8) D_8010FB95) >= 3U)
        {
          D_8010FB95 = 0;
        }
        D_8010FB54 = (D_8010FB95 << 0xA) + D_20640A0;
        D_8010FB96 += 1;
        if (((u8) D_8010FB96) >= 3U)
        {
          D_8010FB96 = 0;
        }
        D_8010FB58 = (D_8010FB96 << 0xA) + D_20640A0;
      }
      if (D_80100458 == 0)
      {
        if (D_8010045A == 1)
        {
          D_80100458 = lcgRandomMod(6) + 2;
          D_8010045A = 0;
          return;
        }
        D_8010045A = 1;
        var_v0_2 = lcgRandomMod(5) + 5;
        goto block_46;
      }
      var_v0_2 = ((u16) D_80100458) - 1;
      block_46:
      D_80100458 = var_v0_2;

    }
  }
}

