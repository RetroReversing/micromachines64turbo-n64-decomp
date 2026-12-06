s32 func_800315EC(s32, s32);
s32 checkPlayerRaceResult(s32 *);
s32 tryTimeThresholdAward();
s32 tryCourseAward();
s32 tryFinalStageAward();
s32 func_800F7E94_code_800F784C(void);
s32 func_800F7F24_code_800F784C(void);
s32 func_800F7FB4_code_800F784C();
s32 tryAllStagesAward(void);
extern u8 cheatPending0;
extern u8 cheatPending2;
extern u8 cheatPending3;
extern u8 cheatPending4;
extern u8 cheatPending5;
extern s32 D_800939EC;
extern void *gameState;
extern void *raceHudBase;
extern volatile u8 cheatHudActive;

/* Runs the end-of-race award check: cheats and busy HUD states suspend it, otherwise it tests the award conditions for the current game mode and plays the award sound when one is met. */ s32 updateRaceAwardState(void)
{
    s32 raceInfo;
    s32 raceResult;
    s32 cheatActive;
    s32 awarded;
    s32 hudState;
    u8 gameMode;
    u8 *raceHud;

    raceResult = checkPlayerRaceResult(&raceInfo);
    cheatActive = (cheatPending3 != 0) || (cheatPending4 != 0) || (cheatPending2 != 0) || (cheatPending0 != 0) || (cheatPending5 != 0);
    cheatHudActive = cheatActive;
    if (cheatHudActive) {
        return 0;
    }
    if (((u8 *)gameState)[0x71]) {
        return 0;
    }
    raceHud = (u8 *)raceHudBase;
    if (((raceHud[0xFF5] == 3) & ((u8)raceResult != 0)) == 0) {
        return 0;
    }
    hudState = raceHud[0x977];
    switch (hudState) {
    case 0:
        goto body;
    case 1:
    case 2:
    case 3:
    case 4:
        return 1;
    case 5:
        goto store;
    default:
        return 0;
    }
body:
    gameMode = ((u8 *)gameState)[0x70];
    awarded = 0;
    switch (gameMode) {
    case 0:
        if (tryAllStagesAward() & 0xFF) {
            awarded = 1;
        } else if (func_800F7FB4_code_800F784C() & 0xFF) {
            awarded = 1;
        } else if (tryFinalStageAward() & 0xFF) {
            awarded = 1;
        } else if (tryCourseAward() & 0xFF) {
            awarded = 1;
        }
        break;
    case 2:
        if (func_800F7E94_code_800F784C() & 0xFF) {
            awarded = 1;
        } else if (tryTimeThresholdAward() & 0xFF) {
            awarded = 1;
        }
        break;
    case 1:
        if (func_800F7F24_code_800F784C() & 0xFF) {
            awarded = 1;
        }
        break;
    case 3:
        if (tryTimeThresholdAward() & 0xFF) {
            awarded = 1;
        }
        break;
    default:
        break;
    }
    if (awarded & 0xFF) {
        func_800315EC(D_800939EC, 0xB4);
    }
    return awarded & 0xFF;
store:
    ((u8 *)raceHudBase)[0x977] = 6;
    return 0;
}
