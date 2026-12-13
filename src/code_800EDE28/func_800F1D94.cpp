#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 gRaceObjectCount;
extern u8 *gameState;
extern s32 raceHudBase;
extern u16 D_8010816C[];
extern u16 D_80108170[];
s32 hudSlotOffset(s32 a, s32 b, s32 c, s32 d);

/* Positions one player's HUD record for the race layout: x/y offsets depend on the player count, slot index and game state. */ void func_800F1D94(s32 playerIndex) {
    s32 repair_dividend;
    u8 *hudRec;
    s32 xPos;
    s32 yPos;
    s32 c;
    
    s32 x;
s32 __repair_phase_x;
    
s32 __repair_phase_v1;
    s32 temp;

    temp = (playerIndex << 7) + 0x320;
    __repair_phase_x = temp;
    hudRec = (u8 *)(__repair_phase_x + raceHudBase);
    c = gameState[0x71];
    if (c == 2) goto L1F0C;
    if (c < 3) {
        if (c < 0) goto L2024;
        goto L1DF0;
    }
    if (c == 3) goto L1DF0;
    goto L2024;

L1DF0:
    c = gameState[0x70];
    switch (c) {
    case 2: case 3: case 4: case 11:
        xPos = -0x60;
        yPos = -0x18;
        goto L2024;
    case 9:
        goto L1E3C;
    default:
        goto L1E58;
    }

L1E3C:
    if (playerIndex == 0) {
        xPos = -0x60;
        yPos = -0x30;
    } else {
        xPos = 0x20;
        yPos = -0x30;
    }
    goto L2024;

L1E58:
    if (gRaceObjectCount < 5) {
        xPos = hudSlotOffset(playerIndex, gRaceObjectCount, 0x40, 0xA);
        yPos = hudSlotOffset(0, 1, 0x58, 0x10) + 0x10;
        goto L2024;
    }
    yPos = gRaceObjectCount / 2;
    if (playerIndex < yPos) {
        xPos = hudSlotOffset(playerIndex, yPos, 0x40, 0xA);
        playerIndex = 0;
    } else {
        yPos = gRaceObjectCount;
        x = yPos / 2;
        playerIndex -= x;
        yPos -= x;
        xPos = hudSlotOffset(playerIndex, yPos, 0x40, 0xA);
        playerIndex = 1;
    }
    yPos = hudSlotOffset(playerIndex, 2, 0x58, 0x10);
    goto L2024;

L1F0C:
    if (gRaceObjectCount == 6) goto L1F78;
    if (gRaceObjectCount < 7) {
        if (gRaceObjectCount == 4) goto L1F4C;
        goto L2024;
    }
    if (gRaceObjectCount == 8) goto L1FE8;
    goto L2024;

L1F4C:
    x = (playerIndex / 2) * 2;
    repair_dividend = (playerIndex & 1) << 6;
    x = *(u16 *)((u8 *)D_8010816C + x);
    xPos = x + repair_dividend;
    yPos = -0x18;
    goto L2024;

L1F78:
    if (playerIndex < 2) {
        do { repair_dividend = (s16)D_8010816C[0] + (s16)D_8010816C[1]; } while (0);
        repair_dividend += (u32)repair_dividend >> 31;
        repair_dividend >>= 1;
        xPos = repair_dividend + ((playerIndex & 1) << 6);
    } else {
        s32 x_arm;
        x_arm = playerIndex + 2;
        x_arm = (x_arm + ((u32)x_arm >> 31)) & 2;
        do { s32 low = (playerIndex & 1) << 6; s32 pos = *(u16 *)((u8 *)D_8010816C + x_arm); xPos = pos + low; } while (0);
    }
    x = playerIndex + 2;
    if (x < 0) {
        x = playerIndex + 5;
    }
    yPos = D_80108170[x >> 2];
    goto L2024;

L1FE8:
    x = playerIndex + ((u32)playerIndex >> 31);
    x = x & 2;
    repair_dividend = (playerIndex & 1) << 6;
    x = *(u16 *)((u8 *)D_8010816C + x);
    xPos = x + repair_dividend;
    if (playerIndex < 0) {
        playerIndex += 3;
    }
    yPos = D_80108170[playerIndex >> 2];
    goto L2024;

L2024:
    __repair_phase_v1 = xPos + 0xA0;
    *(s16 *)(hudRec + 0x5E) = __repair_phase_v1;
    *(s16 *)(hudRec + 0x60) = yPos + 0x78;
    if (gameState[0x70] == 9) {
        *(s16 *)(hudRec + 0x66) = 0x40;
        *(s16 *)(hudRec + 0x68) = 0x38;
    } else {
        *(s16 *)(hudRec + 0x66) = 0x40;
        *(s16 *)(hudRec + 0x68) = 0x58;
    }
}

