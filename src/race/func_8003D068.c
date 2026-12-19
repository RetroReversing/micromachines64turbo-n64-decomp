#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
void *getPadInput(void);
void releaseSlotFade(s16);
void updateSoundChannelVolume(s16, void *, s16);
void decrementRacerCounter(void *);
s32 atan2Angle(s32, s32);
void captureTimeBase(void);
s32 getMappedPadButtons(s32);
void recordInputSample(s32, s16, s16);
s32 readRecordedInputFrame(u16 *, u16 *);
void dispatchPlayerRacerState(void *);
void releaseSecondaryFadeIfInactive(void *);
void dispatchRacerEffectState(void *);
void drainRacerEffectState(void *);
extern u8 gAltSoundMode;
extern s8 cameraAssistSuppressed;
extern u8 D_8009400E;
extern u8 racePhysicsActive;
extern void *gameState;
extern u8 D_800AD1A0;
extern u8 inputLocked;
extern s32 D_800B28B0;
extern s32 engineSfxTable;
extern s16 D_80125284;
int abs(int);
inline static int inline_fn(s32 arg0)
{
  return arg0 & 0x2026;
}

inline static int inline_fn2(int arg0, s32 arg1)
{
  return arg0 * arg1;
}

inline static s32 inline_fn23(s32 arg0)
{
  return (s32) (arg0 << 0xC);
}

/* Per-frame player input: reads the pad (or recorded input), updates the racer's speed and steering target from the pressed buttons and stick, and applies the racer state effects. */ /* Per-frame player input: reads the pad (or recorded input), updates the racer's speed and steering target from the pressed buttons and stick, and applies the racer state effects. */ void func_8003D068(void *arg0)
{
  u16 sp10[2];
  s32 temp_a0_2;
  s32 __repair_phase_temp_a0_2;
  s32 temp_a0_3;
  s32 temp_a1;
  s32 temp_s1_2;
  s32 temp_v0_7;
  s32 temp_v0_8;
  unsigned int targetSpeed;
  s32 var_s1_2;
  s32 var_v0_7;
  s32 var_v1_2;
  s32 var_v1_3;
  s32 temp_lo;
  s32 temp_lo_2;
  s32 __repair_phase_temp_lo_2;
  s32 temp_s1;
  s32 temp_s2;
  s32 temp_s4;
  s32 temp_v0_2;
  s32 temp_v0_4;
  s32 temp_v0_5;
  s32 temp_v0_6;
  s32 temp_v1;
  s32 temp_v1_10;
  s32 temp_v1_2;
  s32 temp_v1_3;
  s32 temp_v1_4;
  s32 temp_v1_5;
  s32 temp_v1_6;
  s32 temp_v1_7;
  s32 temp_v1_9;
  s32 var_a0;
  s32 var_a0_2;
  s32 var_a1;
  s32 buttons;
  s32 hasStickInput;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v0_3;
  s32 var_v0_8;
  s32 var_v0_9;
  s32 var_v1;
  s32 temp_v1_8;
  void *temp_a0_4;
  void *temp_v0;
  hasStickInput = 0;
  if ((*((u8 *) (((char *) gameState) + 0x70))) == 9)
  {
    sp10[0] = 0;
    sp10[1] = 0;
  }
  else
  {
    temp_v0 = getPadInput() + ((*((s32 *) (((s8 *) (&engineSfxTable)) + ((*((s16 *) (((char *) arg0) + 0x216))) * 4)))) * 0x18);
    sp10[0] = *((u16 *) (((char *) temp_v0) + 0x12));
    sp10[1] = *((u16 *) (((char *) temp_v0) + 0x16));
  }
  buttons = (-(inputLocked == 0)) & getMappedPadButtons(*((s16 *) (((char *) arg0) + 0x216)));
  if (gAltSoundMode != 0)
  {
    if ((*((s16 *) (((char *) arg0) + 0x216))) == 0)
    {
      recordInputSample(buttons & 0xFFFF, (s16) sp10[0], (s16) sp10[1]);
    }
    else
    {
      buttons = readRecordedInputFrame(sp10, &sp10[1]);
    }
  }
  temp_s2 = *((s32 *) (((char *) arg0) + 0x218));
  temp_s4 = (buttons ^ temp_s2) & buttons;
  *((s32 *) (((char *) arg0) + 0x218)) = buttons;
  if ((temp_s4 & 0x1000) && (D_800AD1A0 == 0))
  {
    cameraAssistSuppressed = 1;
    captureTimeBase();
    D_800B28B0 = (s32) (*((s16 *) (((char *) arg0) + 0x216)));
  }
  if ((*((u8 *) (((char *) arg0) + 0x130))) != 0)
  {
    temp_v0_2 = (*((s32 *) (((char *) arg0) + 0x84))) - (*((s32 *) (((char *) arg0) + 0x1D8)));
    *((s32 *) (((char *) arg0) + 0x84)) = temp_v0_2;
    if (temp_v0_2 < 0)
    {
      *((s32 *) (((char *) arg0) + 0x84)) = 0;
    }
  }
  else
    if (buttons & 0xC000)
  {
    var_v0 = buttons & 0x4000;
    if (buttons & 0x8000)
    {
      temp_a0_2 = *((s32 *) (((char *) arg0) + 0x84));
      temp_v1 = *((s32 *) (((char *) arg0) + 0x1DC));
      var_v0 = buttons & 0x4000;
      if (temp_a0_2 <= temp_v1)
      {
        temp_lo = inline_fn23(temp_a0_2) / temp_v1;
        temp_a0_2 = (s32) (temp_lo * temp_lo);
        temp_lo = inline_fn2(((s32) ((temp_a0_2 / 4096) * temp_lo)) / 4096, temp_lo);
        temp_lo_2 = (0x1000 - (temp_lo / 0x1000)) * (*((s32 *) (((char *) arg0) + 0x1EC)));
        if (temp_lo_2 >= 0)
        {
          var_v0_3 = temp_lo_2;
        }
        else
        {
          var_v0_3 = temp_lo_2 + 0xFFF;
        }
        {
          s32 step;
          var_v0_3 >>= 0xC;
          step = var_v0_3 + 1;
          __repair_phase_temp_lo_2 = *((s32 *) (((char *) arg0) + 0x84));
          __repair_phase_temp_lo_2 = (s32)((u32)step - (0U - (u32)__repair_phase_temp_lo_2));
        }
        *((s32 *) (((char *) arg0) + 0x84)) = __repair_phase_temp_lo_2;
        temp_v1_2 = *((s32 *) (((char *) arg0) + 0x1DC));
        if (temp_v1_2 < __repair_phase_temp_lo_2)
        {
          *((s32 *) (((char *) arg0) + 0x84)) = temp_v1_2;
        }
        var_v0 = buttons & 0x4000;
      }
    }
    if ((buttons & 0x4000) != 0)
    {
      temp_v0_4 = (*((s32 *) (((char *) arg0) + 0x84))) - (*((s32 *) (((char *) arg0) + 0x1D8)));
      *((s32 *) (((char *) arg0) + 0x84)) = temp_v0_4;
      temp_v1_3 = *((s32 *) (((char *) arg0) + 0x1E0));
      if (temp_v0_4 < temp_v1_3)
      {
        *((s32 *) (((char *) arg0) + 0x84)) = temp_v1_3;
      }
      *((s32 *) (((char *) arg0) + 0x8C)) = 0;
    }
    else
    {
      *((s32 *) (((char *) arg0) + 0x8C)) = 0;
    }
  }
  else
  {
    var_a0 = *((s32 *) (((char *) arg0) + 0x8C));
    temp_v1_4 = ((s32) (*((s32 *) (((char *) arg0) + 0x1DC)))) / 2;
    if (temp_v1_4 < var_a0)
    {
      var_a0 = temp_v1_4;
    }
    temp_v1_5 = ((s32) (*((s32 *) (((char *) arg0) + 0x1E0)))) / 2;
    if (var_a0 < temp_v1_5)
    {
      var_a0 = temp_v1_5;
    }
    *((s32 *) (((char *) arg0) + 0x8C)) = var_a0;
    temp_v1_6 = *((s32 *) (((char *) arg0) + 0x84));
    if (var_a0 < temp_v1_6)
    {
      if (temp_v1_6 < (var_a0 + 0x10))
      {
        *((s32 *) (((char *) arg0) + 0x84)) = var_a0;
      }
      else
      {
        *((s32 *) (((char *) arg0) + 0x84)) = (s32) ((*((s32 *) (((char *) arg0) + 0x84))) - 0x10);
      }
    }
    if ((*((s32 *) (((char *) arg0) + 0x84))) < var_a0)
    {
      if ((var_a0 - 0x20) < (*((s32 *) (((char *) arg0) + 0x84))))
      {
        *((s32 *) (((char *) arg0) + 0x84)) = var_a0;
      }
      else
      {
        *((s32 *) (((char *) arg0) + 0x84)) = (s32) ((*((s32 *) (((char *) arg0) + 0x84))) + 0x20);
      }
    }
  }
  if (racePhysicsActive != 0)
  {
    __repair_phase_temp_a0_2 = *((s16 *) (((char *) arg0) + 0x234));
    temp_v1_7 = inline_fn(buttons);
    if (__repair_phase_temp_a0_2 >= 0)
    {
      releaseSlotFade(__repair_phase_temp_a0_2);
      *((s16 *) (((char *) arg0) + 0x234)) = -1;
    }
    temp_v1_7 = inline_fn(buttons);
    do {
      do {
        temp_v1_7 = temp_v1_7 != 0;
      } while (0);
    } while (0);
    targetSpeed = temp_v1_7;
    do {
      temp_v0_5 = inline_fn(temp_s2) != 0;
    } while (0);
    do {
      do {
        temp_s2 = temp_v0_5;
      } while (0);
    } while (0);
    if (temp_v1_7 & (temp_v1_7 ^ temp_v0_5))
    {
      do
      {
        do
        {
          dispatchPlayerRacerState(arg0);
        }
        while (0);
      }
      while (0);
    }
    if ((targetSpeed & 0xFF) == 0)
    {
      if (targetSpeed != temp_s2)
      {
        do
        {
          do
          {
            releaseSecondaryFadeIfInactive(arg0);
          }
          while (0);
        }
        while (0);
      }
    }
    if ((temp_s4 & 9) != 0)
    {
      temp_v1_8 = *((u16 *) (((char *) arg0) + 0x24A));
      if (temp_v1_8 == 5)
      {
        if ((*((u8 *) (((char *) arg0) + 0x260))) != 0)
        {
          do
          {
            do
            {
              drainRacerEffectState(arg0);
            }
            while (0);
          }
          while (0);
        }
      }
      else
        if (temp_v1_8 != 6)
      {
        do
        {
          do
          {
            dispatchRacerEffectState(arg0);
          }
          while (0);
        }
        while (0);
        goto block_56;
      }
    }
    else
    {
      block_56:
      ;

      ;
      ;
      ;
      ;
      ;
    }
    if (((temp_s4 & 0x10) != 0) && ((*((u8 *) (((char *) arg0) + 0x99))) != 0))
    {
      do
      {
        do
        {
          decrementRacerCounter(arg0);
        }
        while (0);
      }
      while (0);
    }
    temp_v1_9 = *((s32 *) (((char *) arg0) + 0x84));
    if ((*((s32 *) (((char *) arg0) + 0x1DC))) < temp_v1_9)
    {
      do
      {
        do
        {
          *((s32 *) (((char *) arg0) + 0x84)) = (s32) (temp_v1_9 - 0x10);
        }
        while (0);
      }
      while (0);
    }
    if ((*((s16 *) (((char *) arg0) + 0xB8))) == 0)
    {
      targetSpeed = 0;
      if (buttons & 0x200)
      {
        hasStickInput = 1;
        var_v0_7 = *((s16 *) (((char *) arg0) + 0x1E4));
        targetSpeed = -var_v0_7;
        goto block_87;
      }
      if (buttons & 0x100)
      {
        var_v0_7 = *((s16 *) (((char *) arg0) + 0x1E4));
        hasStickInput = 1;
        goto block_86;
      }
      if (D_8009400E == 1)
      {
        if ((((s16) sp10[0]) != 0) || (((s16) sp10[1]) != 0))
        {
          hasStickInput = 1;
          temp_a1 = (atan2Angle((s16) sp10[1], (s16) sp10[0]) - D_80125284) & 0xFFF;
          temp_a0_3 = temp_a1 - (*((s16 *) (((char *) arg0) + 0xCE)));
          if (temp_a0_3 == 0)
          {
            hasStickInput = 0;
            *((s16 *) (((char *) arg0) + 0xBA)) = 0;
          }
          else
            if (((((u32) (temp_a0_3 - 1)) < 0x7FFU) | (temp_a0_3 < (-0x800))) != 0)
          {
            var_v1_2 = abs(temp_a0_3);
            if (var_v1_2 < (*((s16 *) (((char *) arg0) + 0x1E4))))
            {
              *((s16 *) (((char *) arg0) + 0xBA)) = var_v1_2;
              *((s16 *) (((char *) arg0) + 0xCE)) = temp_a1;
            }
            else
            {
              do
              {
                do
                {
                  *((s16 *) (((char *) arg0) + 0xCE)) = (s16) (((u16) (*((s16 *) (((char *) arg0) + 0xCE)))) + ((u16) (*((s16 *) (((char *) arg0) + 0x1E4)))));
                }
                while (0);
              }
              while (0);
              do
              {
                do
                {
                  *((s16 *) (((char *) arg0) + 0xBA)) = (s16) ((u16) (*((s16 *) (((char *) arg0) + 0x1E4))));
                }
                while (0);
              }
              while (0);
            }
          }
          else
          {
            var_v1_3 = abs(temp_a0_3);
            if (var_v1_3 < (*((s16 *) (((char *) arg0) + 0x1E4))))
            {
              *((s16 *) (((char *) arg0) + 0xBA)) = (s16) (-var_v1_3);
              *((s16 *) (((char *) arg0) + 0xCE)) = temp_a1;
            }
            else
            {
              do
              {
                do
                {
                  *((s16 *) (((char *) arg0) + 0xCE)) = (s16) (((u16) (*((s16 *) (((char *) arg0) + 0xCE)))) - ((u16) (*((s16 *) (((char *) arg0) + 0x1E4)))));
                }
                while (0);
              }
              while (0);
              do
              {
                do
                {
                  *((s16 *) (((char *) arg0) + 0xBA)) = (s16) (-((s16) ((u16) (*((s16 *) (((char *) arg0) + 0x1E4))))));
                }
                while (0);
              }
              while (0);
            }
          }
          var_s1_2 = *((s16 *) (((char *) arg0) + 0xCE));
        }
        else
        {
          goto block_87;
        }
      }
      else
      {
        if (((s16) sp10[0]) != 0)
        {
          do
          {
            hasStickInput = 1;
            var_v0_7 = (((s16) sp10[0]) * (*((s16 *) (((char *) arg0) + 0x1E4)))) / 50;
            block_86:
            targetSpeed += var_v0_7;

          }
          while (0);
        }
        block_87:
        *((s16 *) (((char *) arg0) + 0xBA)) = targetSpeed;

        var_s1_2 = targetSpeed + (*((s16 *) (((char *) arg0) + 0xCE)));
      }
      var_v0_2 = D_8009400E == 0;
      if (var_v0_2 & (hasStickInput ^ 1))
      {
        var_a0_2 = var_s1_2 + (*((s16 *) (((char *) arg0) + 0xB4)));
        temp_v1_10 = var_a0_2 + 0xFF;
        var_v0_8 = temp_v1_10;
        if (temp_v1_10 < 0)
        {
          var_v0_8 = var_a0_2 + 0x2FE;
        }
        var_v0_8 >>= 9;
        temp_v1_10 = (s32)((u32)var_v0_8 << 9);
        temp_v0_6 = var_a0_2 - temp_v1_10;
        var_a1 = abs(temp_v0_6);
        if (var_a1 < 0x82)
        {
          if (var_a1 < 0x40)
          {
            var_a0_2 = temp_v1_10;
          }
          else
            if (var_a0_2 < temp_v1_10)
          {
            var_a0_2 += 0x40;
          }
          else
            if (temp_v1_10 < var_a0_2)
          {
            var_a0_2 -= 0x40;
          }
          var_s1_2 = var_a0_2 - (*((s16 *) (((char *) arg0) + 0xB4)));
        }
      }
      if (hasStickInput & 0xFF)
      {
        var_v0_9 = abs(*((s32 *) (((char *) arg0) + 0x84)));
        if ((var_v0_9 < 0x190) && ((!(buttons & 0xC000)) || ((*((u8 *) (((char *) arg0) + 0x130))) != 0)))
        {
          *((s32 *) (((char *) arg0) + 0x84)) = 0x190;
        }
      }
    }
    else
    {
      temp_v0_7 = ((u16) (*((s16 *) (((char *) arg0) + 0xCE)))) + 0x100;
      *((s16 *) (((char *) arg0) + 0xCE)) = temp_v0_7;
      var_s1_2 = (s16) temp_v0_7;
      *((s16 *) (((char *) arg0) + 0xBA)) = 0x100;
      do
      {
        do
        {
          updateSoundChannelVolume(*((s16 *) (((char *) arg0) + 0x238)), arg0 + 0xD4, 0x2300);
        }
        while (0);
      }
      while (0);
      temp_v0_8 = ((u16) (*((s16 *) (((char *) arg0) + 0xB8)))) - 1;
      *((s16 *) (((char *) arg0) + 0xB8)) = temp_v0_8;
      if ((temp_v0_8 << 0x10) == 0)
      {
        do
        {
          do
          {
            releaseSlotFade(*((s16 *) (((char *) arg0) + 0x238)));
          }
          while (0);
        }
        while (0);
      }
    }
    var_s1_2 += ((s16) (*((s16 *) (((char *) arg0) + 0xB6)))) / 64;
    loop_goto_1:
    {
      do
      {
        if (1)
        {
        }
        *((s16 *) (((char *) arg0) + 0xB6)) = (s16) (((*((s16 *) (((char *) arg0) + 0xB6))) << 6) / 70);
      }
      while (0);
    }

    if (0)
    {
      goto loop_goto_1;
    }
    var_s1_2 &= 0xFFF;
    *((s16 *) (((char *) arg0) + 0xCE)) = var_s1_2;
    temp_a0_4 = *((s32 **) (((char *) arg0) + 0xEC));
    if (temp_a0_4 != NULL)
    {
      *((s16 *) (((char *) temp_a0_4) + 0xC)) = var_s1_2;
    }
  }
}


