#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 setPendingSegmentGroup();
s32 updateSegmentGroup();
s32 fillRaceObjectRecords();
s32 initAssetHeaps();
s32 initRacerAssetHeapCursor();
s32 loadRacerAssetBuffers();
s32 resetSlotsAndForward();
s32 startMenuAnim();
s32 resetHudSlotStates();
s32 initHudPanel();
s32 getRacerPlace();
s32 randomRoll32000();
s32 resetRaceTransitionState();
s32 initEffectSlotPool();
s32 startMenuTransition();
s32 updateRaceSoundStub();
s32 refreshRaceHudState();
s32 isRaceEndState();
s32 startRaceHudMenuAnims();
s32 refreshRaceDisplayIfVisible();
s32 layoutRaceEndMenu();
s32 initializeRaceHudPlayers();
s32 raceHudPlayerAnimsNoop();
s32 updateRaceObjectCounts();
s32 playHudTransitionSfx();
s32 resetHudSlots();
extern s32 gRaceMode;
extern u8 gAltSoundMode;
extern s32 racersFinished;
extern s32 gRaceObjectCount;
extern s32 gRaceHudPage;
extern u8 D_8009328D;
extern s32 D_800939B4;
extern s32 D_800939BC;
extern void *gameState;
extern s16 D_801080C6;
extern s16 D_801080C8;
extern s16 D_80108174;
extern char D_80108178[];
extern char D_80108198[];
extern void *raceHudBase;
extern u8 lastRaceHudPage;
inline static int inline_fn(int arg0)
{
  return gRaceObjectCount > arg0;
}

/* Sets up the race HUD for the current page and game state: resets HUD slots, rebuilds the panels, starts menu animations and transitions, then reloads the racer asset buffers. */ void func_800F30A8(void)
{
  u32 guard_value;
  s32 __index_D_80108178;
  s8 __repair_narrow_0;
  char *__base_D_80108178;
char *__repair_phase___base_D_80108178;
  u8 *__base_D_80108198;
  s32 __index_D_80108198;
  s16 temp_a0;
  s32 temp_a0_3;
  
  s32 temp_s0_3;
  s32 var_a0;
  s32 var_s1;
  s32 var_s2;
  s32 var_v0;
  s32 var_v0_2;
  u8 temp_a0_2;
  u8 temp_s0;
  u8 temp_s0_2;
  u8 temp_v1;
  u8 temp_v1_2;
  u8 temp_v1_3;
  u8 *temp;
  __base_D_80108198 = 0;
  resetHudSlots(0);
  if ((*((u8 *) (((char *) gameState) + 0x70))) == 9)
  {
    *((u8 *) (((char *) raceHudBase) + 0x891)) = (u8) (*((u8 *) (((char *) gameState) + 0x6E)));
  }
  resetRaceTransitionState();
  resetSlotsAndForward();
  initEffectSlotPool();
  resetHudSlotStates();
  if (((((u32) ((*((u8 *) (((char *) gameState) + 0x70))) - 3)) < 2U) && ((*((u8 *) (((char *) gameState) + 0x71))) == 1)) && ((*((u8 *) (((char *) gameState) + 0x296C))) != ((*((u8 *) (((char *) gameState) + 0x6E))) - 1)))
  {
    setPendingSegmentGroup(D_800939BC);
    updateSegmentGroup();
  }
  if (((*((u8 *) (((char *) gameState) + 0x70))) == 8) || (lastRaceHudPage != gRaceHudPage))
  {
    refreshRaceDisplayIfVisible();
    initHudPanel(raceHudBase + 0xA8, 3, 2, 0, -0xA0, -0x46, 0x130, 0xC);
    initHudPanel(raceHudBase + 0xC8, 1, 1, 1, -0x88, 0x46, 0x110, 0x10);
    initHudPanel(raceHudBase + 0xE8, 3, 0, 2, -0x90, -0x42, 0x60, (s32) D_801080C6);
    initHudPanel(raceHudBase + 0x108, 3, 0, 2, -0x90, -0x43, 0x60, (s32) D_801080C8);
    initHudPanel(raceHudBase + 0x128, 3, 2, 2, 0x30, -0x42, 0x60, (s32) D_801080C6);
    initHudPanel(raceHudBase + 0x148, 3, 2, 2, 0x30, -0x43, 0x60, (s32) D_801080C8);
  }
  else
  {
    temp_s0 = *((u8 *) (((char *) gameState) + 0x70));
    switch (temp_s0)
    {
      case 0:

      case 1:

      case 2:

      case 6:
        refreshRaceDisplayIfVisible();
        break;

      case 3:

      case 4:
        if (((*((u8 *) (((char *) gameState) + 0x71))) != 0) && ((*((u8 *) (((char *) gameState) + 0x296D))) != 0))
      {
        refreshRaceDisplayIfVisible();
        if ((*((u8 *) (((char *) raceHudBase) + 0x894))) != 0)
        {
          var_a0 = D_800939B4;
        }
        else
        {
          var_a0 = D_800939BC;
        }
        setPendingSegmentGroup(var_a0);
        updateSegmentGroup();
      }
        break;

    }

  }
  *((u8 *) (((char *) raceHudBase) + 0x894)) = 0U;
  *((s8 *) (((char *) raceHudBase) + 0x895)) = 1;
  *((s16 *) (((char *) raceHudBase) + 4)) = 0;
  if (D_8009328D != 0)
  {
    *((s16 *) (((char *) raceHudBase) + 0x898)) = 0;
    startMenuAnim(raceHudBase + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
    startMenuAnim(raceHudBase + 0x88D, 3, 0xF, 0, 0, 0x140, 1);
    initializeRaceHudPlayers();
  }
  else
  {
    updateRaceObjectCounts();
    if ((*((u8 *) (((char *) gameState) + 0x70))) == 8)
    {
      layoutRaceEndMenu();
    }
    else
    {
      updateRaceSoundStub();
      if ((gAltSoundMode != 0) && ((*((u8 *) (((char *) gameState) + 0x296D))) != 0))
      {
        startMenuAnim(raceHudBase + 0x88C, 2, 0xF, 0, 0x140, 0, 1);
        startMenuTransition(5, 3);
        initializeRaceHudPlayers();
        raceHudPlayerAnimsNoop();
        startRaceHudMenuAnims();
      }
      else
      {
        temp_v1_2 = *((u8 *) (((char *) gameState) + 0x71));
        switch (temp_v1_2)
        {
          case 0:
            temp_v1_3 = *((u8 *) (((char *) gameState) + 0x70));
            switch (temp_v1_3)
          {
            case 0:
              *((u8 *) (((char *) gameState) + 0x298A)) = (u8) (*((u8 *) (((char *) gameState) + 0x2953)));
              var_s1 = 1;
              var_s2 = 0;
              guard_value = inline_fn(1);
              __base_D_80108178 = 0;
              if (guard_value)
            {
              for (;;)
              {
                __index_D_80108178 = (*((u8 *) (((char *) gameState) + 0x2950))) * 5;
                __repair_phase___base_D_80108178 = D_80108178;
                temp_s0 = *((__repair_phase___base_D_80108178 + __index_D_80108178) + var_s2);
                var_s2 += 1;
                if ((getRacerPlace(0) & 0xFF) == temp_s0)
                {
                  continue;
                }
                { char *__repair_store_address = (char *)gameState; __repair_store_address += (var_s1 * 0x10); *(u8 *)(__repair_store_address + 0x298A) = temp_s0; }
                var_s1 += 1;
                if (var_s1 < gRaceObjectCount)
                {
                  continue;
                }
                break;
              }

            }
              break;

            case 1:
              if (lastRaceHudPage != gRaceHudPage)
            {
              *((u8 *) (((char *) gameState) + 0x298A)) = (u8) (*((u8 *) (((char *) gameState) + 0x2953)));
              do
              {
                { s32 next = D_80108174 + 1; temp_a0 = next - (next / 3) * 3; }
                D_80108174 = temp_a0;
                __index_D_80108198 = (*((u8 *) (((char *) gameState) + 0x2950))) * 3;
                __base_D_80108198 = D_80108198;
                temp = (__base_D_80108198 + __index_D_80108198) + temp_a0;
                temp_s0_2 = *temp;
              }
              while ((getRacerPlace(0) & 0xFF) == temp_s0_2);
              *((u8 *) (((char *) gameState) + 0x299A)) = temp_s0_2;
            }
              break;

          }

            break;

          case 3:
            if ((*((u8 *) (((char *) gameState) + 0x70))) == 9)
          {
            gRaceObjectCount = 2;
            racersFinished = 2;
          }
            break;

        }

        temp_a0_2 = *((u8 *) (((char *) gameState) + 0x70));
        if (temp_a0_2 != 0xA)
        {
          if (lastRaceHudPage == gRaceHudPage)
          {
            if (temp_a0_2 != 0)
            {
              startMenuAnim(raceHudBase + 0x88C, 0, 1, 0, 0x140, 0x140, 1);
              startMenuAnim(raceHudBase + 0x88D, 0, 1, 0, 0x140, 0x140, 1);
              if (((u8)(((u8)(*(volatile u8 *)(((char *) gameState) + 0x70)) - 1))) < 2U || (((*((u8 *) (((char *) gameState) + 0x70))) == 6) && (gRaceObjectCount < 5)))
              {
                startMenuTransition(5, 3);
              }
              else
                if (isRaceEndState() & 0xFF)
              {
                startMenuTransition(5, 1);
              }
            }
          }
          else
          {
            startMenuAnim(raceHudBase + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
            startMenuAnim(raceHudBase + 0x88D, 3, 0xF, 0, 0, 0x140, 1);
          }
          initializeRaceHudPlayers();
          playHudTransitionSfx();
        }
        *((s16 *) (((char *) raceHudBase) + 0x898)) = 0;
      }
    }
  }
  if (D_8009328D != 0)
  {
    var_s1 = 0;
    temp_s0_3 = randomRoll32000();
    startMenuTransition(6, 3);
    racersFinished = 0;
    gRaceObjectCount = 4;
    gRaceMode = 0;
    gAltSoundMode = 0;
    *((s8 *) (((char *) gameState) + 0x6F)) = 1;
    loop_56:;
    { s8 *base = gameState; s32 ofs = var_s1 * 0x10; s8 *p = base + ofs; p[0x298A] = (temp_s0_3 + var_s1) % 8; }
    { s8 *base = gameState; s32 ofs = var_s1 * 0x10; s8 *p = base + ofs; p[0x298B] = (temp_s0_3 + var_s1) % 8; }
    { s8 *base = gameState; s32 ofs = var_s1 * 0x10; s8 *p = base + ofs; p[0x298C] = 0; }
    var_s1 += 1;
    if (var_s1 >= 4) goto finish_setup;
    goto loop_56;
  }
  if ((((!(isRaceEndState() & 0xFF)) || ((*((u8 *) (((char *) gameState) + 0x70))) == 0xA)) && (refreshRaceHudState(0) & 0xFF)) && (lastRaceHudPage != gRaceHudPage))
  {
    startMenuTransition(6, 3);
  }
  finish_setup:
  initAssetHeaps();
  fillRaceObjectRecords();
  initRacerAssetHeapCursor();
  loadRacerAssetBuffers();
}


