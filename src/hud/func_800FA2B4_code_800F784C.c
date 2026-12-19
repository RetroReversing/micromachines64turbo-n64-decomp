#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef struct { u8 raw[8]; } Blk8;
typedef union { Blk8 blk; s16 h[4]; } Pair8;
s32 isMenuAnimRunning();
s32 getHudSlotValue();
M2C_UNK startMenuAnim(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
M2C_UNK setHudElementPos(void *, M2C_UNK, s16);
M2C_UNK drawHudText(M2C_UNK *, void *, M2C_UNK);
M2C_UNK copyString(void *, M2C_UNK *);
s32 getPadPressedBits();
M2C_UNK startMenuTransition(M2C_UNK, M2C_UNK);
s32 getHudTableValue(s32);
M2C_UNK *getHudString(M2C_UNK);
M2C_UNK emitRacerDisplayList(s32 *, M2C_UNK, M2C_UNK);
s32 updateBlinkPhase();
M2C_UNK resetRaceEndHud();
M2C_UNK setRaceHudScreen(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK drawRaceRankPanel(s32, s32);
M2C_UNK sprintf();
extern void *gameState;
extern Blk8 D_800CE270;
extern M2C_UNK D_800CE454;
extern f64 D_800CE460;
extern M2C_UNK D_801081EC[];
extern s32 raceEndKind;
extern void *raceHudBase;
/* Updates the race-end results HUD: timer and place text, menu transitions, and the end-of-race menu choice. */ void func_800FA2B4_code_800F784C(s32 screenX, s16 baseX, s16 baseY) {
    int __repair_literal;
    Pair8 p;
    s32 sp28[10];
    Blk8 sp3C;
    M2C_UNK *textFormat;
    M2C_UNK menuId;
    s16 timeSeconds;
    s32 placeText;
    s32 placeValue;
    u8 gameMode;
    s8 flagValue;
    s32 placeIndex;
    p.blk = D_800CE270;
    getHudSlotValue(*(u8 *)(raceHudBase + 0xFCC));
    if (*(u8 *)(raceHudBase + 0xFF3) != 0) {
        *(s16 *)(raceHudBase + 0xBE) = (s16) (s32) ((f64) *(s16 *)(raceHudBase + 0xBE) + D_800CE460);
        p.h[0] = 0x3C;
        timeSeconds = getHudSlotValue(*(u8 *)(raceHudBase + 0x97B)) - 0x11;
        p.h[1] = timeSeconds;
        p.h[2] = 0;
        sp28[7] = (s32) p.h[0];
        sp28[8] = (s32) timeSeconds;
        sp28[9] = 0;
        *(Blk8 *)&sp28[5] = *(Blk8 *)(raceHudBase + 0xBC);
        if (raceEndKind == 2) {
            sp28[3] = sp28[2] = sp28[1] = 0xC00;
        } else {
            sp28[3] = sp28[2] = sp28[1] = 0x1333;
        }
        sp28[0] = D_801081EC[raceEndKind];
        emitRacerDisplayList(sp28, 0, 0);
    } else {
        if (!(isMenuAnimRunning(*(u8 *)(raceHudBase + 0xFCD)) & 0xFF)) {
            if (!(isMenuAnimRunning(*(u8 *)(raceHudBase + 0xFCE)) & 0xFF)) {
                resetRaceEndHud();
                startMenuAnim(raceHudBase + 0xFCC, 2, 0xF, 0x5A, 0x140, 0, 1);
            }
        }
    }
    drawRaceRankPanel(screenX, (s16) baseX);
    setHudElementPos(raceHudBase + 0x54C, 0, (s16) (baseX + 0x1E));
    setHudElementPos(raceHudBase + 0x56C, 0, (s16) (baseY - 0xA));
    gameMode = *(u8 *)(gameState + 0x70);
    switch (gameMode) {
    case 4:
    case 6:
        if (*(u8 *)(gameState + 0x71) == 2) {
            placeIndex = *(u8 *)(gameState + 0x2950);
        } else {
            placeIndex = *(u8 *)(gameState + 0x2950);
        }
        placeText = getHudTableValue(placeIndex);
        sprintf(raceHudBase + 6, &D_800CE454, placeText, getHudString(0x3F));
        break;
    case 0:
    case 1:
    case 2:
        textFormat = getHudString(0x45);
        sprintf(raceHudBase + 6, textFormat, getHudTableValue(*(u8 *)(gameState + 0x2950)));
        break;
    case 8:
        copyString(raceHudBase + 6, getHudString(0x44));
        break;
    case 3:
    case 5:
    case 7:
        break;
    }
    drawHudText(raceHudBase + 6, raceHudBase + 0x54C, 0);
    if (updateBlinkPhase() != 0) {
        drawHudText(getHudString(0x69), raceHudBase + 0x56C, 0);
    }
    if ((*(u8 *)(raceHudBase + 0xFF5) == 9) && (getPadPressedBits() & 0x9000) && !(isMenuAnimRunning(*(u8 *)(raceHudBase + 0xFCC)) & 0xFF)) {
        switch ((s32)*(u8 *)(gameState + 0x70)) {
        case 0:
        case 1:
        case 2:
            if (*(u8 *)(gameState + 0x2950) == 5) {
                menuId = 0xA;
            } else {
                *(s8 *)(raceHudBase + 0xFC4) = 0;
                startMenuTransition(5, 3);
                menuId = 6;
            }
            break;
        default:
            *(s8 *)(raceHudBase + 0xFC4) = 0;
            startMenuTransition(5, 3);
            menuId = 0xB;
        }
        setRaceHudScreen(menuId, 1, 1);
        startMenuAnim(raceHudBase + 0x97B, 3, 0xF, 0, 0, 0x3E8, 1);
    }
}
