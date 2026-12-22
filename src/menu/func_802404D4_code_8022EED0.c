#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 startMenuAnim();
s32 startMenuTransition(s32, s32);
s32 playSfx(s32);
void commitMenuSlotSelection(void);
void cancelMenuSlotSelection(void);
void addHighScoreEntry(s8);
typedef struct { u8 p; u8 pad[0x133]; } BC807Ent;
extern BC807Ent slotEntryCount[];
extern BC807Ent D_800BC807[];
extern s16 D_80247DC8;
extern u8 D_800BCFB5[];
extern u8 menuStates[];
extern u8 slotMenuIndex[];
extern u8 slotMenuEntryCursor[];
extern u8 slotEntryId3[];
extern u8 slotEntryId0[];
extern u8 slotEntryId1[];
extern u8 slotEntryId2[];
extern u8 *volatile gameState;

/* Advances the menu state machine for the current menu state: menu transitions, cursor animations and high-score entry input. */
void func_802404D4_code_8022EED0(void)
{
 s32 unused[2];
 s32 scanIndex;
 s32 stillMatching;
 s32 recordOffset;
 s32 scanOffset;
 switch (menuStates[1]) {
 case 13: case 20: case 25:
  if (D_800BCFB5[0] != 0 && D_80247DC8 > 0 && D_800BCFB5[0xE9] == 0xD) {
   D_800BCFB5[0xE8] = D_800BCFB5[0xE9]; D_800BCFB5[0xE9] = 4; D_800BCFB5[0xEA] = 0x26;
   startMenuAnim(menuStates - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
  } else {
   menuStates[0] = menuStates[1]; menuStates[2] = 2; menuStates[1] = 3;
   startMenuAnim(menuStates - 0xF1, 3, 0x1E, 0, 0, 0x100, 1); startMenuTransition(6, 3);
  }
  playSfx(10); return;
 case 14:
  if (D_800BC807[slotMenuIndex[0]].p == 4) {
   slotMenuIndex[0xF4] = slotMenuIndex[0xF5]; slotMenuIndex[0xF5] = 4; slotMenuIndex[0xF6] = 7;
   startMenuAnim(slotMenuIndex + 3, 3, 0x1E, 0, 0, 0x100, 1); playSfx(10); return;
  }
  if (gameState[0x84] < 8 && slotEntryCount[slotMenuIndex[0]].p != 0) {
   slotMenuIndex[1] = 0; stillMatching = 1;
   if (slotEntryCount[slotMenuIndex[0]].p != 0) {
    u8 *menuCursor; u8 *gameStatePtr; s32 cursorRow;
    do { gameStatePtr = gameState; } while (0);
    do { menuCursor = slotMenuEntryCursor; } while (0);
    for (cursorRow = menuCursor[-1]; 0;) {}
    do {
     u8 *scanBase; s32 entryCount;
     do { scanBase = gameStatePtr; } while (0);
     entryCount = gameStatePtr[0x84]; scanIndex = 0;
     if (entryCount > 0) {
      u8 *scanPtr; s32 expectedTag;
      recordOffset = menuCursor[0] * 15 + menuCursor[-1] * 308;
      expectedTag = slotEntryId0[recordOffset]; for (scanPtr = scanBase; 0;) {}
      do {
       u8 *tagPtr;
       scanOffset = scanIndex * 5; tagPtr = scanPtr + scanOffset;
       if (expectedTag == tagPtr[0x2929] && slotEntryId1[recordOffset] == tagPtr[0x292A] && slotEntryId2[recordOffset] == tagPtr[0x292B] && slotEntryId3[recordOffset] == tagPtr[0x292C]) {
        u8 *entryPtr = scanPtr + scanIndex * 0x510; s32 matchMask; for (matchMask = -(entryPtr[0xB3] == 0); 0;) {} stillMatching = stillMatching & matchMask;
       }
       scanIndex++; scanBase = gameState; scanPtr = scanBase;
      } while ((scanIndex < (s32)scanBase[0x84]) & ((stillMatching & 0xFF) != 0));
     }
     if ((stillMatching & 0xFF) != 0) goto case14_success;
     menuCursor[0]++; stillMatching = 1;
    } while (menuCursor[0] < slotEntryCount[cursorRow].p);
    return;
   }
  }
  break;
 case 11: commitMenuSlotSelection(); return;
 case 12: cancelMenuSlotSelection(); return;
 case 10: {
  u8 *currentState = &menuStates[1]; currentState[0] = 0x12;
  startMenuAnim(currentState - 0xF1, 3, 0xF, 0, 0, 0x80, 1);
  startMenuAnim(currentState - 0xF0, 0, 0xF, 0, 0x7F, 0xFF, 1);
  playSfx(10); return;
 }
 case 9: addHighScoreEntry((s8)slotMenuEntryCursor[0]); return;
 case14_success: addHighScoreEntry((s8)slotMenuEntryCursor[0]); slotMenuEntryCursor[0xF4] = 0x11; return;
 case 15:
  menuStates[0] = menuStates[1]; menuStates[1] = 4; menuStates[2] = 8;
  startMenuAnim(menuStates - 0xF1, 3, 0x1E, 0, 0, 0x100, 1); playSfx(10); return;
 default: return;
 }
}

