#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfxAtPosition(s16, s32, s32, s32);
s32 fixedSin12(s16);
s32 fixedCos12(s32);
s32 setRaceHudPageCodesAlt();
s32 setRaceHudPageCodes();
s32 transformPointByPose(void *, s32, u16 *, s32 *);
s32 setSequenceDelay();
s32 createEffectSpawner(s16, s16, s16);
s32 spawnScriptAdvanceNode();
s32 spawnSoundVariation();
s32 releaseKey17Object();
s32 setRacerTrackProbes(s32 *, s16, s16, s16, s32);
s32 initCameraChannels(s32 *, s16, s16, s16);
s32 startSequenceTween();
extern s32 gRaceMode[];
extern u8 gAltSoundMode;
extern s32 gRaceHudPage;
extern s32 D_80095ED0;
extern s32 sequenceState;
extern s32 sequenceCursor;
extern s32 D_800B856C;
extern s32 activeScriptCount;
typedef struct 
{
  u8 f0;
  u8 pad[7];
} Slot_800B8584;
extern Slot_800B8584 scriptSlotActive[];
extern s32 D_800B8594;
extern u8 D_800B8640;
extern s8 cameraLeashEnabled;
extern s32 cameraState;
extern s32 D_80125298;
extern u8 D_801252E6;
extern s32 gRaceObjects;
/* Runs the next step of the race intro/outro camera script: camera moves, racer placement and tweens, sound and HUD cues, then waits for the step's delay. */ void func_80053270(void)
{
  u16 sp18[3];
  s32 sp20[3];
  s16 temp_a0;
  s16 temp_v1_2;
  s32 var_s1;
  s32 temp_a1;
  s32 temp_v1;
  s32 temp_v1_old;
  s32 var_a0;
  s32 var_a1;
  s32 var_a2;
  s32 var_s2;
  s32 var_s2_3;
  s32 var_s4;
  s32 var_s4_2;
  s32 var_v0_2;
  s32 var_v0_4;
  void *temp_s3;
  void *temp_s0_4;
  s32 temp;
  if (D_800B856C > 0)
  {
    D_800B856C -= 1;
    return;
  }
  if (D_801252E6 == 0)
  {
    temp_v1 = sequenceCursor;
    temp_v1_old = temp_v1;
    sequenceCursor = temp_v1 + 1;
    temp_s3 = (temp_v1_old * 0xA) + ((u8 *) (&D_80095ED0));
    temp_v1_2 = *((s16 *) (((char *) temp_s3) + 0));
    switch (temp_v1_2)
    {
      case 0:
        if ((*((s16 *) (((char *) temp_s3) + 8))) == 1)
      {
        *((s32 *) (((char *) (&D_80125298)) + 0)) = (s32) (*((s16 *) (((char *) temp_s3) + 2)));
        *((s32 *) (((char *) (&D_80125298)) + 4)) = (s32) (*((s16 *) (((char *) temp_s3) + 4)));
        *((s32 *) (((char *) (&D_80125298)) + 8)) = (s32) (*((s16 *) (((char *) temp_s3) + 6)));
        *((s8 *) (((char *) (&D_80125298)) + 0x50)) = 1;
        *((s16 *) (((char *) (&D_80125298)) + 0x5C)) = 0x2710;
        return;
      }
        startSequenceTween(*((s16 *) (((char *) temp_s3) + 2)), *((s16 *) (((char *) temp_s3) + 4)), *((s16 *) (((char *) temp_s3) + 6)), 0, (s32) (*((s16 *) (((char *) temp_s3) + 8))));
        cameraLeashEnabled = 0;
        return;

      case 1:
        startSequenceTween((*((s16 *) (((char *) temp_s3) + 2))) + (*((s32 *) (((char *) (&D_80125298)) + 0))), (*((s16 *) (((char *) temp_s3) + 4))) + (*((s32 *) (((char *) (&D_80125298)) + 8))), (*((s16 *) (((char *) temp_s3) + 6))) + (*((s32 *) (((char *) (&D_80125298)) + 8))), 0, (s32) (*((s16 *) (((char *) temp_s3) + 8))));
        return;

      case 2:
        var_s4 = 0;
        var_s2 = 0;
        for (; var_s2 < 8; var_s2++)
      {
        if ((scriptSlotActive[(var_s2 * 2) + var_s2].f0 != 0) && (gRaceMode[0] == 1))
        {
          var_s4_2 = (u32) ((var_s2 * 0x270) + ((u8 *) (&gRaceObjects)));
          *((u16 *) (((char *) ((void *) var_s4_2)) + 0xCE)) = (u16) (*((s16 *) (((char *) temp_s3) + 8)));
          *((s32 *) (((char *) ((void *) var_s4_2)) + 0)) = (s32) ((*((s16 *) (((char *) temp_s3) + 2))) << 8);
          *((s32 *) (((char *) ((void *) var_s4_2)) + 4)) = (s32) ((*((s16 *) (((char *) temp_s3) + 4))) << 8);
          *((s32 *) (((char *) ((void *) var_s4_2)) + 8)) = (s32) ((*((s16 *) (((char *) temp_s3) + 6))) << 8);
          if (activeScriptCount >= 5)
          {
            var_s1 = 0xC00;
            if (gRaceHudPage != 0x22)
            {
              var_s1 = (s16) (*((u16 *) (((char *) ((void *) var_s4_2)) + 0xCE)));
            }
            if (var_s4 & 1)
            {
              *((s32 *) (((char *) ((void *) var_s4_2)) + 0)) = (s32) (fixedCos12(var_s1) + (*((s32 *) (((char *) ((void *) var_s4_2)) + 0))));
              *((s32 *) (((char *) ((void *) var_s4_2)) + 4)) = (s32) (fixedSin12(var_s1) + (*((s32 *) (((char *) ((void *) var_s4_2)) + 4))));
            }
            else
            {
              *((s32 *) (((char *) ((void *) var_s4_2)) + 0)) = (s32) ((*((s32 *) (((char *) ((void *) var_s4_2)) + 0))) - fixedCos12(var_s1));
              *((s32 *) (((char *) ((void *) var_s4_2)) + 4)) = (s32) ((*((s32 *) (((char *) ((void *) var_s4_2)) + 4))) - fixedSin12(var_s1));
            }
          }
          *((s32 *) (((char *) ((void *) var_s4_2)) + 0xC)) = (s32) (*((s32 *) (((char *) ((void *) var_s4_2)) + 0)));
          *((s32 *) (((char *) ((void *) var_s4_2)) + 0x10)) = (s32) (*((s32 *) (((char *) ((void *) var_s4_2)) + 4)));
          *((s32 *) (((char *) ((void *) var_s4_2)) + 0x14)) = (s32) (*((s32 *) (((char *) ((void *) var_s4_2)) + 8)));
          *((s32 *) (((char *) ((void *) var_s4_2)) + 0xD4)) = (s32) (((s32) (*((s32 *) (((char *) ((void *) var_s4_2)) + 0)))) >> 8);
          *((s32 *) (((char *) ((void *) var_s4_2)) + 0xD8)) = (s32) (((s32) (*((s32 *) (((char *) ((void *) var_s4_2)) + 4)))) >> 8);
          *((s32 *) (((char *) ((void *) var_s4_2)) + 0xDC)) = (s32) (((s32) (*((s32 *) (((char *) ((void *) var_s4_2)) + 8)))) >> 8);
          var_s4 += 1;
        }
      }

        return;

      case 3:
      {
        s32 guard3;
        var_s2 = 0;
        guard3 = gRaceMode[0];
        for (; var_s2 < 8; var_s2++)
      {
        if (!scriptSlotActive[(var_s2 * 2) + var_s2].f0)
        {
          continue;
        }
        if (guard3 == 1)
        {
          temp_s0_4 = (var_s2 * 0x270) + ((u8 *) (&gRaceObjects));
          ((u16 *) temp_s0_4)[0x1E] = ((u16 *) temp_s3)[1];
          ((u16 *) temp_s0_4)[0x1F] = ((u16 *) temp_s3)[2];
          ((u16 *) temp_s0_4)[0x20] = ((u16 *) temp_s3)[3];
        }
      }

        sequenceState = 3;
        sequenceCursor = -1;
        return;
      }

      case 4:
        D_800B856C = (s32) (*((s16 *) (((char *) temp_s3) + 8)));
        return;

      case 5:
      {
        s32 var_s4_2 = 0;
        var_s2_3 = 0;
        for (; var_s2_3 < 8; var_s2_3++)
        {
          temp_a1 = ((var_s2_3 * 2) + var_s2_3) * 8;
          if (scriptSlotActive[(var_s2_3 * 2) + var_s2_3].f0 != 0)
          {
            temp_s0_4 = (var_s2_3 * 0x270) + ((u8 *) (&gRaceObjects));
            sp18[0] = (u16) (*((s16 *) (((char *) temp_s3) + 2)));
            sp18[1] = (u16) (*((s16 *) (((char *) temp_s3) + 4)));
            sp18[2] = (u16) (*((s16 *) (((char *) temp_s3) + 6)));
            transformPointByPose(temp_s0_4, *((s32 *) (((s8 *) (&D_800B8594)) + temp_a1)), sp18, sp20);
            if (gRaceMode[0] == 1)
            {
              *((s32 *) (((char *) temp_s0_4) + 0)) = (s32) (sp20[0] << 8);
              *((s32 *) (((char *) temp_s0_4) + 4)) = (s32) (sp20[1] << 8);
              *((s32 *) (((char *) temp_s0_4) + 8)) = (s32) (sp20[2] << 8);
              *((s16 *) (((char *) temp_s0_4) + 0xCE)) = 0xC00;
              if (activeScriptCount >= 5)
              {
                var_s1 = 0xC00;
                if (var_s4_2 & 1)
                {
                  *((s32 *) (((char *) temp_s0_4) + 0)) = (s32) (fixedCos12(0xC00) + (*((s32 *) (((char *) temp_s0_4) + 0))));
                  *((s32 *) (((char *) temp_s0_4) + 4)) = (s32) (fixedSin12(0xC00) + (*((s32 *) (((char *) temp_s0_4) + 4))));
                }
                else
                {
                  *((s32 *) (((char *) temp_s0_4) + 0)) = (s32) ((*((s32 *) (((char *) temp_s0_4) + 0))) - fixedCos12(var_s1));
                  *((s32 *) (((char *) temp_s0_4) + 4)) = (s32) ((*((s32 *) (((char *) temp_s0_4) + 4))) - fixedSin12(var_s1));
                }
              }
              *((s32 *) (((char *) temp_s0_4) + 0xC)) = (s32) (*((s32 *) (((char *) temp_s0_4) + 0)));
              *((s32 *) (((char *) temp_s0_4) + 0x10)) = (s32) (*((s32 *) (((char *) temp_s0_4) + 4)));
              *((s32 *) (((char *) temp_s0_4) + 0x14)) = (s32) (*((s32 *) (((char *) temp_s0_4) + 8)));
              *((s32 *) (((char *) temp_s0_4) + 0xD4)) = (s32) (((s32) (*((s32 *) (((char *) temp_s0_4) + 0)))) >> 8);
              *((s32 *) (((char *) temp_s0_4) + 0xD8)) = (s32) (((s32) (*((s32 *) (((char *) temp_s0_4) + 4)))) >> 8);
              *((s32 *) (((char *) temp_s0_4) + 0xDC)) = (s32) (((s32) (*((s32 *) (((char *) temp_s0_4) + 8)))) >> 8);
              var_s4_2 += 1;
            }
          }
        }

        cameraLeashEnabled = 0;
        {
          s32 param = *((s16 *) (((char *) temp_s3) + 8));
          startSequenceTween(sp20[0], sp20[1], sp20[2], 1, param);
        }
        return;
      }

      case 6:
        var_s2 = 0;
        temp = gRaceMode[0];
        for (; var_s2 < 8; var_s2++)
      {
        if (!scriptSlotActive[(var_s2 * 2) + var_s2].f0)
        {
          continue;
        }
        if (temp == 1)
        {
          temp_s0_4 = (var_s2 * 0x270) + ((u8 *) (&gRaceObjects));
          *((s16 *) (((char *) temp_s0_4) + 0x3C)) = (s16) (((s32) (((*((s16 *) (((char *) temp_s3) + 2))) - (*((s32 *) (((char *) temp_s0_4) + 0xD4)))) << 8)) / ((s16) (*((s16 *) (((char *) temp_s3) + 8)))));
          *((s16 *) (((char *) temp_s0_4) + 0x3E)) = (s16) (((s32) (((*((s16 *) (((char *) temp_s3) + 4))) - (*((s32 *) (((char *) temp_s0_4) + 0xD8)))) << 8)) / ((s16) (*((s16 *) (((char *) temp_s3) + 8)))));
          temp_a0 = *((s16 *) (((char *) temp_s3) + 8));
          *((s16 *) (((char *) temp_s0_4) + 0x40)) = (s16) ((((s32) (((*((s16 *) (((char *) temp_s3) + 6))) - (*((s32 *) (((char *) temp_s0_4) + 0xDC)))) << 8)) / temp_a0) - (temp_a0 * 0x64));
        }
      }

      {
        sequenceState = 3;
        sequenceCursor = -1;
        return;
      }

      case 7:
        cameraLeashEnabled = 0;
        var_a0 = (s32) (*((s16 *) (((char *) temp_s3) + 2)));
        var_a1 = (s32) (*((s16 *) (((char *) temp_s3) + 4)));
        var_a2 = (s32) (*((s16 *) (((char *) temp_s3) + 6)));
      {
        startSequenceTween(var_a0, var_a1, var_a2, 1, *((s16 *) (((char *) temp_s3) + 8)));
        return;
      }

      case 8:
        setRacerTrackProbes(&cameraState, *((s16 *) (((char *) temp_s3) + 2)), *((s16 *) (((char *) temp_s3) + 4)), *((s16 *) (((char *) temp_s3) + 6)), (s32) (*((s16 *) (((char *) temp_s3) + 8))));
        return;

      case 9:
        createEffectSpawner(*((s16 *) (((char *) temp_s3) + 2)), *((s16 *) (((char *) temp_s3) + 4)), *((s16 *) (((char *) temp_s3) + 6)));
        return;

      case 10:
        spawnScriptAdvanceNode();
        return;

      case 11:
        initCameraChannels(&cameraState, *((s16 *) (((char *) temp_s3) + 2)), *((s16 *) (((char *) temp_s3) + 4)), *((s16 *) (((char *) temp_s3) + 6)));
        return;

      case 13:
        setSequenceDelay();
        return;

      case 14:
        playSfxAtPosition(*((s16 *) (((char *) temp_s3) + 8)), 0, 0x80, 0);
        return;

      case 15:
        if (gAltSoundMode == 0)
      {
        if ((*((s16 *) (((char *) temp_s3) + 8))) != 0)
        {
          setRaceHudPageCodes();
          return;
        }
        setRaceHudPageCodesAlt();
        return;
      }
        break;

      case 16:
        if ((*((s16 *) (((char *) temp_s3) + 8))) != 0)
      {
        if (D_800B8640 != 0)
        {
          D_800B8640 = 0;
          releaseKey17Object();
          return;
        }
      }
      else
        if (D_800B8640 == 0)
      {
        D_800B8640 = 1;
        spawnSoundVariation();
      }
        break;

    }

  }
  else
  {
  }
}



