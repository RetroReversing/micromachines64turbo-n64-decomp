#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 engineSfxTable[];
extern s32 gameState;

/* Clears the engine SFX table, then maps each car id from gameState to its player index. */ void func_80068150(void) {
    s32 playerIndex;
    u8 *gameStateBytes;

    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        engineSfxTable[playerIndex] = -1;
    }
    playerIndex = 0;
    gameStateBytes = (u8 *) gameState;
    for (; playerIndex < 4; playerIndex++) {
        u8 carId = *(u8 *)(gameStateBytes + playerIndex + 0x79);
        if (carId < 8) {
            engineSfxTable[(s8) carId] = playerIndex;
        }
    }
}

