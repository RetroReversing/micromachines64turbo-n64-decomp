#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 lookupMenuSlot();
s32 getHudSlotValue();
s32 func_800577C0();
s32 setHudElementPos();
s32 drawHudText();
s32 *getHudString();
s32 drawFillRect();
s32 setMenuItemValue();
s32 setMenuHudPos(void *, s16, s32);
s32 drawMenuCursor();
s32 drawPulsingHighlight();
s32 drawHudLabelOnce();
s32 sprintf(void *, s32 *, void *);
extern s32 gameState;
extern s32 D_800BBE30;
extern s32 D_800BBE50;
extern u8 D_800BBE70;
extern s32 D_800BBE84;
extern volatile unsigned short D_800BBE86;
extern u8 D_800BBE8C;
extern u8 slotEntryPresent;
extern u8 slotEntryId3;
extern u8 slotEntryId0;
extern u8 slotEntryId1;
extern u8 slotEntryId2;
extern u8 slotCapacity;
extern u8 slotEntryCount;
extern u8 D_800BC806;
extern u8 D_800BC807;
extern u8 slotMenuIndex;
extern u8 D_800BCFB4;
extern char gSlotMenuState;
extern s16 gRacerNameBank;
extern s32 D_8022EA14;
extern s32 D_8022EA18;
extern s32 D_8022EA1C;
extern s32 D_8022EA20;
extern u32 D_80247E18;
extern s32 D_80247E1C;
extern u8 D_8025A7E0;
inline static u8 *inline_fn(int arg0, u8 *arg1)
{
  return arg0 + arg1;
}

inline static int inline_fn2(s32 arg0)
{
  return arg0 * 5;
}

/* Draws the slot-select menu HUD: the page counter, the slot rows with their values and highlights, and the confirm, back and empty-slot labels. */ void func_80241164_code_8022EED0(s32 arg0)
{
  s32 *temp_a0;
  u32 arg0_s3;
  s32 *var_a0;
  s32 *var_a0_2;
  s32 *var_a0_3;
  s32 *var_a0_4;
  s32 *var_a0_5;
  s32 *var_a1_2;
  s32 var_a2;
  s32 temp_a0_2;
  s32 temp_a2;
  s32 temp_s0_2;
  s32 __repair_phase_temp_s0_2;
  s32 temp_s0_3;
  s32 temp_s1;
  s32 temp_v0_2;
  s32 temp_v1;
  s32 temp_v1_2;
  s32 temp_v1_3;
  s32 var_a1;
  s32 var_a1_5;
  s32 var_s2;
  s32 var_v0;
  s32 var_v0_2;
  s32 temp_v0;
  u8 temp_s0;
  u8 var_s0;
  void *temp_a1;
  void *temp_s0_4;
  void *temp_s0_6;
  void *var_a1_3;
  void *var_s0_2;
  int temp;
  var_s2 = 0;
  do { arg0_s3 = arg0; } while (0);
  {
    u16 count;
    s32 *fmt;
    var_s2 = (s32) &slotMenuIndex;
    count = *(u8 *) var_s2;
    D_80247E18 = (D_80247E18 + 1) % 30;
    fmt = getHudString(0xA5);
    sprintf((u8 *) var_s2 + 0xE, fmt, count + 1);
  }
  if (gRacerNameBank == 1)
  {
    setHudElementPos(&D_800BBE50, (s16) (arg0 + 8), 0);
  }
  else
  {
    setHudElementPos(&D_800BBE50, (s16) arg0_s3, 0);
  }
  temp_a0 = ((char *) (&D_800BCFB4)) + 3;
  drawHudText(((char *) (&D_800BCFB4)) + 3, (((char *) (&D_800BCFB4)) + 3) - 0x1167, 0);
  if ((*((u8 *) (((s8 *) (&gSlotMenuState)) + 0))) == 0x16)
  {
    func_800577C0((&gSlotMenuState) - 0x126E, 0x80, 0x80, 0x80, 0, 0x1000);
    drawHudText(getHudString(0x9F), (&gSlotMenuState) - 0x126E, 0);
    return;
  }
  if ((*((u8 *) (&gSlotMenuState))) == 0x17)
  {
    func_800577C0((&gSlotMenuState) - 0x126E, 0x80, 0x80, 0x80, 0, 0x1000);
    drawHudText(getHudString(0x53), (&gSlotMenuState) - 0x126E, 0);
    return;
  }
  {
    { s32 index = slotMenuIndex; temp_v1 = index * 0x134; }
    if (((*((&D_800BC807) + temp_v1)) == 4) || ((*((&D_800BC806) + temp_v1)) == 4))
    {
      func_800577C0(&D_800BBE30, 0x80, 0x80, 0x80, 0, 0x1000);
      setHudElementPos(&D_800BBE30, (s16) arg0_s3, 0);
      drawHudText(getHudString(0x9C), &D_800BBE30, 0xFFFF);
      drawPulsingHighlight((&gSlotMenuState) - 0xC3E, (*((u8 *) (((s8 *) (&gSlotMenuState)) + 0))) == 0xE, 0x1000);
      setMenuHudPos((&gSlotMenuState) - 0xC3E, arg0_s3, 0);
      drawMenuCursor(getHudString(0x9D), (&gSlotMenuState) - 0xC3E, 0xFFFF);
      drawPulsingHighlight((&gSlotMenuState) - 0xC06, (*((u8 *) (((s8 *) (&gSlotMenuState)) + 0))) == 0xB, 0x1000);
      setMenuHudPos((&gSlotMenuState) - 0xC06, arg0_s3, 0);
      drawMenuCursor(&D_8022EA14, (&gSlotMenuState) - 0xC06, 0xFFFF);
      drawPulsingHighlight((&gSlotMenuState) - 0xC76, (*((u8 *) (((s8 *) (&gSlotMenuState)) + 0))) == 0xC, 0x1000);
      setMenuHudPos((&gSlotMenuState) - 0xC76, arg0_s3, 0);
      var_a0_2 = &D_8022EA18;
      var_a1_3 = (&gSlotMenuState) - 0xC76;
      {
        drawMenuCursor(var_a0_2, var_a1_3, 0xFFFF);
        return;
      }
    }
    arg0 = 0;
    if ((*((u8 *) (((s8 *) (&gSlotMenuState)) + 0))) != 4)
    {
      var_s0 = 0;
      if ((*((u8 *) (((s8 *) (&gSlotMenuState)) + (-0xE9)))) == 0)
      {
        s32 trackIndex = ((u8 *) (&gSlotMenuState))[-0xF5];
        temp_v1_2 = trackIndex * 0x134;
        if ((((u32) ((*((&D_800BC807) + temp_v1_2)) - 1)) < 2U) && (((*((&slotCapacity) + temp_v1_2)) == 0) || (lookupMenuSlot(*((u8 *) (((s8 *) (&gSlotMenuState)) + (-0xF5)))) < 8)))
        {
          var_s0 = 1;
        }
      }
      D_8025A7E0 = var_s0;
      arg0 = 0;
    }
    do
    {
      var_v0 = 0 << 0x18;
    }
    while (0);
    do
    {
      __repair_phase_temp_s0_2 = ((s8) arg0);
      temp_v0_2 = __repair_phase_temp_s0_2 * 0x38;
      drawFillRect(&D_80247E1C, 0, (s16) ((*((u16 *) (((u8 *) (&D_800BBE84)) + temp_v0_2))) + (arg0_s3 + 0xA0)), (s16) ((*((u16 *) (((u8 *) (&D_800BBE86)) + temp_v0_2))) + 0x79));
      temp_v1_3 = (*((u8 *) (((s8 *) (&slotMenuIndex)) + 0))) * 0x134;
      if (__repair_phase_temp_s0_2 < ((s32) (*((&slotEntryCount) + temp_v1_3))))
      {
        if (((*(((u8 *) (&slotMenuIndex)) + 0xC)) && ((temp_v0 = (__repair_phase_temp_s0_2 * 15) + temp_v1_3, (&slotEntryPresent)[temp_v0]))) || D_8025A7E0)
        {
          var_s2 = 0x7F;
        }
        else
        {
          var_s2 = 0xFF;
        }
        temp_v1 = *((u8 *) (&gSlotMenuState));
        if (temp_v1 < 0x14)
        {
          if (temp_v1 >= 0x10)
          {
            u8 *trackData;
            s32 track;
            temp_a0_2 = (((s8) arg0) * 0xF) + ((*((u8 *) (((s8 *) (&gSlotMenuState)) + (-0xF5)))) * 0x134);
            trackData = (u8 *) gameState;
            track = ((u8 *) (&gSlotMenuState))[-0xF3];
            temp_a2 = inline_fn2(track);
            temp_a1 = trackData + temp_a2;
            if ((((((&slotEntryId0)[temp_a0_2] == ((u8 *) temp_a1)[0x2929]) && ((&slotEntryId1)[temp_a0_2] == ((u8 *) temp_a1)[0x292A])) && ((&slotEntryId2)[temp_a0_2] == ((u8 *) temp_a1)[0x292B])) && ((&slotEntryId3)[temp_a0_2] == ((u8 *) temp_a1)[0x292C])) && inline_fn(track * 0x510, trackData)[0xB3])
            {
              do
              {
                var_s2 = getHudSlotValue(((u8 *) (&gSlotMenuState))[-0xF0]);
              }
              while (0);
            }
          }
        }
        var_v0_2 = ((s8) arg0);
        temp_s0_3 = var_v0_2 * 0x38;
        *((&D_800BBE8C) + temp_s0_3) = 1;
        sprintf((s32 *) (((s8 *) (&slotMenuIndex)) + 0xE), &D_8022EA1C, (&slotMenuIndex - 0x8D5) + ((*((u8 *) (((s8 *) (&slotMenuIndex)) + 0))) * 0x134) + (var_v0_2 * 0xF) + 6);
        temp_s0_4 = temp_s0_3 + (&D_800BBE70);
        setMenuItemValue(temp_s0_4, var_s2 & 0xFF);
        var_a0 = temp_s0_4;
        var_a1_5 = 0;
        if ((*((u8 *) (((s8 *) (&slotMenuIndex)) + 0xF5))) == 9)
        {
          var_a1_5 = var_v0_2 == (*((u8 *) (((s8 *) (&slotMenuIndex)) + 1)));
        }
        drawPulsingHighlight(var_a0, var_a1_5, 0x1000);
        { void *pa = inline_fn(((s8) arg0) * 0x38, &D_800BBE70);
        setMenuHudPos(pa, arg0_s3, 0);
        var_a0_3 = (s32 *) (((s8 *) (&D_800BBE70)) + 0x1147);
        drawMenuCursor(var_a0_3, pa, 0xFFFF); }
      }
      else
        if (temp_s1 = ((s8) arg0), var_a1 = (*((u8 *) (((s8 *) (&slotMenuIndex)) + 0))) * 0x134, temp_s1 < (16 - (&slotCapacity)[var_a1]))
      {
        temp_s0_2 = ((s8) arg0) * 0x38;
        do
        {
          *((&D_800BBE8C) + temp_s0_2) = 1; temp_s0_6 = temp_s0_2 + (&D_800BBE70);
          setMenuItemValue(temp_s0_6, 0x7F);
          var_a0 = temp_s0_6;
          var_a1_5 = 0;
          if ((*((u8 *) (((s8 *) (&slotMenuIndex)) + 0xF5))) == 9)
          {
            var_a1_5 = ((s8) arg0) == (*((u8 *) (((s8 *) (&slotMenuIndex)) + 1)));
          }
          drawPulsingHighlight(var_a0, var_a1_5, 0x1000);
          { void *pb = (u8 *)(((s8) arg0) * 0x38) + (s32)&D_800BBE70;
          setMenuHudPos(pb, arg0_s3, 0);
          var_a0_3 = getHudString(0x50);
          drawMenuCursor(var_a0_3, pb, 0xFFFF); }
        }
        while (0);
      }
      temp_v0 = ++arg0;
    }
    while (((s8) temp_v0) < 0x10);
    drawPulsingHighlight((&gSlotMenuState) - 0xC06, (*((u8 *) (((s8 *) (&gSlotMenuState)) + 0))) == 0xB, 0x1000);
    setMenuHudPos((&gSlotMenuState) - 0xC06, arg0_s3, 0);
    drawMenuCursor(&D_8022EA14, (&gSlotMenuState) - 0xC06, 0xFFFF);
    drawPulsingHighlight((&gSlotMenuState) - 0xC76, (*((u8 *) (((s8 *) (&gSlotMenuState)) + 0))) == 0xC, 0x1000);
    setMenuHudPos((&gSlotMenuState) - 0xC76, arg0_s3, 0);
    drawMenuCursor(&D_8022EA18, (&gSlotMenuState) - 0xC76, 0xFFFF);
    setMenuHudPos((&gSlotMenuState) - 0xC3E, arg0_s3, 0);
    if ((*((u8 *) (((s8 *) (&gSlotMenuState)) + (-0xE9)))) != 0)
    {
      if ((*((u8 *) (((u8 *) (&slotEntryCount)) + ((*((u8 *) (((s8 *) (&gSlotMenuState)) + (-0xF5)))) * 0x134)))) == 0)
      {
        if (((u32) D_80247E18) < 0xFU)
        {
          var_a0_4 = getHudString(0x51);
          {
            drawHudLabelOnce(var_a0_4, 0);
            return;
          }
        }
        var_a0_5 = getHudString(0x51);
        {
          drawHudLabelOnce(var_a0_5, 1);
          return;
        }
      }
      drawPulsingHighlight((&gSlotMenuState) - 0xC3E, (*((u8 *) (((s8 *) (&gSlotMenuState)) + 0))) == 0xE, 0x1000);
      var_a0_2 = getHudString(0xA2);
      var_a1_3 = (&gSlotMenuState) - 0xC3E;
      drawMenuCursor(var_a0_2, var_a1_3, 0xFFFF);
      return;
    }
    if (D_8025A7E0 != 0)
    {
      if (((u32) D_80247E18) < 0xFU)
      {
        var_a0_5 = &D_8022EA20;
        drawHudLabelOnce(var_a0_5, 1);
        return;
      }
      var_a0_4 = &D_8022EA20;
      drawHudLabelOnce(var_a0_4, 0);
      return;
    }
    sprintf((s32 *) (((s8 *) (&slotMenuIndex)) + 0xE), getHudString(0x52), (void *) (*((u8 *) (((u8 *) (&slotCapacity)) + ((*((u8 *) (((s8 *) (&slotMenuIndex)) + 0))) * 0x134)))));
    var_a0 = (s32 *) (((s8 *) (&slotMenuIndex)) + 0xE);
    var_a1_2 = (&slotMenuIndex) - 0xB35;
    var_a2 = 0xFFFF;
    goto block_58;
  }
  func_800577C0((&gSlotMenuState) - 0x126E, 0x80, 0x80, 0x80, 0, 0x1000);
  var_a0 = getHudString(0x53);
  var_a2 = 0;
  var_a1_2 = (&gSlotMenuState) - 0x126E;
  block_58:
  drawHudText(var_a0, var_a1_2, var_a2);

}


