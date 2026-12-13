#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct { u8 b[8]; } Blk8;

void initAssetHeaps(void);
void initRacerAssetHeapCursor(void);
void loadRacerAssetBuffers(void);
void resetSlotsAndForward(void);
s32 spawnSceneObject(s32, void *, void *, s16, u16, u8);

extern Blk8 D_800CE270;
extern s32 gRaceHudPage;
extern u8 D_80096A10[];
extern u8 *raceHudBase;
extern u8 D_802082DE[];

struct __rows_D_80108220_8 { char pad[0x510]; struct { s32 m0; char p4[0x4]; } e[1]; };
/* Resets the race HUD state for one player: sets the sprite positions from the player's slot, prepares the two HUD entries, and loads the racer assets. */ void func_800F55E8_code_800F4F08(s32 playerIndex) {
    s32 idx[2];
    Blk8 a;
    Blk8 b;
    s32 hudSlot;

    idx[0] = 0x54;
    idx[1] = 0x52;
    a = D_800CE270;
    b = D_800CE270;
    resetSlotsAndForward();
    *(s16 *)(D_802082DE + 0) = (s16)D_80096A10[playerIndex];
    *(s16 *)(D_802082DE + 0x270) = (s16)D_80096A10[playerIndex];
    *(s16 *)(D_802082DE - 0x18) = 0;
    *(s16 *)(D_802082DE + 0x258) = 1;
    if (gRaceHudPage == 0xF) {
        *(s16 *)(D_802082DE - 0x1A) = 6;
        *(s16 *)(D_802082DE + 0x256) = 0x15;
    }
    initAssetHeaps();
    initRacerAssetHeapCursor();
    loadRacerAssetBuffers();
    for (hudSlot = 0; hudSlot < 2; hudSlot++) {
        (((struct __rows_D_80108220_8 *)raceHudBase)->e[hudSlot].m0) = spawnSceneObject(idx[hudSlot], &b, &a, (s16)D_80096A10[playerIndex], 0, 1);
    }
    *(s16 *)(raceHudBase + 0x520) = 0;
}

