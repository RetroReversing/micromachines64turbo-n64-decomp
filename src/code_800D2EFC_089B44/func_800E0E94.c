#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 registerAssetSlot(s32);                             /* extern */
M2C_UNK setSoundBanksReady(M2C_UNK);                     /* extern */
M2C_UNK resetSlotsAndForward();                            /* extern */
s32 spawnSceneObject(M2C_UNK, s16 *, s16 *, M2C_UNK, s32, s32); /* extern */
M2C_UNK initResourceSlotTable();                            /* extern */
M2C_UNK initEffectSlotPool();                            /* extern */
M2C_UNK resetDrawLists();                            /* extern */
M2C_UNK initPlayerSlotEntries(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK setPlayerSlotData(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_2049DC0;
extern M2C_UNK D_20557B0;
extern M2C_UNK slotAltIds;
extern M2C_UNK slotAssetIdCopies;
extern s32 groupSlotTable;
extern s8 gGameMode;
extern s32 D_8011EB60;
extern s8 raceStartPhase;
extern s16 gCountdownStep;
extern s8 countdownStepStarted;
extern s8 D_8011EB6D;
extern s8 D_8011EB6E;
extern s16 countdownFrames;
extern s8 D_8011EB72;
extern s16 D_8011EB74;
extern s8 D_8011EB7C;
extern s16 D_8011EB7E;
extern s8 D_8011EB80;
extern s16 D_8011EB82;
extern s8 D_8011EB84;
extern s16 D_8011EB86;
extern s8 D_8011EB88;
extern s16 D_8011EB8A;
extern s16 D_8011EB8C;
extern s32 D_8011EB90;
extern s32 D_8011EB94;
extern s32 D_8011EB98;
extern M2C_UNK sRacerSlot0;
extern M2C_UNK sRaceStartRacerSlot4;
extern s8 D_80122520;
extern s8 D_80122521;
extern s16 gCountdownFinalStep;
extern s8 D_80122524;
extern s8 D_80122525;
extern s8 D_80122526;
extern M2C_UNK D_E0B6058;
extern M2C_UNK D_E0B6178;

/* Resets race state for the given start mode and sets up the start-line countdown. */
void func_800E0E94(s8 startMode) {
    s16 startVel[3];
    s16 startPos[3];
    s32 modeIndex;

    D_80122524 = 0;
    D_80122526 = startMode;
    D_8011EB8A = 0;
    D_80122521 = 0;
    gCountdownFinalStep = 0x50;
    D_8011EB8C = 0x127;
    modeIndex = startMode & 0xFF;
    switch (modeIndex) {
    case 0:
        raceStartPhase = 0;
        D_80122525 = 2;
        countdownFrames = 0;
        D_8011EB72 = 1;
        D_80122520 = 0;
        goto block_10;
    case 1:
        raceStartPhase = 3;
        countdownFrames = 0;
        D_8011EB72 = 1;
block_10:
        gGameMode = 5;
        setSoundBanksReady(1);
        D_8011EB60 = 0;
        M2C_FIELD(&slotAltIds, s16 *, 0) = registerAssetSlot(groupSlotTable);
        M2C_FIELD(&slotAssetIdCopies, s16 *, 0) = 0x1B;
        M2C_FIELD(&slotAltIds, s16 *, 2) = registerAssetSlot(groupSlotTable);
        M2C_FIELD(&slotAssetIdCopies, s16 *, 2) = 0xC;
        goto block_11;
    case 2:
        raceStartPhase = 4;
        initPlayerSlotEntries(&sRaceStartRacerSlot4, &D_2049DC0, &D_E0B6058, 2);
        setPlayerSlotData(&sRaceStartRacerSlot4, &D_E0B6058, 0);
        D_8011EB72 = 3;
        countdownFrames = 0xCB;
        break;
    default:
        break;
    }
block_11:
    gCountdownStep = 0;
    D_8011EB7C = 0;
    D_8011EB7E = 0x64;
    D_8011EB82 = 0x8C;
    D_8011EB80 = -0x14;
    D_8011EB84 = 0;
    D_8011EB86 = 0;
    countdownStepStarted = 0;
    D_8011EB6E = 1;
    D_8011EB6D = 0;
    D_8011EB88 = 0;
    D_8011EB74 = 0xF0;
    initResourceSlotTable();
    initEffectSlotPool();
    resetDrawLists();
    initPlayerSlotEntries(&sRacerSlot0, &D_20557B0, &D_E0B6178, 2);
    setPlayerSlotData(&sRacerSlot0, &D_E0B6178, 0);
    resetSlotsAndForward();
    startPos[0] = 0x1A0;
    startPos[1] = 0;
    startPos[2] = 0x64;
    startVel[0] = -0x3FF;
    startVel[1] = -0x6E3;
    startVel[2] = 0;
    D_8011EB90 = spawnSceneObject(0x17, startPos, startVel, 0, 0, 0);
    startPos[0] = -0x26;
    startPos[1] = 0x11D;
    startPos[2] = -0x190;
    startVel[0] = -0x7FF;
    startVel[1] = 0x36C;
    startVel[2] = 0;
    D_8011EB94 = spawnSceneObject(2, startPos, startVel, 0, 0, 0);
    startPos[0] = 0xFA;
    startPos[1] = 0;
    startPos[2] = -0x9C;
    startVel[0] = -0x3FF;
    startVel[1] = -0x8E3;
    startVel[2] = 0;
    D_8011EB98 = spawnSceneObject(0x19, startPos, startVel, 0, 0, 0);
}

