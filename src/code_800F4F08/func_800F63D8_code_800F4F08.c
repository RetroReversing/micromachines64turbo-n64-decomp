#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 resetDmaHeapAndLoadAssets(s8, s32);
s32 initRacerAssetHeapCursor();
s32 loadRacerAssetBuffers();
s32 resetSlotsAndForward();
s32 spawnSceneObject(s32, s16 *, void *, s32, s32, s32);
s32 getRacerPlace(s32);
extern s32 gNodeTableCount;
extern void *raceHudBase;
extern s32 D_802082C6;

/* Resets the race HUD state: refreshes the HUD helper values, zeroes the node table
 * count and the HUD's position block, then spawns the HUD scene object at that position. */
void func_800F63D8_code_800F4F08(void) {
    void *hud;
void *__repair_phase_p80108220;
    s16 spawnPos[3];
    s32 spawnFlags;

    hud = raceHudBase;
    spawnFlags = (*(u8 *)((s8 *)hud + 0x976));
    resetSlotsAndForward();
    hud = raceHudBase;
    resetDmaHeapAndLoadAssets((*(s8 *)((s8 *)hud + 0x974)), 3);
    (*(s16 *)((s8 *)&D_802082C6 + 0)) = 3;
    (*(s16 *)((s8 *)&D_802082C6 + 0x18)) = (s16) (getRacerPlace(0) & 0xFF);
    hud = raceHudBase;
    (*(s16 *)((s8 *)&D_802082C6 + (-2))) = (s16) (s8) (u8) (*(s8 *)((s8 *)hud + 0x974));
    initRacerAssetHeapCursor();
    loadRacerAssetBuffers();
    __repair_phase_p80108220 = raceHudBase;
    spawnPos[0] = 0; (*(s32 *)((s8 *)__repair_phase_p80108220 + 0xC4)) = 0;
    spawnPos[1] = 0xF;
    (*(s32 *)((s8 *)raceHudBase + 0xC8)) = 0xF;
    spawnPos[2] = 0x190;
    (*(s32 *)((s8 *)raceHudBase + 0xCC)) = 0x190;
    (*(s16 *)((s8 *)raceHudBase + 0xBC)) = -0x2AA;
    (*(s16 *)((s8 *)raceHudBase + 0xBE)) = 0;
    (*(s16 *)((s8 *)raceHudBase + 0xC0)) = 0;
    gNodeTableCount = 0;
    (*(s32 *)((s8 *)raceHudBase + 0xD4)) = spawnSceneObject(0x4E, spawnPos, raceHudBase + 0xBC, spawnFlags & 0xFFFF, 0, 1);
}
