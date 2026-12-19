#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern void playSfx(s32);
extern u8 isMenuAnimRunning(u8);
extern void startMenuAnim(u8 *,s32,s32,s32,s32,s32,s32);
extern void runMenuTransition(s32),raiseMenuConfirmFlag(void);
extern u8 getMenuConfirmFlag(void),updateMenuHud(void);
extern void startMenuTransition(s32,s32);
extern s32 getPadHeldButtons(void),getPadPressedBits(void);
extern u8 mainMenuState,menuAnimIds[];
extern u8 *gameState;
extern s16 localPlayerSlot;
extern u32 menuCursor;
extern s32 menuTransitionIndex,mainMenuPrevPadPressed;
extern s8 menuRefreshFlag,menuEntryMode,menuPlayMode;

/* One frame of the main menu: moves the cursor, plays the open and close
 * animations, and starts the chosen transition. Returns 1 when the choice is
 * ready to leave the menu, else 0. */
s32 func_800E7310(void) {
 s32 changed,pressed,axis; u8 ready;
 pressed=getPadPressedBits();
 changed=mainMenuPrevPadPressed ^ pressed;
 mainMenuPrevPadPressed=pressed;
 changed &= pressed;
 pressed=changed;
 axis=getPadHeldButtons();
 ready=updateMenuHud();
 switch(mainMenuState) {
 case 0:
  {
   u8 *save = menuAnimIds;
   if (isMenuAnimRunning(save[0])) return 0;
   if (isMenuAnimRunning(save[1])) return 0;
   if (ready) *(save-8) = 1;
  }
  break;
 case 1:
  if ((pressed & 0x800) || (axis & 1)) {
   u32 *p = &menuCursor;
   if (*p) {playSfx(0); (*p)--;}
  }
  if ((pressed & 0x400) || (axis & 2)) {
   u32 *p = &menuCursor;
   if (*p < 6) {playSfx(0); (*p)++;}
  }
  if (pressed & 0x4000) raiseMenuConfirmFlag();
  else if (pressed & 0x9000) playSfx(6);
  else break;
  {
   u8 *state = &mainMenuState;
   *state = 3;
   startMenuAnim(state+9,3,15,0,0,320,1);
  }
  startMenuTransition(6,3);
  playSfx(10);
  break;
 case 3:
  if (isMenuAnimRunning(menuAnimIds[0]) || isMenuAnimRunning(menuAnimIds[1]) || !ready) break;
  if (getMenuConfirmFlag()) return 1;
  switch(menuCursor) {
  {
   u8 *p;
   u8 n;
  case 0: localPlayerSlot=0; menuPlayMode=0; n=1; p=gameState; goto save7;
  case 1: localPlayerSlot=0; menuPlayMode=0; gameState[0x70]=0; goto mode7;
  case 2: localPlayerSlot=0; menuPlayMode=0; p=gameState; n=2;
  save7: p[0x70]=n;
  }
  mode7: menuTransitionIndex=7; runMenuTransition(7); break;
  case 3: localPlayerSlot=0; menuEntryMode=2; goto mode5;
  case 4: localPlayerSlot=0; menuEntryMode=3;
  mode5: menuTransitionIndex=5; runMenuTransition(5); break;
  case 5: localPlayerSlot=0; menuRefreshFlag=1; menuTransitionIndex=4; runMenuTransition(4); break;
  case 6: return 1;
  }
  break;
 }
 return 0;
}

