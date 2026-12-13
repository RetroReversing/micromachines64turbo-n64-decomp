#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
void setTextDrawParams();
void drawLapCounterHud();
void drawRacerHudBadge();
void drawTrimmedRaceTime();
void drawHudBannerLabel();
s32 addFormattedTextEntry();
s32 drawSpriteRect();
s32 func_80061AD4();
s32 drawRaceTimeHud();
s32 drawTextureVariant();
s32 drawRacerPanelBackground();
s32 drawRaceHudSlotPanel();
u32 getRacerSlotPackedValue();
s32 drawRaceRankList();
s32 appendTextureStripCommands();
extern char D_205C828[];
extern char D_205C900[];
extern char gDemoModeText[];
extern char gPressStartText[];
extern s32 gRaceMode;
extern u8 gAltSoundMode;
extern u8 D_80093277[];
extern u8 D_80093284;
extern u8 D_8009328D;
extern u8 D_8009328E;
extern s32 gRacerCount;
extern char D_80097448[];
extern void *gfxCursor;
extern u8 raceSplitRecorded;
extern char raceStopwatch[];
extern char D_800BD2D0[];
extern char countdownTimeDigits[];
extern s32 countdownSfxArmed;
extern s32 countdownTargetTime;
extern u8 D_800BD319;
extern u8 fadeActive;
extern s16 fadeLevel;
extern s16 fadeMessageX;
extern u8 slideBannerFlags;
extern u8 D_800BD351;
extern u8 D_800BD353;
extern s16 bannerSlotPosA;
extern s16 D_800BD35A;
extern s16 D_800BD35E;
extern s16 bannerSlotPosB;
extern s16 D_800BD362;
extern s16 D_800BD366;
extern char sfxChannelFrameTimers[];
extern char sfxChannelRepeatsLeft[];
extern char D_800BD378[];
extern char racerRankOrder[];
extern u8 D_800BD39D;
extern char startGridPositions[];
extern char D_802082DF[];
extern u8 D_802083F3;
extern u8 D_80208663;
typedef struct 
{
  unsigned int w0;
  unsigned int w1;
} M2CCommandPair;
/* Draws the in-race HUD overlay: stopwatch and lap counter, countdown digits, racer position badges in race mode, and the banner and fade elements. */ void func_80065018(void)
{
  s32 temp_s0;
  s32 temp_v1_18;
  u8 var_s1_2;
  u8 var_s3;
  s32 var_v0;
  s32 var_v1;
  s32 var_a0_3;
  s32 var_v0_2;
  s32 var_s1;
  u32 temp_v0_4;
  u32 var_a0;
  u32 var_a0_2;
  u32 var_t0_2;
  u32 var_t0_3;
  s32 var_a1;
  unsigned long var_a2;
  u8 var_s2;
  u8 var_t1;
#define var_t1_2 var_t1
#define var_t1_3 var_t1
#define var_t0_2 var_t0_3
  void *temp_v0;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v0_5;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_13;
  void *temp_v1_14;
  void *temp_v1_15;
  void *temp_v1_16;
  void *temp_v1_17;
  void *temp_v1_19;
  void *temp_v1_20;
  void *temp_v1_21;
  void *temp_v1_22;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  temp_v1 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v1) + 4)) = 0;
  temp_v1_2 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_2) + 0)) = 0xB6000000;
  *((s32 *) (((s8 *) temp_v1_2) + 4)) = -1;
  temp_v1_3 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_3) + 0)) = 0xBB000001;
  *((s32 *) (((s8 *) temp_v1_3) + 4)) = 0x80008000;
  temp_v0 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v0) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0) + 4)) = 0;
  temp_v1_4 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_4) + 0)) = 0xB900031D;
  *((s32 *) (((s8 *) temp_v1_4) + 4)) = 0x504240;
  temp_v1_5 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_5) + 0)) = 0xBA001301;
  *((s32 *) (((s8 *) temp_v1_5) + 4)) = 0;
  temp_v1_6 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_6) + 0)) = 0xBA000C02;
  *((s32 *) (((s8 *) temp_v1_6) + 4)) = 0x2000;
  temp_v1_7 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_7) + 0)) = 0xBA000E02;
  *((s32 *) (((s8 *) temp_v1_7) + 4)) = 0x8000;
  temp_v1_8 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_8) + 0)) = 0xFCFFB3FF;
  *((s32 *) (((s8 *) temp_v1_8) + 4)) = 0xFF64FE7F;
  temp_v1_9 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_9) + 0)) = 0xFA000000;
  *((s32 *) (((s8 *) temp_v1_9) + 4)) = -0x7E;
  temp_v0_2 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v0_2) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_2) + 4)) = 0;
  var_s1 = 0x14;
  if (fadeActive == 1)
  {
    drawHudBannerLabel(fadeMessageX, (s16) (fadeLevel * 0xE));
  }
  if (gRaceMode != 1)
  {
    drawRaceTimeHud(raceStopwatch, 0xAF, 0x14);
    var_s1 = 0x2D;
    if (raceSplitRecorded == 1)
    {
      drawRacerHudBadge(D_800BD2D0);
    }
    if (gRaceMode == 1)
    {
      goto block_6;
    }
    goto block_7;
  }
  block_6:
  if (gRacerCount < 3)
  {
    block_7:
    drawLapCounterHud(var_s1);

  }

  if ((gAltSoundMode != 0) && ((countdownSfxArmed != 0) || (countdownTargetTime != 0x7FFFFFFF)))
  {
    temp_v1_10 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((s8 *) temp_v1_10) + 0)) = 0xFD100000;
    *((s32 **) (((s8 *) temp_v1_10) + 4)) = (s32 *)D_205C900;
    temp_v1_11 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((s8 *) temp_v1_11) + 0)) = 0xE8000000;
    *((s32 *) (((s8 *) temp_v1_11) + 4)) = 0;
    temp_v1_12 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((s8 *) temp_v1_12) + 0)) = 0xF5000100;
    *((s32 *) (((s8 *) temp_v1_12) + 4)) = 0x07000000;
    temp_v1_13 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((s8 *) temp_v1_13) + 0)) = 0xE6000000;
    *((s32 *) (((s8 *) temp_v1_13) + 4)) = 0;
    temp_v1_14 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((s8 *) temp_v1_14) + 0)) = 0xF0000000;
    *((s32 *) (((s8 *) temp_v1_14) + 4)) = 0x0703C000;
    temp_v1_15 = (*((M2CCommandPair **) (&gfxCursor)))++;
    *((s32 *) (((s8 *) temp_v1_15) + 0)) = 0xE7000000;
    *((s32 *) (((s8 *) temp_v1_15) + 4)) = 0;
    drawSpriteRect(D_205C828, 0x28, 0xBE, 0x30, 9);
    drawTrimmedRaceTime(countdownTimeDigits, 0x19, 0xCD);
  }
  temp_v1_16 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_16) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v1_16) + 4)) = 0;
  temp_v1_17 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_17) + 0)) = 0xFA000000;
  *((s32 *) (((s8 *) temp_v1_17) + 4)) = -1;
  temp_v0_3 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v0_3) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_3) + 4)) = 0;
  if (gRaceMode == 1)
  {
    if (gRacerCount == 2)
    {
      appendTextureStripCommands();
      var_t0_3 = 0x100;
      if (D_8009328E == 0)
      {
        var_t0_3 = getRacerSlotPackedValue(0);
        var_t1 = D_802083F3;
      }
      else
      {
        var_t1 = 0xC;
      }
      drawRacerPanelBackground(var_t1 & 0xFF, var_t0_3 & 0xFF, 8U, (var_t0_3 >> 8) & 0xFF);
      var_t0_2 = 0x100;
      if (D_8009328E == 0)
      {
        var_t0_2 = getRacerSlotPackedValue(1);
        var_t1_2 = D_80208663;
      }
      else
      {
        var_t1_2 = 0xC;
      }
      drawRaceHudSlotPanel(var_t1_2 & 0xFF, var_t0_2 & 0xFF, 8, (var_t0_2 >> 8) & 0xFF);
    }
    else
    {
      char *bd3a0;
      s32 var_s5;
      var_s1_2 = 0;
      if (gRacerCount <= 0) goto reload_mode;
      bd3a0 = startGridPositions;
      var_s5 = 1;
      loop_0:
      {
        var_s3 = 0;
        if ((*(sfxChannelRepeatsLeft + (var_s1_2 & 0xFF))) != 0)
        {
          if (((u8) (*(sfxChannelFrameTimers + (var_s1_2 & 0xFF)))) < 5U)
          {
            var_s2 = *(D_800BD378 + (var_s1_2 & 0xFF));
          }
          else
          {
            var_s2 = *(D_800BD378 + (var_s1_2 & 0xFF));
            var_s3 = 1;
          }
        }
        else
        {
          var_s2 = *((u8 *) (((s8 *) (((var_s1_2 & 0xFF) * 2) + bd3a0)) + 1));
        }
        var_t0_3 = 0x100;
        if (D_8009328E == 0)
        {
          temp_s0 = var_s1_2 & 0xFF;
          var_t0_3 = getRacerSlotPackedValue(temp_s0);
          var_t1_3 = *(&D_802083F3 + (temp_s0 * 0x270));
        }
        else
        {
          var_t1_3 = 0xC;
        }
        if (D_8009328E == 0) {
          if (gRacerCount == 3) {
            func_80061AD4(var_s1_2 & 0xFF, (u8)D_802082DF[(var_s1_2 & 0xFF) * 0x270], (u8)bd3a0[(var_s1_2 & 0xFF) * 2 + 1], D_800BD39D, (var_t0_3 >> 8) & 1, var_t0_3 & 0xFF, var_t1_3 & 0xFF, var_s5, var_s2 & 0xFF, var_s3 & 0xFF);
          } else if (var_s1_2 & 1) {
            func_80061AD4((var_s1_2 & 0xFF) >> 1, (u8)D_802082DF[(var_s1_2 & 0xFF) * 0x270], (u8)bd3a0[(var_s1_2 & 0xFF) * 2 + 1], D_800BD39D, (var_t0_3 >> 8) & 1, var_t0_3 & 0xFF, var_t1_3 & 0xFF, -1, var_s2 & 0xFF, var_s3 & 0xFF);
          } else {
            func_80061AD4((var_s1_2 & 0xFF) >> 1, (u8)D_802082DF[(var_s1_2 & 0xFF) * 0x270], (u8)bd3a0[(var_s1_2 & 0xFF) * 2 + 1], D_800BD39D, (var_t0_3 >> 8) & 1, var_t0_3 & 0xFF, var_t1_3 & 0xFF, var_s5, var_s2 & 0xFF, var_s3 & 0xFF);
          }
        } else {
          if (gRacerCount == 3) {
            func_80061AD4(var_s1_2 & 0xFF, (u8)D_80097448[var_s1_2 & 0xFF], (u8)bd3a0[(var_s1_2 & 0xFF) * 2 + 1], D_800BD39D, (var_t0_3 >> 8) & 1, var_t0_3 & 0xFF, var_t1_3 & 0xFF, var_s5, var_s2 & 0xFF, var_s3 & 0xFF);
          } else if (var_s1_2 & 1) {
            func_80061AD4((var_s1_2 & 0xFF) >> 1, (u8)D_80097448[var_s1_2 & 0xFF], (u8)bd3a0[(var_s1_2 & 0xFF) * 2 + 1], D_800BD39D, (var_t0_3 >> 8) & 1, var_t0_3 & 0xFF, var_t1_3 & 0xFF, -1, var_s2 & 0xFF, var_s3 & 0xFF);
          } else {
            func_80061AD4((var_s1_2 & 0xFF) >> 1, (u8)D_80097448[var_s1_2 & 0xFF], (u8)bd3a0[(var_s1_2 & 0xFF) * 2 + 1], D_800BD39D, (var_t0_3 >> 8) & 1, var_t0_3 & 0xFF, var_t1_3 & 0xFF, var_s5, var_s2 & 0xFF, var_s3 & 0xFF);
          }
        }
        ++var_s1_2;
      }

      if ((var_s1_2 & 0xFF) < gRacerCount)
      {
        goto loop_0;
      }
    }
    reload_mode:
    if (gRaceMode != 1)
    {
      goto block_46;
    }
  }
  else
  {
    block_46:
    if ((gAltSoundMode == 0) && (D_80093284 == 0))
    {
      D_800BD319 = 0;
      var_a0_3 = D_80093277[0];
      var_v0_2 = var_a0_3 - 1;
      var_a0_3 = var_v0_2;
      goto check_count;
      do {
        var_a0_3 = var_v0_2;
        temp_v1_18 = D_800BD319; ++temp_v1_18; D_800BD319 = temp_v1_18;
      check_count:
        temp_v1_18 = (u8)racerRankOrder[(s8)var_v0_2] != 0;
        temp_v1_18 &= (unsigned)~(s8)var_v0_2 >> 31;
        var_v0_2 = var_a0_3 - 1;
      } while (temp_v1_18);
      drawRaceRankList(*((u8 *) D_80093277), D_800BD319);
      var_t0_3 = getRacerSlotPackedValue(0);
      drawRacerPanelBackground(D_802083F3, var_t0_3 & 0xFF, *((u8 *) D_80093277), (var_t0_3 >> 8) & 0xFF);
    }

  }
  if (D_8009328D != 0)
  {
    setTextDrawParams(2, 1, 0, 0, 0U, 0U, 0U);
    addFormattedTextEntry(gDemoModeText, 0x6E, 0xA0, 0, 0, 0, 0, 0, 0, 0);
    addFormattedTextEntry(gPressStartText, 0x69, 0xB9, 0, 0, 0, 0, 0, 0, 0);
  }
  temp_v1_19 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_19) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v1_19) + 4)) = 0;
  temp_v1_20 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_20) + 0)) = 0xBA000E02;
  *((s32 *) (((s8 *) temp_v1_20) + 4)) = 0x8000;
  temp_v1_21 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_21) + 0)) = 0xFCFFFFFF;
  *((s32 *) (((s8 *) temp_v1_21) + 4)) = 0xFFFCF279;
  temp_v1_22 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v1_22) + 0)) = 0xFA000000;
  *((s32 *) (((s8 *) temp_v1_22) + 4)) = -1;
  temp_v0_5 = (*((M2CCommandPair **) (&gfxCursor)))++;
  *((s32 *) (((s8 *) temp_v0_5) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_5) + 4)) = 0;
  if (D_800BD351 == 1)
  {
    drawTextureVariant(D_800BD35A, D_800BD362, 1);
  }
  if (slideBannerFlags == 1)
  {
    drawTextureVariant(bannerSlotPosA, bannerSlotPosB, 0);
  }
  if (D_800BD353 == 1)
  {
    drawTextureVariant(D_800BD35E, D_800BD366, 3);
  }
}

