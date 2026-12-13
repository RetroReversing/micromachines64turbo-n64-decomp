#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 gRaceObjectCount;
extern void *gameState;

/* Returns 1 if the game state byte at offset 0x70 marks a race end/transition state, or if gRaceObjectCount is below 5; otherwise 0. */ s32 func_800EB974(void)
{
    u8 *gameBase;
    s32 v, t;
    gameBase = (u8 *)gameState;
    if (gameBase[0x70] == 0) return 0;
    v = gameBase[0x70];
    if ((u32)(v - 8) < 2 || (u32)(v - 3) < 2) return 1;
    t = v & 0xFF;
    if (t == 2 || t == 0xB || gRaceObjectCount < 5) return 1;
    return 0;
}

