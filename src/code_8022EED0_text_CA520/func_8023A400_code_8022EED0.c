#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfx(s32);
s32 stringsEqual(s32 *, s32);
extern s32 gameState;
extern s32 selectMenuState;
extern u8 D_800BC427;
extern s32 D_80247B0C;
extern s32 D_80247B10;
extern s32 D_80247B14;

/* For each of four menu entries, compares the select menu string with the entry's on and off strings, updates that entry's flag in gameState, then clears the select buffer and plays a sound on a match. */ s32 func_8023A400_code_8022EED0(void)
{
    u8 matched = 0;
    s32 entryIndex = 0;
    s32 tableOffset;
    s32 pairStep;
    s32 stateBase;
    s32 stateOffset;
    u8 onValue = 1;
    u8 *selectFlag = &D_800BC427;

    for (; entryIndex < 4; entryIndex++) {
        pairStep = entryIndex * 2;
        tableOffset = (pairStep + entryIndex) * 4;
        if (stringsEqual(&selectMenuState, *(s32 *)((u8 *)&D_80247B10 + tableOffset))) {
            stateBase = gameState;
            stateOffset = *(u8 *)((u8 *)&D_80247B0C + tableOffset);
            stateBase += stateOffset;
            *(u8 *)(stateBase + 0x69) = onValue;
            matched = 1;
        } else {
            pairStep = entryIndex * 2;
            tableOffset = (pairStep + entryIndex) * 4;
            if (stringsEqual(&selectMenuState, *(s32 *)((u8 *)&D_80247B14 + tableOffset))) {
                stateBase = gameState;
                stateOffset = *(u8 *)((u8 *)&D_80247B0C + tableOffset);
                stateBase += stateOffset;
                *(u8 *)(stateBase + 0x69) = 0;
                matched = 1;
            }
        }
        if (matched != 0) {
            selectFlag[0] = 0;
            selectFlag[-0xF] = 0;
            playSfx(0xB);
            return 1;
        }
    }
    return 0;
}

