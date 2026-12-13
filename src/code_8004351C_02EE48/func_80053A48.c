#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 spaceScriptSlotTimers();
s32 transformPointByPose();
extern u8 gAltSoundMode;
extern char D_80095ED0[];
extern char D_800964E8[];
extern s32 scriptTimerStep;
extern char scriptSlotTimers[];
extern char scriptSlotActive[];
extern char scriptSlotSourceId[];
extern char scriptSlotParamX[];
extern char scriptSlotParamY[];
extern char scriptSlotParamZ[];
extern char D_800B8594[];
extern char data_802081A8[];
extern char gRaceObjects[];
inline static s8 *inline_fn(s16 *arg0)
{
  return (s8 *) arg0;
}

/* Runs one object's script: applies each command from the script list (initial
   placement, table setup, velocity) until its end marker, then records the
   script's timing in the slot table. */
void func_80053A48(s16 objIndex, s32 scriptId)
{
  s32 __repair_phase___index_D_800B8594;

  u16 inputVec[3];
  s32 outVec[4];
  s16 sp2E;
  u16 sp36;
  s32 a0x;
  s32 key;
  s16 *temp_s1;
  s16 temp_a0;
  s16 temp_v0;
  s16 temp_v1;
  s32 var_s4;

  s32 temp_v1_2;
  s32 var_s2;

  s32 var_v0;
  void *temp_s0;
  int temp;
  int temp2;
  sp2E = objIndex;
  sp36 = (scriptId & 0xFFFF);
  var_s2 = 0;
  do
  {
    do
    {
      var_s4 = *((s16 *) (D_800964E8 + (((s32) ((scriptId & 0xFFFF) << 0x10)) >> 0xF)));
    }
    while (0);
  }
  while (0);
  key = objIndex;
  var_v0 = var_s4 * 4;
  do
  {
    temp_s1 = (var_s4 * 10) + D_80095ED0;
    temp_v1 = *((s16 *) (inline_fn(temp_s1) + 0));
    var_s4 += 1;
    switch (temp_v1)
    {
      case 2:
        { u8 *bp = gRaceObjects; temp_s0 = bp + key * 0x270; }
        *((s32 *) (inline_fn(temp_s0) + 0)) = (s32) ((*((s16 *) (inline_fn(temp_s1) + 2))) << 8);
        *((s32 *) (inline_fn(temp_s0) + 4)) = (s32) ((*((s16 *) (inline_fn(temp_s1) + 4))) << 8);
        *((s32 *) (inline_fn(temp_s0) + 8)) = (s32) ((*((s16 *) (inline_fn(temp_s1) + 6))) << 8);
        *((s32 *) (inline_fn(temp_s0) + 0xC)) = (s32) (*((s32 *) (inline_fn(temp_s0) + 0)));
        *((s32 *) (inline_fn(temp_s0) + 0x10)) = (s32) (*((s32 *) (inline_fn(temp_s0) + 4)));
        *((s32 *) (inline_fn(temp_s0) + 0x14)) = (s32) (*((s32 *) (inline_fn(temp_s0) + 8)));
        *((s32 *) (inline_fn(temp_s0) + 0xD4)) = (s32) (((s32) (*((s32 *) (inline_fn(temp_s0) + 0)))) >> 8);
        *((s32 *) (inline_fn(temp_s0) + 0xD8)) = (s32) (((s32) (*((s32 *) (inline_fn(temp_s0) + 4)))) >> 8);
        *((s32 *) (inline_fn(temp_s0) + 0xDC)) = (s32) (((s32) (*((s32 *) (inline_fn(temp_s0) + 8)))) >> 8);
        *((u16 *) (inline_fn(temp_s0) + 0xCE)) = (u16) (*((u16 *) (inline_fn(temp_s1) + 8)));
        break;

      case 3:
        var_v0 = key * 0x18;
        *((s16 *) (scriptSlotParamX + var_v0)) = (u16) (*((s16 *) (inline_fn(temp_s1) + 2)));
        *((s16 *) (scriptSlotParamY + var_v0)) = (u16) (*((s16 *) (inline_fn(temp_s1) + 4)));
        *((s16 *) (scriptSlotParamZ + var_v0)) = (u16) (*((s16 *) (inline_fn(temp_s1) + 6)));
        break;

      case 5:
        { u8 *bp = data_802081A8; temp_s0 = bp + key * 0x270; }
        inputVec[0] = (u16) (*((s16 *) (inline_fn(temp_s1) + 2)));
        inputVec[1] = (u16) (*((s16 *) (inline_fn(temp_s1) + 4)));
        inputVec[2] = (u16) (*((s16 *) (inline_fn(temp_s1) + 6)));
        __repair_phase___index_D_800B8594 = key * 0x18;
        transformPointByPose(temp_s0, *(s32 *)(D_800B8594 + __repair_phase___index_D_800B8594), inputVec, outVec);
        *((s32 *) (inline_fn(temp_s0) + 0)) = (s32) (outVec[0] << 8);
        *((s32 *) (inline_fn(temp_s0) + 4)) = (s32) (outVec[1] << 8);
        *((s32 *) (inline_fn(temp_s0) + 8)) = (s32) (outVec[2] << 8);
        *((s32 *) (inline_fn(temp_s0) + 0xC)) = (s32) (*((s32 *) (inline_fn(temp_s0) + 0)));
        *((s32 *) (inline_fn(temp_s0) + 0x10)) = (s32) (*((s32 *) (inline_fn(temp_s0) + 4)));
        *((s32 *) (inline_fn(temp_s0) + 0x14)) = (s32) (*((s32 *) (inline_fn(temp_s0) + 8)));
        *((s32 *) (inline_fn(temp_s0) + 0xD4)) = (s32) (((s32) (*((s32 *) (inline_fn(temp_s0) + 0)))) >> 8);
        *((s32 *) (inline_fn(temp_s0) + 0xD8)) = (s32) (((s32) (*((s32 *) (inline_fn(temp_s0) + 4)))) >> 8);
        *((s32 *) (inline_fn(temp_s0) + 0xDC)) = (s32) (((s32) (*((s32 *) (inline_fn(temp_s0) + 8)))) >> 8);
        *((s16 *) (inline_fn(temp_s0) + 0xCE)) = 0xC00;
        var_s2 += (s16) (*((u16 *) (inline_fn(temp_s1) + 8)));
        break;

      case 0:
        var_s2 += (s16) (*((u16 *) (inline_fn(temp_s1) + 8)));
        break;

      case 6:
        temp_s0 = (key * 0x270) + gRaceObjects;
        temp2 = key * 0x18;
        *((s16 *) (scriptSlotParamX + temp2)) = (s16) (((temp_s1[1] - *(s32 *)(inline_fn(temp_s0) + 0xD4)) << 8) / temp_s1[4]);
        *((s16 *) (scriptSlotParamY + temp2)) = (s16) (((temp_s1[2] - *(s32 *)(inline_fn(temp_s0) + 0xD8)) << 8) / temp_s1[4]);
        temp_a0 = temp_s1[4];
        *((s16 *) (scriptSlotParamZ + temp2)) = (((temp_s1[3] - *(s32 *)(inline_fn(temp_s0) + 0xDC)) << 8) / temp_a0) - (temp_a0 * 0x64);
        break;

    case 1:
        var_s2 += (s16) (*((u16 *) (inline_fn(temp_s1) + 8)));
        break;

    case 4:
        var_s2 += (s16) (*((u16 *) (inline_fn(temp_s1) + 8)));
        break;

    case 7:
        var_s2 += (s16) (*((u16 *) (inline_fn(temp_s1) + 8)));
        break;

    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        break;

    }

    temp_v0 = *((s16 *) (inline_fn(temp_s1) + 0));
    var_v0 = var_s4 * 4;
  }
  while ((temp_v0 != 3) & (temp_v0 != 6));
  var_s4 = 0;
  {
  s32 source_id = (s16)sp36;
  s32 video_base = scriptTimerStep;
scan_repeat:
  {
    temp_v1_2 = ((var_s4 * 2) + var_s4) * 8;
    if (((*(scriptSlotActive + temp_v1_2)) != 0) && ((*((s16 *) (scriptSlotSourceId + temp_v1_2))) == source_id))
    {
      if ((var_s2 - video_base) < (*((s32 *) (scriptSlotTimers + temp_v1_2))))
      {
        s32 slot_value = (*((s32 *) (scriptSlotTimers + temp_v1_2)));
        var_s2 = slot_value + video_base;
      }
    }
    if (++var_s4 < 8) goto scan_repeat;
  }
  }

  *((s32 *) (scriptSlotTimers + (((s16) ((u16) sp2E)) * 0x18))) = var_s2;
  if (((((u32) ((sp36 - 0xB) & 0xFFFF)) < 2U) & (((s16) ((u16) sp2E)) == 0)) && (gAltSoundMode == 0))
  {
    spaceScriptSlotTimers((s16) sp36);
  }
}
