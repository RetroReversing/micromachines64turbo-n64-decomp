#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 isMenuAnimRunning(u8);
s16 getHudSlotValue(u8);
s32 setHudElementPos(void *, s16, s16);
s32 drawHudText(s32 *, void *, s32);
s32 copyStringReplacingControlChars(s32, void *);
s32 formatRaceTime(s32, void *);
s32 getRaceResultValue();
s32 copyString(s32 *, s32 *);
s32 drawHudSprite(s16, s16, s32, s32, s32, s32, s32);
s32 updateMenuTransition();
s32 getHudTableValue(u8);
s32 *getMenuSelectionLimit(u8);
s32 *getHudString(s32);
s32 lookupHudGroupEntry(s32, s32);
s32 buildRacerNameList(void *, s32);
s32 formatRacerStatusText(void *, s32);
s32 updateRaceHudMenu();
s32 drawHudPanel(u8, s16, s16);
s32 sprintf();
extern u8 D_8009328D;
extern void *gameState;
extern s32 D_800CDFFC;
extern s32 D_800CE008;
extern s32 D_800CE014;
extern s32 D_800CE028;
extern s32 D_800CE034;
extern s32 D_800CE044;
extern s32 D_800CE04C;
extern s16 gRacerNameBank;
extern u8 playerHudAssetIndex;
extern u16 D_80107ED2;
extern s32 D_80107ED4;
extern s32 D_80107F50;
extern s32 D_80107FCC;
extern s32 D_80108048;
extern u16 D_801080C6;
extern u16 D_801080C8;
extern u8 hudFoundGroupIndex;
extern s32 hudFoundEntry;
extern s8 hudGroupPosA;
extern u8 hudGroupPosB;
extern u8 D_801080D7;
extern void *raceHudBase;
extern s32 D_801083DC;
inline static int inline_fn(u8 arg0)
{
  return arg0 != 0;
}

/* Draws the race HUD info block each frame: lays out the position elements and panel, draws the racer name and status text for the current race state, and returns 1 once no HUD animations are still running. */ s32 func_800EE494(void)
{
  u8 sp20[0x20];
  u8 sp40[0x68];
  u8 spA8[0x68];
  s32 *temp_s0_2;
  s32 *temp_s0_3;
  s32 *temp_s0_4;
  s32 *temp_s0_5;
  s32 *var_a1;
  s32 var_a0_2;
  s32 var_a0_4;
  s32 var_a0_5;
  s32 var_a0_8;
  s32 temp_s0;
  unsigned int temp_t0;
  s16 temp_v0;
  s16 var_a0;
  s32 temp_a0;
  s16 temp_v1_3;
  s32 var_a0_6;
  s32 var_a2;
  s32 var_a3;
  s32 var_s0;
  s32 var_s0_2;
  s32 var_s1;
  s32 var_v0;
  u16 temp_v1;
  u8 temp_v1_4;
  u8 temp_v1_5;
  int temp;
  s16 temp2;
  temp_v1_3 = getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x88C)));
  temp_v0 = getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x88D)));
  setHudElementPos(raceHudBase + 0xA8, temp_v0, 0);
  setHudElementPos(raceHudBase + 0xC8, 0, temp_v0);
  setHudElementPos(raceHudBase + 0xE8, -temp_v0, (s16) ((D_80107ED2 + 0xA0) - D_801080C6));
  setHudElementPos(raceHudBase + 0x108, -temp_v0, (s16) ((D_80107ED2 + 0xA0) - D_801080C8));
  setHudElementPos(raceHudBase + 0x128, temp_v0, (s16) ((D_80107ED2 + 0xA0) - D_801080C6));
  setHudElementPos(raceHudBase + 0x148, temp_v0, (s16) ((D_80107ED2 + 0xA0) - D_801080C8));
  temp2 = 0x3C - temp_v1_3;
  drawHudPanel(playerHudAssetIndex, temp2, (s16) (0x28 - (temp_v1_3 / 2)));
  if (inline_fn(*((u8 *) (((char *) raceHudBase) + 0x893))))
  {
    temp_s0 = getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x890)));
    temp_t0 = getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x88F)));
    temp_v1 = *((u16 *) (((char *) raceHudBase) + 0x898));
    if (temp_v1 < 0x16U)
    {
      switch (temp_v1)
      {
        case 1:
          goto switch_1_1;

        case 2:
          goto switch_1_2;

        case 3:
          goto switch_1_3;

        case 4:
          goto switch_1_4;

        case 5:
          goto switch_1_5;

        case 6:
          goto switch_1_6;

        case 7:
          goto switch_1_7;

        case 8:
          goto switch_1_8;

        case 9:
          goto switch_1_9;

        case 10:
          goto switch_1_10;

        case 11:
          goto switch_1_11;

        case 13:
          goto switch_1_13;

        case 14:
          goto switch_1_14;

        case 15:
          goto switch_1_15;

        case 0:

        case 18:

        case 19:

        case 21:
          var_a3 = hudGroupPosA; { s32 h = temp_v1_3; s32 w = h + 0x20; var_s1 = var_a3 = var_a3 - w; }
          var_a2 = (s8) hudGroupPosB;
          { s32 temp_v1_2 = temp_v1_3 / 2;
        {
          s32 adjustment = temp_v1_2 - 0x10;
          var_a2 += adjustment;
        }
          var_s0 = (s8) hudGroupPosB;
          { s32 t = temp_s0 - 0x10; var_s0 += t; }
          var_s0 += temp_v1_2;
          } goto block_6;

        case 12:

        case 16:

        case 17:

        case 20:
          var_a3 = hudGroupPosA; { s32 h = temp_v1_3; s32 w = h + 0x20; var_s1 = var_a3 = var_a3 - w; }
          var_a2 = (s8) hudGroupPosB;
          { s32 temp_v1_2 = temp_v1_3 / 2;
        {
          s32 adjustment = temp_v1_2 + 0x10;
          var_a2 -= adjustment;
        }
          var_s0 = (s8) hudGroupPosB;
          { s32 t = temp_s0 - 0x10; var_s0 += t; }
          var_s0 -= temp_v1_2;
          } goto block_6;

      }

    }
    else
    {
      switch_1_1:
      switch_1_2:
      switch_1_3:
      switch_1_4:
      switch_1_5:
      switch_1_6:
      switch_1_7:
      switch_1_8:
      switch_1_9:
      switch_1_10:
      switch_1_11:
      switch_1_13:
      switch_1_14:
      switch_1_15:
      var_s1 = var_a3 = hudGroupPosA - 0x20;














      var_a2 = ((s8) hudGroupPosB) - 0x10;
      var_s0 = ((s8) hudGroupPosB) - ((~(temp_s0 - 0x10)) + 1);
      block_6:
      if (temp_t0 == 0x1000)
      {
        drawHudSprite((s16) (var_a3 + 0xA0), (s16) (var_a2 + 0x78), 0x40, 0x30, ((s32 *) (&D_80107FCC))[playerHudAssetIndex], ((s32 *) (&D_80108048))[playerHudAssetIndex], 0xFF);
      }
      drawHudSprite((s16) (var_s1 + 0xA0), (s16) (var_s0 + 0x78), 0x40, 0x30, ((s32 *) (&D_80107ED4))[playerHudAssetIndex], ((s32 *) (&D_80107F50))[playerHudAssetIndex], 0xFF);
      goto block_9;
    }
  }
  else
  {
    block_9:
    D_801080D7 = updateMenuTransition();

    if (inline_fn(*((u8 *) (((char *) raceHudBase) + 0x894))))
    {
      *((s8 *) (((char *) raceHudBase) + 0xD0)) = 0;
      {
        s32 offset = lookupHudGroupEntry(hudFoundGroupIndex, ((u8 *) (&hudFoundEntry))[hudFoundGroupIndex]);
        offset = offset * 5; offset <<= 2;
        copyStringReplacingControlChars(*((s32 *) (((u8 *) (&D_801083DC)) + offset)), raceHudBase + 6);
      }
      drawHudText(raceHudBase + 6, raceHudBase + 0xC8, 1);
      *((s8 *) (((char *) raceHudBase) + 0xD0)) = 1;
      if (updateRaceHudMenu() & 0xFF)
      {
        *((u8 *) (((char *) raceHudBase) + 0x894)) = 0U;
      }
    }
    else
    {
      var_a0_2 = 0x22;
      if ((D_8009328D == 0) && ((((*((u8 *) (((char *) gameState) + 0x70))) == 7) || ((temp_a0 = (*((s32 *) (((char *) gameState) + 0x70))) & 0xFFFF0000, ((((u32) temp_a0) ^ 0x04010000) < 1U) | ((((u32) temp_a0) ^ 0x06010000) < 1U)))) || ((temp_a0 == 0x06020000) || ((var_a0_2 = 0x5B, 0)))))
      {
        *((s8 *) (((char *) raceHudBase) + 0xE7)) = 0;
        switch (gRacerNameBank)
        {
          case 0:
            copyString((s32 *) sp20, &D_800CDFFC);
            break;

          case 1:
            copyString((s32 *) sp20, &D_800CE008);
            break;

          case 2:
            copyString((s32 *) sp20, &D_800CE014);
            break;

          case 3:
            copyString((s32 *) sp20, &D_800CE028);
            break;

          default:
            copyString((s32 *) sp20, &D_800CE034);
            break;

        }

        drawHudText(sp20, raceHudBase + 0xC8, 1);
        *((s8 *) (((char *) raceHudBase) + 0xE7)) = 1;
      }
      else
      {
        drawHudText(getHudString(var_a0_2), raceHudBase + 0xC8, 1);
      }
      if (inline_fn(D_8009328D))
      {
        drawHudText(getHudString(0x22), raceHudBase + 0xA8, 1);
      }
      else
      {
        if ((*((u8 *) (((char *) gameState) + 0x70))) != 8)
        {
          buildRacerNameList(raceHudBase + 6, 0);
          drawHudText(raceHudBase + 6, raceHudBase + 0xE8, 1);
          formatRacerStatusText(raceHudBase + 6, 0);
          drawHudText(raceHudBase + 6, raceHudBase + 0x108, 1);
          buildRacerNameList(raceHudBase + 6, 1);
          drawHudText(raceHudBase + 6, raceHudBase + 0x128, 1);
          formatRacerStatusText(raceHudBase + 6, 1);
          drawHudText(raceHudBase + 6, raceHudBase + 0x148, 1);
        }
        temp_v1_4 = *((u8 *) (((char *) gameState) + 0x70));
        switch (temp_v1_4)
        {
          case 7:
            switch_1_29:
          var_a0_4 = 0x2E;

            sprintf(raceHudBase + 6, getHudString(var_a0_4), (s32 *) (*((u8 *) (((char *) gameState) + 0x6E))));
            break;

          case 1:
            switch_1_23:
          var_a0_5 = 0x23;

            temp_s0_2 = getHudString(var_a0_5);
            sprintf(raceHudBase + 6, &D_800CE044, temp_s0_2, getHudTableValue(*((u8 *) (((char *) gameState) + 0x2950))));
            break;

          case 0:
            switch_1_22:
          var_a0_5 = 0x24;

            temp_s0_2 = getHudString(var_a0_5);
            sprintf(raceHudBase + 6, &D_800CE044, temp_s0_2, getHudTableValue(*((u8 *) (((char *) gameState) + 0x2950))));
            break;

          case 3:

          case 4:
            switch_1_25:
          switch_1_26:
          if ((*((u8 *) (((char *) gameState) + 0x6F))) == 1)
          {
            var_a0_6 = *((s32 *) (((char *) (gameState + ((*((u8 *) (((char *) gameState) + 0x72))) << 6))) + 0x2A00));
            formatRaceTime(var_a0_6, raceHudBase + 0x6A);
          }
          else
          {
            var_a0_6 = *((s32 *) (((char *) (gameState + ((*((u8 *) (((char *) gameState) + 0x72))) << 6))) + 0x2A10));
            formatRaceTime(var_a0_6, raceHudBase + 0x6A);
          }


            temp_v1_5 = *((u8 *) (((char *) gameState) + 0x70));
            switch (temp_v1_5)
          {
            case 3:
              sprintf(raceHudBase + 6, getHudString(0x26), (s32 *) (*((u8 *) (((char *) gameState) + 0x6E))), *((u8 *) (((char *) gameState) + 0x6F)), raceHudBase + 0x6A);
              break;

            case 4:
              temp_s0_3 = getHudString(0x27);
              sprintf(raceHudBase + 6, temp_s0_3, (s32 *) (*((u8 *) (((char *) gameState) + 0x6E))), getHudTableValue(*((u8 *) (((char *) gameState) + 0x2950))), (void *) (*((u8 *) (((char *) gameState) + 0x6F))), raceHudBase + 0x6A);
              break;

          }

            break;

          case 2:
            switch_1_24:
          formatRaceTime(getRaceResultValue(), raceHudBase + 0x6A);

            temp_s0_4 = getHudString(0x6D);
            sprintf(raceHudBase + 6, temp_s0_4, getHudTableValue(*((u8 *) (((char *) gameState) + 0x2950))), *((u8 *) (((char *) gameState) + 0x6F)), raceHudBase + 0x6A);
            break;

          case 11:
            switch_1_33:
          if ((*((u8 *) (((char *) gameState) + 0x6F))) == 1)
          {
            formatRaceTime(*((s32 *) (((char *) (gameState + ((*((u8 *) (((char *) gameState) + 0x72))) << 6))) + 0x2A20)), raceHudBase + 0x6A);
          }
          else
          {
            formatRaceTime(*((s32 *) (((char *) (gameState + ((*((u8 *) (((char *) gameState) + 0x72))) << 6))) + 0x2A30)), raceHudBase + 0x6A);
          }

            sprintf(raceHudBase + 6, getHudString(0x29), (s32 *) (*((u8 *) (((char *) gameState) + 0x6F))), raceHudBase + 0x6A);
            break;

          case 5:
            switch_1_27:
            if ((*((u8 *) (((char *) gameState) + 0x71))) == 2)
          {
            sprintf(raceHudBase + 6, getHudString(0x2A), (s32 *) (*((u8 *) (((char *) gameState) + 0x6E))));
          }
            else
          {
            sprintf(raceHudBase + 6, getHudString(0x2B), (s32 *) (*((u8 *) (((char *) gameState) + 0x6E))));
          }
            break;

          case 6:
            switch_1_28:
            { u8 *buf;
            if ((*((u8 *) (((char *) gameState) + 0x71))) == 2) sprintf(buf = sp40, getHudString(0x2C), (s32 *) (*((u8 *) (((char *) gameState) + 0x6E)))); else sprintf(buf = sp40, getHudString(0x2D), (s32 *) (*((u8 *) (((char *) gameState) + 0x6E))));
            temp_s0_5 = getHudString(0x71);
            sprintf(spA8, temp_s0_5, getMenuSelectionLimit(*((u8 *) (((char *) gameState) + 0x2950))));
            sprintf(raceHudBase + 6, &D_800CE04C, buf, spA8, getHudTableValue(*((u8 *) (((char *) gameState) + 0x2950))));
            }
            break;

          case 9:
            switch_1_31:
          var_a0_4 = 0x2F;

            sprintf(raceHudBase + 6, getHudString(var_a0_4), (s32 *) (*((u8 *) (((char *) gameState) + 0x6E))));
            break;

          default:
            switch_1_30:
          switch_1_32:
          *((s8 *) (((char *) raceHudBase) + 6)) = 0;


            break;

        }

        drawHudText(raceHudBase + 6, raceHudBase + 0xA8, 1);
      }
    }
  }
  var_s0_2 = 0;
  if (D_801080D7 != 0)
  {
    var_v0 = 0;
    if (!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0x88C))) & 0xFF))
    {
      var_v0 = 0;
      if (!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0x890))) & 0xFF))
      {
        var_v0 = 0;
        if (!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0x88F))) & 0xFF))
        {
          var_s0_2 = (*((u8 *) (((char *) raceHudBase) + 0x894))) == 0;
          var_v0 = var_s0_2;
        }
      }
    }
  }
  else
  {
    var_v0 = var_s0_2;
  }
  return var_v0;
}

