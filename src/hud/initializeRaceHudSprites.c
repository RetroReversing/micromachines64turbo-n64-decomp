#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 startMenuAnim();
s32 startMenuTransition(s32, s32);
s32 isRaceEndState();
s32 playHudTransitionSfx();
extern s32 gRaceObjectCount;
extern u8 *gameState;
extern u8 *raceHudBase;

/* Initializes layout-specific HUD sprites and checks for the next race transition. */ /* Initializes layout-specific HUD sprites and checks for the next race transition. */ void initializeRaceHudSprites(void)
{
    s32 playerIndex;
    s32 unusedSpriteOffset;
    s32 screenLayout;
    s32 firstPlayerIndex;

    screenLayout = gameState[0x70];
    switch (screenLayout)
    {
    case 9:
        startMenuAnim(raceHudBase + 0x310, 3, 0xF, 0, 0, 0, 1);
        startMenuAnim(raceHudBase + 0x311, 3, 0xF, 0, 0, 0, 1);
        startMenuAnim(raceHudBase + 0x312, 3, 0xF, 0, -0x400, -0x400, 1);
        startMenuAnim(raceHudBase + 0x313, 3, 0xF, 0, 0, 0, 1);
        startMenuAnim(raceHudBase + 0x314, 3, 0xF, 0, 0, 0xFA, 1);
        startMenuAnim(raceHudBase + 0x315, 3, 0xF, 0, 0, 0, 1);
        startMenuAnim(raceHudBase + 0x316, 3, 0xF, 0, 0, 0, 1);
        startMenuAnim(raceHudBase + 0x317, 3, 0xF, 0, 0, 0, 1);
        startMenuAnim(raceHudBase + 0x318, 3, 0xF, 0, 0x400, 0x400, 1);
        startMenuAnim(raceHudBase + 0x319, 3, 0xF, 0, 0, 0, 1);
        startMenuAnim(raceHudBase + 0x31A, 3, 0xF, 0, 0, 0xFA, 1);
        startMenuAnim(raceHudBase + 0x31B, 3, 0xF, 0, 0, 0, 1);
        startMenuAnim(raceHudBase + 0x31C, 3, 0xF, 0, 0, 0x140, 1);
        startMenuAnim(raceHudBase + 0x31D, 3, 0xF, 0, 0, 0x140, 1);
        break;
    case 2:
    case 3:
    case 4:
    case 0xB:
        startMenuAnim(raceHudBase + 0x28D, 0, 0xF, 0, 0, 0x1800, 1);
        startMenuAnim(raceHudBase + 0x28C, 3, 0xF, 0, 0, 0xC8, 1);
        break;
    default:
        break;
    }
    *(s16 *)(raceHudBase + 0x898) = 0xA;
    startMenuAnim(raceHudBase + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
    playHudTransitionSfx();
    playerIndex = 0;
    firstPlayerIndex = 0;
    if (gRaceObjectCount > firstPlayerIndex)
    {
        do
        {
            if (gameState[0x71] == 2)
                startMenuAnim(raceHudBase + (playerIndex << 7) + 0x38A, 3, 0xF, (playerIndex & 0xFE) * 3, 0, -0x140, 1);
            else
                startMenuAnim(raceHudBase + (playerIndex << 7) + 0x38A, 3, 0xF, playerIndex * 3, 0, -0x140, 1);
            playerIndex++;
        } while (playerIndex < gRaceObjectCount);
    }
    if (gameState[0x70] != 9 || (raceHudBase[0x31E] + 1) == ((u8)(raceHudBase[0x891]) >> 1))
    {
        if (isRaceEndState() & 0xFF)
            startMenuTransition(6, 3);
    }
}

