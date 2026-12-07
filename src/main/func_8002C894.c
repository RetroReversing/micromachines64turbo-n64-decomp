#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern char padInputTable[];
typedef struct 
{
  s32 w[2];
} __repair_words2;
/* Updates one racer slot: copies its input entry, clamps the velocity to +/-50, and sets the slot's flag bits for large forward and side motion. */ void func_8002C894(s32 racerIndex)
{
  char clampLow;
  short clampHigh;
  s32 absForward;
  s32 absSideMax;
  s32 var_v0_7;
  s32 var_v0_9;
  s32 __repair_var_v1_1;
  s32 absSide;
  s32 var_v1_3;
  s32 var_v1_4;
  u16 var_v0_10;
  u16 var_v0_4;
  u16 var_v0_8;
  void *inputEntry;
  void *slot;
  void *slotState;
  void *velocity;
  slot = (racerIndex * 0x18) + padInputTable;
  inputEntry = (racerIndex * 0x10) + (padInputTable + 0x80);
  *((u16 *) (((s8 *) slot) + 0)) = (u16) (*((u16 *) (((s8 *) slot) + 2)));
  if ((*((u16 *) (((s8 *) inputEntry) + 0xE))) == 0xFFFF)
  {
    *((u16 *) (((s8 *) slot) + 2)) = 0U;
  }
  else
  {
    *((u16 *) (((s8 *) slot) + 2)) = (u16) (*((u16 *) (((s8 *) inputEntry) + 0xE)));
  }
  *((u16 *) (((s8 *) slot) + 4)) = (u16) (*((u16 *) (((s8 *) inputEntry) + 4)));
  *((u16 *) (((s8 *) slot) + 6)) = (u16) (*((u16 *) (((s8 *) inputEntry) + 6)));
  *((u16 *) (((s8 *) slot) + 8)) = (u16) (*((u16 *) (((s8 *) inputEntry) + 8)));
  *((u16 *) (((s8 *) inputEntry) + 0xE)) = 0xFFFFU;
  *((u16 *) (((s8 *) inputEntry) + 4)) = 0U;
  *((u16 *) (((s8 *) inputEntry) + 6)) = 0U;
  *((u16 *) (((s8 *) inputEntry) + 8)) = 0U;
  slotState = (racerIndex * 0x18) + padInputTable;
  velocity = (racerIndex * 8) + (padInputTable + 0x60);
  if (((u32) (*((u32 *) (((s8 *) padInputTable) + 0xC8)))) >= 2U)
  {
    *((s32 *) (((s8 *) velocity) + 0)) = (s32) (((s32) (*((s32 *) (((s8 *) velocity) + 0)))) / ((s32) (*((u32 *) (((s8 *) padInputTable) + 0xC8)))));
    *((s32 *) (((s8 *) velocity) + 4)) = (s32) (((s32) (*((s32 *) (((s8 *) velocity) + 4)))) / ((s32) (*((u32 *) (((s8 *) padInputTable) + 0xC8)))));
  }
  clampLow = 0x32;
  if ((*((s32 *) (((s8 *) velocity) + 0))) >= 0x33)
  {
    *((s32 *) (((s8 *) velocity) + 0)) = clampLow;
  }
  else
    if (clampLow = -0x32, ((*((s32 *) (((s8 *) velocity) + 0))) < (-0x32)) != 0)
  {
    *((s32 *) (((s8 *) velocity) + 0)) = clampLow;
  }
  clampHigh = 0x32;
  if ((*((s32 *) (((s8 *) velocity) + 4))) >= 0x33)
  {
    *((s32 *) (((s8 *) velocity) + 4)) = clampHigh;
  }
  else
    if (clampHigh = -0x32, ((*((s32 *) (((s8 *) velocity) + 4))) < (-0x32)) != 0)
  {
    *((s32 *) (((s8 *) velocity) + 4)) = clampHigh;
  }
  *((__repair_words2 *) (((s8 *) slotState) + 0x10)) = *((__repair_words2 *) (((s8 *) velocity) + 0x0));
  *((u16 *) (((s8 *) slotState) + 0xA)) = 0U;
  __repair_var_v1_1 = *((s32 *) (((s8 *) velocity) + 4));
  if (__repair_var_v1_1 >= 0x15)
  {
    if (!((*((u16 *) (((s8 *) slotState) + 0xC))) & 1))
    {
      if (__repair_var_v1_1 < 0)
      {
        __repair_var_v1_1 = -__repair_var_v1_1;
      }
      absForward = *((s32 *) (((s8 *) velocity) + 0));
      if (absForward < 0)
      {
        absForward = -absForward;
      }
      if ((__repair_var_v1_1 = __repair_var_v1_1 < absForward) == 0)
      {
        *((u16 *) (((s8 *) slotState) + 0xA)) = 1U;
      }
    }
    var_v0_4 = (*((u16 *) (((s8 *) slotState) + 0xC))) | 1;
  }
  else
  {
    var_v0_4 = (*((u16 *) (((s8 *) slotState) + 0xC))) & 0xFFFE;
  }
  do
  {
    *((u16 *) (((s8 *) slotState) + 0xC)) = var_v0_4;
    absSide = *((s32 *) (((s8 *) velocity) + 4));
    if (absSide < (-0x14))
    {
      if (!((*((volatile u16 *) (((s8 *) slotState) + 0xC))) & 2))
      {
        if (absSide < 0)
        {
          absSide = -absSide;
        }
        absSideMax = *((s32 *) (((s8 *) velocity) + 0));
        if (absSideMax < 0)
        {
          absSideMax = -absSideMax;
        }
        if ((absSide = absSide < absSideMax, absSide) == 0)
        {
          *((u16 *) (((s8 *) slotState) + 0xA)) |= 2;
        }
      }
      *((u16 *) (((s8 *) slotState) + 0xC)) = (*((u16 *) (((s8 *) slotState) + 0xC))) | 2;
    }
    else
    {
      *((u16 *) (((s8 *) slotState) + 0xC)) = (*((u16 *) (((s8 *) slotState) + 0xC))) & 0xFFFD;
    }
    var_v1_3 = *((s32 *) (((s8 *) velocity) + 0));
    if (var_v1_3 < (-0x14))
    {
      if (!((*((u16 *) (((s8 *) slotState) + 0xC))) & 4))
      {
        do
        {
          if (var_v1_3 < 0)
          {
            var_v1_3 = -var_v1_3;
          }
        }
        while (0);
        var_v0_7 = *((s32 *) (((s8 *) velocity) + 4));
        if (var_v0_7 < 0)
        {
          var_v0_7 = -var_v0_7;
        }
        if ((var_v1_3 = var_v1_3 < var_v0_7, var_v1_3) == 0)
        {
          *((u16 *) (((s8 *) slotState) + 0xA)) |= 4;
        }
      }
      var_v0_8 = (*((u16 *) (((s8 *) slotState) + 0xC))) | 4;
    }
    else
    {
      var_v0_8 = (*((u16 *) (((s8 *) slotState) + 0xC))) & 0xFFFB;
    }
    *((u16 *) (((s8 *) slotState) + 0xC)) = var_v0_8;
    var_v1_4 = *((s32 *) (((s8 *) velocity) + 0));
  }
  while (0);
  if (var_v1_4 >= 0x15)
  {
    if (!((*((u16 *) (((s8 *) slotState) + 0xC))) & 8))
    {
      if (var_v1_4 < 0)
      {
        var_v1_4 = -var_v1_4;
      }
      var_v0_9 = *((s32 *) (((s8 *) velocity) + 4));
      if (var_v0_9 < 0)
      {
        var_v0_9 = -var_v0_9;
      }
      if ((var_v1_4 = var_v1_4 < var_v0_9) == 0)
      {
        *((u16 *) (((s8 *) slotState) + 0xA)) |= 8;
      }
    }
    var_v0_10 = (*((u16 *) (((s8 *) slotState) + 0xC))) | 8;
  }
  else
  {
    var_v0_10 = (*((u16 *) (((s8 *) slotState) + 0xC))) & 0xFFF7;
  }
  *((u16 *) (((s8 *) slotState) + 0xC)) = var_v0_10;
  *((s32 *) (((s8 *) velocity) + 0)) = 0;
  *((s32 *) (((s8 *) velocity) + 4)) = 0;
}


